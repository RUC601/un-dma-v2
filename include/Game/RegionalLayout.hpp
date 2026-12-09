#pragma once

#include <bit>
#include <cstdint>

namespace OW::RegionalLayout {
namespace World155284 {
// World 2.26.0.0.155905 live-verified transforms (sites: D0 0xCAABAF / D4 0xCAB9EF,
// Component 0x54B7B3/0x56CF36/0x54C380, GlobalAdmin 0xBC5691, GameAdmin 0x560411/0x560757).
// Namespace name World155284 is retained for compatibility with existing callers.
constexpr uint64_t DecodeMapParent(uint64_t raw)
{
    return (std::rotr(raw - 0x446D4FED63128147ULL, 2) + 0x6BA8046583799334ULL) ^
           0x564F54C4A3DD78CBULL;
}
constexpr uint64_t DecodeMapOwner(uint64_t raw)
{
    return (raw + 0x0D4050DAEC29B4B5ULL) ^ 0x373BC4B4D8823A9EULL;
}
constexpr uint64_t DecodeMapBuckets(uint64_t raw)
{
    return std::rotr((std::rotr(raw, 3) ^ 0x375A815D77A4967AULL) +
                     0x7BD8AA8882219462ULL, 18) + 0x2FF5905D7DC779D7ULL;
}

constexpr uint64_t DecodeComponent(uint64_t value, uint64_t key, uint8_t byteKey)
{
    value = std::rotr(value ^ byteKey, 26) + 0xA288C32C79A87B10ULL;
    value = (value ^ 0x729A5AFB5127FBD2ULL) + 0x6270E3F6000D067DULL;
    value ^= 0x8253C2D98592ED46ULL;
    return std::rotr(value, 41) ^ key;
}

constexpr uint64_t DecodeGlobalAdmin(uint64_t value)
{
    value = std::rotr(value ^ 0x873E5B50BF92543AULL, 59) + 0x8CE679DAC2F28BB1ULL;
    return std::rotr(value, 63) + 0xB96CF2734801F3FCULL;
}

constexpr uint64_t DecodeGameAdmin(uint64_t value)
{
    value = (std::rotr(value, 11) ^ 0x910394134FD34D57ULL) - 0x52EF226157507EB9ULL;
    return std::rotr(value, 17);
}
}
}
