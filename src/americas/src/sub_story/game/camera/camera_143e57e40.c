#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e57e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/script/script_14084c290.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/scene/scene_143d209c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143e57e40_0 *sub_143e57e40(struct s_143e57e40_0 *a1, struct s_143e57e40_1 *a2)
{
    uint64_t v1, v2, v6;
    void *v3;
    uint128_t v4, v11;
    v256_t v5, v7, v8, v9, v10;

    memcpy(a1, a2, 136);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x88_32 = 0;
    }
    a1->f0x88_32 = a2->f0x88_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x8c_32 = 0;
    }
    a1->f0x8c_32 = a2->f0x8c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x90_32 = 0;
    }
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_8 = a2->f0x94_8;
    *(uint128_u *)((void *)a1 + 152) = *(uint128_u *)((void *)a2 + 152);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xa8_32 = 0;
    }
    v3 = (void *)a1 + 200;
    a1->f0xa8_32 = a2->f0xa8_32;
    v4 = *(uint128_u *)((void *)a2 + 184);
    *(uint128_u *)((void *)a1 + 172) = *(uint128_u *)((void *)a2 + 172);
    *(uint128_u *)((void *)a1 + 184) = v4;
    *(uint128_u *)v3 = 0;
    sub_140c4eb90(v3, (void *)a2 + 200);
    sub_1404539e0((void *)a1 + 216, (void *)a2 + 216);
    sub_143d209c0((void *)a1 + 336, (void *)a2 + 336);
    a1->f0x264_32 = a2->f0x264_32;
    *(uint128_t *)((void *)a1 + 624) = *(uint128_t *)((void *)a2 + 624);
    sub_14084c630((void *)a1 + 640, (void *)a2 + 640);
    v5 = *(v256_u *)((void *)a2 + 752);
    *(v256_u *)((void *)a1 + 720) = *(v256_u *)((void *)a2 + 720);
    *(v256_u *)((void *)a1 + 752) = v5;
    a1->f0x310_16 = a2->f0x310_16;
    a1->f0x314_32 = a2->f0x314_32;
    a1->f0x318_32 = a2->f0x318_32;
    a1->f0x31c_32 = a2->f0x31c_32;
    a1->f0x320_32 = a2->f0x320_32;
    a1->f0x324_32 = a2->f0x324_32;
    a1->f0x328_32 = a2->f0x328_32;
    a1->f0x32c_32 = a2->f0x32c_32;
    a1->f0x330_32 = a2->f0x330_32;
    *(uint128_u *)((void *)a1 + 820) = *(uint128_u *)((void *)a2 + 820);
    a1->f0x350_64 = 22;
    v6 = a2->f0x350_64;
    if ((((uint32_t)v6 > 22) | ((uint32_t)(v6 >> 32) == 0)) == 0) {
        if ((uint32_t)(v6 >> 32) >= 23) {
            a1->f0x350_32 = (uint32_t)(v6 >> 32);
        }
        memcpy((void *)a1 + 864, (void *)a2 + 864, (uint64_t)(uint32_t)(v6 >> 32) << 5);
        v6 = a2->f0x350_64;
    }
    a1->f0x350_64 = v6;
    a2->f0x350_64 = 22;
    a1->f0x624_8 = a2->f0x624_8;
    a1->f0x620_32 = a2->f0x620_32;
    v7 = *(v256_u *)((void *)a2 + 1584);
    v8 = *(v256_u *)((void *)a2 + 1616);
    v9 = *(v256_u *)((void *)a2 + 1664);
    *(v256_u *)((void *)a1 + 1648) = *(v256_u *)((void *)a2 + 1648);
    *(v256_u *)((void *)a1 + 1584) = v7;
    *(v256_u *)((void *)a1 + 1616) = v8;
    *(v256_u *)((void *)a1 + 1664) = v9;
    a1->f0x6a0_32 = a2->f0x6a0_32;
    a1->f0x6a4_8 = a2->f0x6a4_8;
    v10 = *(v256_u *)((void *)a2 + 1712);
    *(v256_u *)((void *)a1 + 1724) = *(v256_u *)((void *)a2 + 1724);
    *(v256_u *)((void *)a1 + 1712) = v10;
    *(uint128_t *)((void *)a1 + 1760) = *(uint128_t *)((void *)a2 + 1760);
    a1->f0x6f0_64 = a2->f0x6f0_64;
    a1->f0x6f8_32 = a2->f0x6f8_32;
    a1->f0x6fc_32 = a2->f0x6fc_32;
    a1->f0x700_16 = a2->f0x700_16;
    v11 = *(uint128_u *)((void *)a2 + 1800);
    *(uint128_u *)((void *)a1 + 1810) = *(uint128_u *)((void *)a2 + 1810);
    *(uint128_u *)((void *)a1 + 1800) = v11;
    return a1;
}
