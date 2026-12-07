#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14135a3b0.h"

uint64_t sub_14135a3b0(uint32_t a1)
{
    uint32_t v1, v5, v7;
    uint128_t v2, v3, v4;
    uint64_t v6;

    v1 = bswap32(a1);
    v2 = v_sext8to32x4((uint32_t)v_eq8x16(insert128(insert128(insert128((uint128_t)*(uint8_t *)(g_1465a05b0 + ((v1 >> 8) & 0xff)), *(uint8_t *)(g_1465a05b0 + (v1 & 0xff)), 8, 8), *(uint8_t *)(g_1465a05b0 + ((v1 >> 16) & 0xff)), 16, 8), *(uint8_t *)(g_1465a05b0 + (v1 >> 24)), 24, 8) & u128(0x202020202020202, 0x202020202020202), 0));
    v3 = v_select32x4(v2, v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0) & u128(0xff00000000ff0000, 0xff0000ff00), u128(0x2000000000200000, 0x2000002000));
    v4 = v3 | v_shuffle32x4(v3, v3, 2, 3, 6, 7);
    v5 = v4 | v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    if ((v5 & 0xff000000) == 0x3c000000) {
        v6 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    } else {
        v7 = v5 & 0xffff0000;
        v6 = ((uint64_t)v5 & 0xffffffffffffff00) | ((v5 == 0x20002000) | (v5 == 0x20003c00) | ((v5 == 0x200020) | ((v5 == 0x20003c) | ((v7 == 0x3c0000) | (v5 == 0xfffe2000))) | ((v5 == 0xfffe3c00) | ((v5 == 0xfeff0020) | ((v5 == 0xfeff003c) | (v5 == 0xefbbbf20))) | ((v5 == 0xefbbbf3c) | ((v5 == 0x20202020) | (v5 == 0x2020203c)) | (((v5 & 0xffffff00) == 0x20203c00) | (v7 == 0x203c0000))))));
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}
