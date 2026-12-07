#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bc380.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/network/network_141b4b380.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53210.h"
#include "americas/src/sub_story/game/audio/audio_1425ab7b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int8_t sub_1458bc380(uint32_t a1, struct s_1458bc380_1 *a2)
{
    sub_1458bc4a0();
    a2->f0x0_32 = a1;
    return sub_1458bc3b0(sub_144ddb100(a1), a2);
}

int8_t sub_1458bc3b0(struct s_1458bc3b0_0 *a1, struct s_1458bc3b0_1 *a2)
{
    v256_t v1;
    int32_t v2;
    uint64_t v3, v4, v5;

    v1 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)((void *)a1 + 32) = v_shuffle64x4(v1, v1, 1, 2, 3, 0);
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)a2 + 96);
    a1->f0x50_64 = a2->f0x70_64;
    v2 = a2->f0x0_32;
    a1->f0xac_32 = v2;
    a1->f0xb8_32 = a2->f0x4_32;
    a1->f0xd6_8 = a2->f0x28_8;
    a1->f0xb0_32 = a2->f0x8_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(g_1461fedf0 + ((int64_t)v2 << 3)),   &v3);
    a1->f0xa8_32 = v3;
    v4 = a2->f0x1c_64;
    a1->f0xc0_64 = ((uint64_t)(uint32_t)v4 << 32) | (uint32_t)(v4 >> 32);
    a1->f0xc8_32 = a2->f0x24_32;
    a1->f0xd0_32 = a2->f0x18_32;
    a1->f0xd4_8 = a2->f0x2a_8;
    a1->f0xb4_32 = a2->f0x38_32;
    a1->f0xbc_32 = a2->f0x3c_32;
    a1->f0xcc_32 = 0;
    a1->f0xd7_8 = 1;
    v5 = a2->f0x30_64;
    return sub_141bd3030(a1, v5 != 0 ? v5 : (uint64_t)"BASE", a2->f0x10_64, 1, 1);
}

void sub_1458bc4a0(void)
{
    struct s_1458bc620_0 *v1;
    struct s_1458bc620_0 *v2;
    struct s_1458bc620_0 *v3;
    struct s_1458bc620_0 *v4;
    struct s_1458bc620_0 *v5;
    struct s_1458bc620_0 *v6;
    struct s_1458bc620_0 *v7;
    struct s_1458bc620_0 *v8;
    struct s_1458bc620_0 *v9;

    if (__builtin_expect(!!(*(uint8_t *)&g_14764e4e4 != 0), 1)) {
        return;
    }
    sub_1458bc660();
    v1 = (struct s_1458bc620_0 *)sub_144f97130(224);
    if (v1 != NULL) {
        sub_1458bc620(v1);
    }
    *(ptr_u *)&g_14764e3a0 = v1;
    v2 = (struct s_1458bc620_0 *)sub_144f97130(224);
    if (v2 != NULL) {
        sub_1458bc620(v2);
    }
    *(ptr_u *)&g_14764e3a8 = v2;
    v3 = (struct s_1458bc620_0 *)sub_144f97130(224);
    if (v3 != NULL) {
        sub_1458bc620(v3);
    }
    *(ptr_u *)&g_14764e3b0 = v3;
    v4 = (struct s_1458bc620_0 *)sub_144f97130(224);
    if (v4 != NULL) {
        sub_1458bc620(v4);
    }
    *(ptr_u *)&g_14764e3b8 = v4;
    v5 = (struct s_1458bc620_0 *)sub_144f97130(224);
    if (v5 != NULL) {
        sub_1458bc620(v5);
    }
    *(ptr_u *)&g_14764e3c0 = v5;
    v6 = (struct s_1458bc620_0 *)sub_144f97130(224);
    if (v6 != NULL) {
        sub_1458bc620(v6);
    }
    *(ptr_u *)&g_14764e3c8 = v6;
    v7 = (struct s_1458bc620_0 *)sub_144f97130(224);
    if (v7 != NULL) {
        sub_1458bc620(v7);
    }
    *(ptr_u *)&g_14764e3d0 = v7;
    v8 = (struct s_1458bc620_0 *)sub_144f97130(224);
    if (v8 != NULL) {
        sub_1458bc620(v8);
    }
    *(ptr_u *)&g_14764e3d8 = v8;
    v9 = (struct s_1458bc620_0 *)sub_144f97130(224);
    if (v9 != NULL) {
        sub_1458bc620(v9);
    }
    *(ptr_u *)&g_14764e3e0 = v9;
    *(ptr_u *)&g_14764e3e8 = v2;
    *(uint64_u *)&g_14764e650 = 0;
    *(uint8_t *)&g_14764e4e4 = 1;
    *(v256_u *)&g_14764e630 = v256(0, 0, 0, 0);
    return;
}

struct s_1458bc620_0 *sub_1458bc620(struct s_1458bc620_0 *a1)
{
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0xd7_16 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    a1->f0xa8_32 = 0;
    return a1;
}

void sub_1458bc660(void)
{
    *(uint8_t *)&g_14764e4e8 = 1;
    return;
}
