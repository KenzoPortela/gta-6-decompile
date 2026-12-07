#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14211e140.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

void sub_14211e140(struct s_14211e140_0 *a1)
{
    float v1, v8;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7;

    v1 = *(float_u *)(g_149e56d94 + ((uint64_t)*(uint8_t *)&g_149e56da0 << 2)) * 0.001f;
    v2 = 0;
    v3 = 519;
    do {
        v5 = (void *)a1 + (v2 << 1);
        v4 = (void *)a1 + v2;
        *(uint128_u *)(v5 + 10) = 0;
        *(uint128_t *)v5 = 0;
        *(uint128_t *)(v5 + 1024) = 0;
        *(uint128_u *)(v5 + 1034) = 0;
        v6 = (void *)a1 + (v3 << 2);
        *(uint32_u *)(v6 - 28) = 0;
        sub_1453758b0(v4 + 2176, v1, 1);
        *(uint128_u *)(v5 + 42) = 0;
        *(uint128_t *)(v5 + 32) = 0;
        *(uint128_t *)(v5 + 1056) = 0;
        *(uint128_u *)(v5 + 1066) = 0;
        *(uint32_u *)(v6 - 24) = 0;
        sub_1453758b0(v4 + 2192, v1, 1);
        *(uint128_u *)(v5 + 74) = 0;
        *(uint128_t *)(v5 + 64) = 0;
        *(uint128_t *)(v5 + 1088) = 0;
        *(uint128_u *)(v5 + 1098) = 0;
        *(uint32_u *)(v6 - 20) = 0;
        sub_1453758b0(v4 + 2208, v1, 1);
        *(uint128_u *)(v5 + 106) = 0;
        *(uint128_t *)(v5 + 96) = 0;
        *(uint128_t *)(v5 + 1120) = 0;
        *(uint128_u *)(v5 + 1130) = 0;
        *(uint32_u *)(v6 - 16) = 0;
        sub_1453758b0(v4 + 2224, v1, 1);
        *(uint128_u *)(v5 + 138) = 0;
        *(uint128_t *)(v5 + 128) = 0;
        *(uint128_t *)(v5 + 1152) = 0;
        *(uint128_u *)(v5 + 1162) = 0;
        *(uint32_u *)(v6 - 12) = 0;
        sub_1453758b0(v4 + 2240, v1, 1);
        *(uint128_u *)(v5 + 170) = 0;
        *(uint128_t *)(v5 + 160) = 0;
        *(uint128_t *)(v5 + 1184) = 0;
        *(uint128_u *)(v5 + 1194) = 0;
        *(uint32_u *)(v6 - 8) = 0;
        sub_1453758b0(v4 + 2256, v1, 1);
        *(uint128_u *)(v5 + 202) = 0;
        *(uint128_t *)(v5 + 192) = 0;
        *(uint128_t *)(v5 + 1216) = 0;
        *(uint128_u *)(v5 + 1226) = 0;
        *(uint32_u *)(v6 - 4) = 0;
        sub_1453758b0(v4 + 2272, v1, 1);
        *(uint128_u *)(v5 + 234) = 0;
        *(uint128_t *)(v5 + 224) = 0;
        *(uint128_t *)(v5 + 1248) = 0;
        *(uint128_u *)(v5 + 1258) = 0;
        *(uint32_u *)v6 = 0;
        sub_1453758b0(v4 + 2288, v1, 1);
        v2 = v2 + 128;
        v3 = v3 + 8;
    } while (v2 != 512);
    a1->f0xa80_32 = 0;
    a1->f0xa88_32 = 0x3f800000;
    sub_1453758b0((void *)a1 + 2700, 0.0028571428f, 1);
    a1->f0xa84_32 = 0;
    sub_1453758b0((void *)a1 + 2716, 0.0028571428f, 1);
    v7 = (void *)a1 + 2860;
    a1->f0xaac_32 = 0;
    sub_1453758b0((void *)a1 + 2748, 0.001f, 1);
    a1->f0xafc_32 = 0x3f800000;
    a1->f0xb0c_32 = 0;
    a1->f0xb1c_32 = 0;
    v8 = 0.001f * *(float_u *)(g_149e56de4 + ((uint64_t)*(uint8_t *)&g_149e56df0 << 2));
    sub_1453758b0(v7, v8, 0);
    a1->f0xab0_32 = 0;
    sub_1453758b0((void *)a1 + 2764, 0.001f, 1);
    a1->f0xb00_32 = 0x3f800000;
    a1->f0xb10_32 = 0;
    a1->f0xb20_32 = 0;
    sub_1453758b0((void *)a1 + 2892, v8, 0);
    a1->f0xab4_32 = 0;
    sub_1453758b0((void *)a1 + 2780, 0.001f, 1);
    a1->f0xb04_32 = 0x3f800000;
    a1->f0xb14_32 = 0;
    a1->f0xb24_32 = 0;
    sub_1453758b0((void *)a1 + 2924, v8, 0);
    a1->f0xab8_32 = 0;
    sub_1453758b0((void *)a1 + 2796, 0.001f, 1);
    a1->f0xb08_32 = 0x3f800000;
    a1->f0xb18_32 = 0;
    a1->f0xb28_32 = 0;
    sub_1453758b0((void *)a1 + 2956, v8, 0); return;
}
