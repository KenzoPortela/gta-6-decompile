#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143df99d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/renderer/renderer_1419af0e0.h"
#include "americas/src/sub_story/game/audio/audio_141b9f9c0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

uint64_t sub_143df99d0(void *a1)
{
    struct s_143df99d0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return sub_143df9ea0(v3 + 8, v1->f0x8_64, v1->f0x10_64);
}

uint64_t sub_143df9a60(void *a1)
{
    struct s_143df9a60_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return sub_143df9de0(v3 + 8, v1->f0x8_64, v1->f0x10_64);
}

uint64_t sub_143df9af0(struct s_143df9af0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143df9af0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143df9af0_32 *)local_10;
        }
    }
    v5 = sub_143df9dc0(v2->f0x30_64, 0);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143df9b70(struct s_143df9b70_0 *a1)
{
    struct s_143df9b70_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143df9b70_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143df9b70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df9b70_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143df9b70_33 *)local_10;
            v1 = (struct s_143df9b70_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143df9dc0(v3->f0x30_64, v1->f0x8_32 != 0);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143df9c00(struct s_143df9c00_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143df9c00_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143df9c00_32 *)local_10;
        }
    }
    v5 = sub_143df9dc0(v2->f0x38_64, 0);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143df9c80(struct s_143df9c80_0 *a1)
{
    struct s_143df9c80_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143df9c80_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143df9c80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df9c80_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143df9c80_33 *)local_10;
            v1 = (struct s_143df9c80_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143df9dc0(v3->f0x38_64, v1->f0x8_32 != 0);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_143df9d10(struct s_143df9d10_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = sub_143df9d80();
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143df9d80(void)
{
    uint32_t local_c;

    sub_144f61f00(&local_c);
    return sub_14088a550(*(uint64_u *)(sub_144f61f30(local_c) + 680), &g_14abc3dc0, 0);
}

uint64_t sub_143df9dc0(struct s_143df9dc0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        a1 = (*(uint8_t *)(a1->f0x20_64 + 16) & 3) != 0 ? NULL : a1;
    }
    return (uint64_t)a1;
}

uint64_t sub_143df9de0(struct s_143df9de0_0 *a1, void *a2, uint64_t a3)
{
    struct s_140aeb590_16 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_20;

    v1 = (struct s_140aeb590_16 *)sub_140aeb590(1, 1, &g_14abc3cb0);
    a1->f0x40_64 = (uint64_t)v1;
    local_20 = a3;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= a3) & (v2 <= a3)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    sub_1453c7f30(v1, 0, &local_20);
    v5 = sub_141b9f9c0(a1->f0x30_64 + 8, a2, a1->f0x40_64);
    a1->f0x40_64 = 0;
    return v5;
}

uint64_t sub_143df9ea0(struct s_143df9ea0_0 *a1, void *a2, uint64_t a3)
{
    struct s_140aeb590_16 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_20;

    v1 = (struct s_140aeb590_16 *)sub_140aeb590(1, 1, &g_14abc3cb0);
    a1->f0x40_64 = (uint64_t)v1;
    local_20 = a3;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= a3) & (v2 <= a3)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    sub_1453c7f30(v1, 0, &local_20);
    v5 = sub_141b9f9c0(a1->f0x28_64 + 8, a2, a1->f0x40_64);
    a1->f0x40_64 = 0;
    return v5;
}
