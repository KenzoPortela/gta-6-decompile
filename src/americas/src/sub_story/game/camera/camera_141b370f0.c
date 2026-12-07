#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b370f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void *sub_141b370f0(void *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
    *(uint128_t *)(a1 + 16) = 0;
    *(uint64_u *)(a1 + 32) = 0x3a83126f3ca3d70a;
    *(uint64_u *)(a1 + 40) = 0x3ca3d70a3c23d70a;
    *(uint64_u *)(a1 + 48) = 0x3a83126f3bc49ba6;
    *(uint64_u *)(a1 + 56) = 0x3bc49ba63b449ba6;
    *(uint128_t *)(a1 + 64) = 0;
    *(uint64_u *)(a1 + 80) = 0x3fa666663fa66666;
    *(uint64_u *)(a1 + 88) = 0x3fa666663fb33333;
    *(uint64_u *)(a1 + 96) = 0x3f8000003e99999a;
    *(uint64_u *)(a1 + 104) = 0x3cf5c28f3fc00000;
    sub_141b37160(a1);
    return a1;
}

void sub_141b37160(void *a1)
{
    uint64_t v1, v3, v4, v5;
    uint128_t v2;

    *(uint64_u *)a1 = 0;
    *(uint64_u *)(a1 + 8) = 0x3f80000000000000;
    *(uint128_t *)(a1 + 16) = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = v_shuffle32x4(*(uint128_t *)(a1 + 48), *(uint128_u *)(a1 + 52), 0, 0, 4, 5);
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    *(uint128_t *)(a1 + 64) = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 2, 7, 5), u128(0x3800010038000100, 0x3800010038000100)), v_sitof32x4(pshufb(insert128(insert128((uint128_t)(uint32_t)v5, (uint16_t)v4, 16, 16), (uint16_t)v3, 32, 16) & u128(0x7fff7fff7fff7fff, 0x7fff7fff7fff7fff), u128(0x8080010080800504, 0x8080030280800100))));
    return;
}
