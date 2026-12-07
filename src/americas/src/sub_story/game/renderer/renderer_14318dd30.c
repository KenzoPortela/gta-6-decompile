#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14318dd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/peds/peds_14017c8d0.h"
#include "americas/src/sub_story/game/physics/physics_14017d340.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/text/text_140341750.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/peds/peds_14044d670.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/physics/physics_14062f680.h"
#include "americas/src/sub_story/game/physics/physics_140772f60.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2b910.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/peds/peds_141476c80.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/animation/animation_1415a6eb0.h"
#include "americas/src/sub_story/game/audio/audio_1418bf4d0.h"
#include "americas/src/sub_story/game/network/network_1419193a0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5330.h"
#include "americas/src/sub_story/game/stats/stats_141cc5bd0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5de0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5ff0.h"
#include "americas/src/sub_story/game/task/ai_14318d900.h"
#include "americas/src/sub_story/game/task/ai_143192c30.h"
#include "americas/src/sub_story/game/task/ai_143192d40.h"
#include "americas/src/sub_story/game/task/ai_143192e70.h"
#include "americas/src/sub_story/game/task/ai_143192f90.h"
#include "americas/src/sub_story/game/task/ai_1431930a0.h"
#include "americas/src/sub_story/game/task/ai_1431931e0.h"
#include "americas/src/sub_story/game/task/ai_143193490.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bcc00.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_14318dd30(struct s_14318dd30_0 *a1)
{
    struct s_14318dd30_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318dd30_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318dd30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318dd30_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318dd30_32 *)a1->f0x0_64;
            v3 = (struct s_14318dd30_33 *)local_10;
        }
    }
    v6 = sub_1431919e0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_14318ddc0(void *a1)
{
    struct s_14318ddc0_32 *v1;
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
    sub_143193490(v3 + 8, v1->f0x8_32, v1->f0x10_32, v1->f0x18_16);
    return;
}

int32_t sub_14318de50(struct s_14318de50_0 *a1)
{
    struct s_14318de50_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318de50_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14318de50_32 *)a1->f0x0_64;
    v3 = (struct s_14318de50_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318de50_33 *)local_10;
            v1 = (struct s_14318de50_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143193480(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

int8_t sub_14318dee0(struct s_14318dee0_0 *a1)
{
    struct s_14318dee0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318dee0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318dee0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318dee0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318dee0_33 *)local_10;
            v1 = (struct s_14318dee0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143193470(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_14318df80(struct s_14318df80_0 *a1)
{
    struct s_14318df80_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318df80_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_14318df80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318df80_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318df80_33 *)local_10;
            v1 = (struct s_14318df80_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143193340(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

int8_t sub_14318e010(struct s_14318e010_0 *a1)
{
    struct s_14318e010_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e010_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e010_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e010_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318e010_32 *)a1->f0x0_64;
            v3 = (struct s_14318e010_33 *)local_10;
        }
    }
    v6 = sub_1431931e0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_14318e0b0(void *a1)
{
    struct s_14318e0b0_32 *v1;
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
    sub_1431930a0(v3 + 8, v1->f0x8_32, v1->f0x10_32 != 0, v1->f0x18_16);
    return;
}

void sub_14318e140(void *a1)
{
    struct s_14318e140_32 *v1;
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
    sub_143192f90(v3 + 8, v1->f0x8_32);
    return;
}

int8_t sub_14318e1d0(struct s_14318e1d0_0 *a1)
{
    struct s_14318e1d0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e1d0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e1d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e1d0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318e1d0_33 *)local_10;
            v1 = (struct s_14318e1d0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143192f80(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14318e260(struct s_14318e260_0 *a1)
{
    struct s_14318e260_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e260_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e260_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e260_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318e260_33 *)local_10;
            v1 = (struct s_14318e260_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143191520(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14318e300(struct s_14318e300_0 *a1)
{
    struct s_14318e300_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e300_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e300_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e300_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318e300_33 *)local_10;
            v1 = (struct s_14318e300_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143191510(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14318e390(struct s_14318e390_0 *a1)
{
    struct s_14318e390_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e390_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e390_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e390_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318e390_32 *)a1->f0x0_64;
            v3 = (struct s_14318e390_33 *)local_10;
        }
    }
    v6 = sub_143192e70(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14318e420(struct s_14318e420_0 *a1)
{
    struct s_14318e420_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e420_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e420_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e420_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318e420_32 *)a1->f0x0_64;
            v3 = (struct s_14318e420_33 *)local_10;
        }
    }
    v6 = sub_1431912d0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14318e4c0(struct s_14318e4c0_0 *a1)
{
    struct s_14318e4c0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e4c0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e4c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e4c0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318e4c0_32 *)a1->f0x0_64;
            v3 = (struct s_14318e4c0_33 *)local_10;
        }
    }
    v6 = sub_1431911d0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_14318e550(void *a1)
{
    struct s_14318e550_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint16_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_20;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = v1->f0x20_16;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    sub_143192d40(v3 + 8, v1->f0x8_32, &local_18, v6);
    return;
}

void sub_14318e5f0(void *a1)
{
    struct s_14318e5f0_32 *v1;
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
    sub_143192c30(v3 + 8, v1->f0x8_32);
    return;
}

void *sub_14318e680(struct s_14318e680_0 *a1)
{
    struct s_14318e680_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318e680_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14318e680_32 *)a1->f0x0_64;
    v3 = (struct s_14318e680_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318e680_33 *)local_30;
            v1 = (struct s_14318e680_32 *)a1->f0x0_64;
        }
    }
    sub_143192c20(v3->f0x10_32, v3->f0x14_32, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

int8_t sub_14318e720(struct s_14318e720_0 *a1)
{
    struct s_14318e720_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e720_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e720_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e720_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318e720_33 *)local_10;
            v1 = (struct s_14318e720_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143192c10(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14318e7c0(struct s_14318e7c0_0 *a1)
{
    struct s_14318e7c0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e7c0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e7c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e7c0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318e7c0_33 *)local_10;
            v1 = (struct s_14318e7c0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143192710(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void *sub_14318e850(struct s_14318e850_0 *a1)
{
    struct s_14318e850_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318e850_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14318e850_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e850_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318e850_33 *)local_30;
            v1 = (struct s_14318e850_32 *)a1->f0x0_64;
        }
    }
    sub_143192ae0(v3->f0x10_32, &local_28, v1->f0x8_32, v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

int8_t sub_14318e8f0(struct s_14318e8f0_0 *a1)
{
    struct s_14318e8f0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e8f0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e8f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e8f0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318e8f0_32 *)a1->f0x0_64;
            v3 = (struct s_14318e8f0_33 *)local_10;
        }
    }
    v6 = sub_143192980(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14318e990(struct s_14318e990_0 *a1)
{
    struct s_14318e990_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318e990_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318e990_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318e990_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318e990_32 *)a1->f0x0_64;
            v3 = (struct s_14318e990_33 *)local_10;
        }
    }
    v6 = sub_143192370(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_14318ea20(void *a1)
{
    struct s_14318ea20_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint16_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_20;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = v1->f0x20_16;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    sub_143192850(v3 + 8, v1->f0x8_32, &local_18, v6);
    return;
}

void sub_14318eac0(void *a1)
{
    struct s_14318eac0_32 *v1;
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
    sub_143192740(v3 + 8, v1->f0x8_32);
    return;
}

void *sub_14318eb50(struct s_14318eb50_0 *a1)
{
    struct s_14318eb50_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318eb50_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14318eb50_32 *)a1->f0x0_64;
    v3 = (struct s_14318eb50_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318eb50_33 *)local_30;
            v1 = (struct s_14318eb50_32 *)a1->f0x0_64;
        }
    }
    sub_143192730(v3->f0x10_32, v3->f0x14_32, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

int8_t sub_14318ebf0(struct s_14318ebf0_0 *a1)
{
    struct s_14318ebf0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318ebf0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318ebf0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318ebf0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318ebf0_33 *)local_10;
            v1 = (struct s_14318ebf0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143192720(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void *sub_14318ec90(struct s_14318ec90_0 *a1)
{
    struct s_14318ec90_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318ec90_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14318ec90_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318ec90_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318ec90_33 *)local_30;
            v1 = (struct s_14318ec90_32 *)a1->f0x0_64;
        }
    }
    sub_1431925e0(v3->f0x10_32, &local_28, v1->f0x8_32, v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

int8_t sub_14318ed30(struct s_14318ed30_0 *a1)
{
    struct s_14318ed30_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318ed30_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318ed30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318ed30_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318ed30_32 *)a1->f0x0_64;
            v3 = (struct s_14318ed30_33 *)local_10;
        }
    }
    v6 = sub_143192470(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_14318edd0(void *a1)
{
    struct s_14318edd0_32 *v1;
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
    sub_143192230(v3 + 8, v1->f0x8_32, v1->f0x10_64, v1->f0x18_16);
    return;
}

void sub_14318ee60(void *a1)
{
    struct s_14318ee60_32 *v1;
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
    sub_143190f80(v3 + 8, v1->f0x8_32);
    return;
}

void *sub_14318eef0(struct s_14318eef0_0 *a1)
{
    struct s_14318eef0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318eef0_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14318eef0_32 *)a1->f0x0_64;
    v3 = (struct s_14318eef0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318eef0_33 *)local_10;
            v1 = (struct s_14318eef0_32 *)a1->f0x0_64;
        }
    }
    ((void (*)(FD_ANYARGS))sub_143192220)(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32,   &v6);
    v7 = (void *)a1->f0x8_64;
    *(uint64_u *)v7 = v6;
    return v7;
}

int8_t sub_14318ef80(struct s_14318ef80_0 *a1)
{
    struct s_14318ef80_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318ef80_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318ef80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318ef80_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318ef80_33 *)local_10;
            v1 = (struct s_14318ef80_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143192210(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14318f020(struct s_14318f020_0 *a1)
{
    struct s_14318f020_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318f020_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318f020_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f020_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318f020_33 *)local_10;
            v1 = (struct s_14318f020_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143190d00(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void *sub_14318f0b0(struct s_14318f0b0_0 *a1)
{
    struct s_14318f0b0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318f0b0_33 *v3;
    uint128_t v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_14318f0b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f0b0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318f0b0_33 *)local_10;
            v1 = (struct s_14318f0b0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143192110(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    v7 = (void *)a1->f0x8_64;
    *(uint64_u *)v7 = v6;
    return v7;
}

int8_t sub_14318f140(struct s_14318f140_0 *a1)
{
    struct s_14318f140_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318f140_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318f140_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f140_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318f140_32 *)a1->f0x0_64;
            v3 = (struct s_14318f140_33 *)local_10;
        }
    }
    v6 = sub_143191fb0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14318f1e0(struct s_14318f1e0_0 *a1)
{
    struct s_14318f1e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318f1e0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318f1e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f1e0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318f1e0_32 *)a1->f0x0_64;
            v3 = (struct s_14318f1e0_33 *)local_10;
        }
    }
    v6 = sub_1431909a0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_14318f270(void *a1)
{
    struct s_14318f270_32 *v1;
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
    sub_143191e70(v3 + 8, v1->f0x8_32, v1->f0x10_32, v1->f0x18_16);
    return;
}

int32_t sub_14318f300(struct s_14318f300_0 *a1)
{
    struct s_14318f300_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318f300_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14318f300_32 *)a1->f0x0_64;
    v3 = (struct s_14318f300_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318f300_33 *)local_10;
            v1 = (struct s_14318f300_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143191d50(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

int8_t sub_14318f390(struct s_14318f390_0 *a1)
{
    struct s_14318f390_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318f390_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318f390_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f390_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318f390_33 *)local_10;
            v1 = (struct s_14318f390_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143191d40(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_14318f430(struct s_14318f430_0 *a1)
{
    struct s_14318f430_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318f430_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_14318f430_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f430_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318f430_33 *)local_10;
            v1 = (struct s_14318f430_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143191c30(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

int8_t sub_14318f4c0(struct s_14318f4c0_0 *a1)
{
    struct s_14318f4c0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318f4c0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318f4c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f4c0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318f4c0_32 *)a1->f0x0_64;
            v3 = (struct s_14318f4c0_33 *)local_10;
        }
    }
    v6 = sub_143191ae0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_14318f560(struct s_14318f560_0 *a1)
{
    struct s_14318f560_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318f560_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318f560_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f560_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318f560_33 *)local_10;
            v1 = (struct s_14318f560_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143191d50(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_14318f5f0(struct s_14318f5f0_0 *a1)
{
    struct s_14318f5f0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318f5f0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318f5f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f5f0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318f5f0_32 *)a1->f0x0_64;
            v3 = (struct s_14318f5f0_33 *)local_10;
        }
    }
    v6 = sub_143191c30(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

void sub_14318f680(void *a1)
{
    struct s_14318f680_32 *v1;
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
    sub_1431918a0(v3 + 8, v1->f0x8_32, v1->f0x10_8, v1->f0x18_16);
    return;
}

void sub_14318f710(void *a1)
{
    struct s_14318f710_32 *v1;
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
    sub_143191790(v3 + 8, v1->f0x8_32);
    return;
}

int8_t sub_14318f7a0(struct s_14318f7a0_0 *a1)
{
    struct s_14318f7a0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318f7a0_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14318f7a0_32 *)a1->f0x0_64;
    v3 = (struct s_14318f7a0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318f7a0_33 *)local_10;
            v1 = (struct s_14318f7a0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143191530(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int8_t)v6;
    return v6;
}

int8_t sub_14318f830(struct s_14318f830_0 *a1)
{
    struct s_14318f830_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318f830_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_14318f830_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f830_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318f830_33 *)local_10;
            v1 = (struct s_14318f830_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143191410(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (int8_t)v6;
    return v6;
}

void sub_14318f8c0(void *a1)
{
    struct s_14318f8c0_32 *v1;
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
    sub_143191650(v3 + 8, v1->f0x8_32, v1->f0x10_8, v1->f0x18_16);
    return;
}

void sub_14318f950(void *a1)
{
    struct s_14318f950_32 *v1;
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
    sub_143191540(v3 + 8, v1->f0x8_32);
    return;
}

int8_t sub_14318f9e0(struct s_14318f9e0_0 *a1)
{
    struct s_14318f9e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318f9e0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318f9e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318f9e0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318f9e0_33 *)local_10;
            v1 = (struct s_14318f9e0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143191530(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_14318fa70(struct s_14318fa70_0 *a1)
{
    struct s_14318fa70_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318fa70_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318fa70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318fa70_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318fa70_32 *)a1->f0x0_64;
            v3 = (struct s_14318fa70_33 *)local_10;
        }
    }
    v6 = sub_143191410(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_14318fb00(void *a1)
{
    struct s_14318fb00_32 *v1;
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
    sub_143191090(v3 + 8, v1->f0x8_32, v1->f0x10_64, v1->f0x18_16);
    return;
}

uint64_t sub_14318fb90(struct s_14318fb90_0 *a1)
{
    struct s_14318fb90_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318fb90_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318fb90_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318fb90_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318fb90_33 *)local_10;
            v1 = (struct s_14318fb90_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143190d20(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

int8_t sub_14318fc20(struct s_14318fc20_0 *a1)
{
    struct s_14318fc20_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318fc20_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318fc20_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318fc20_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318fc20_33 *)local_10;
            v1 = (struct s_14318fc20_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143190d10(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

uint64_t sub_14318fcc0(struct s_14318fcc0_0 *a1)
{
    struct s_14318fcc0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318fcc0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318fcc0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318fcc0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318fcc0_32 *)a1->f0x0_64;
            v3 = (struct s_14318fcc0_33 *)local_10;
        }
    }
    v6 = sub_143190c00(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

int8_t sub_14318fd50(struct s_14318fd50_0 *a1)
{
    struct s_14318fd50_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318fd50_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14318fd50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318fd50_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318fd50_32 *)a1->f0x0_64;
            v3 = (struct s_14318fd50_33 *)local_10;
        }
    }
    v6 = sub_143190aa0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void sub_14318fdf0(void *a1)
{
    struct s_14318fdf0_32 *v1;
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
    sub_143190e40(v3 + 8, v1->f0x8_32, v1->f0x10_64, v1->f0x18_16);
    return;
}

void sub_14318fe80(void *a1)
{
    struct s_14318fe80_32 *v1;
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
    sub_143190d30(v3 + 8, v1->f0x8_32);
    return;
}

void sub_14318ff10(void *a1)
{
    struct s_14318ff10_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint16_t v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_20;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = v1->f0x20_16;
    local_18 = *(uint128_u *)((void *)v1 + 16);
    sub_143190870(v3 + 8, v1->f0x8_32, &local_18, v6);
    return;
}

void sub_14318ffb0(void *a1)
{
    struct s_14318ffb0_32 *v1;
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
    sub_143190760(v3 + 8, v1->f0x8_32);
    return;
}

void *sub_143190040(struct s_143190040_0 *a1)
{
    struct s_143190040_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143190040_33 *v3;
    void *v6;
    uint64_t local_28;
    uint128_t local_20;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_143190040_32 *)a1->f0x0_64;
    v3 = (struct s_143190040_33 *)v1->f0x0_64;
    local_28 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_28 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_28 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143190040_32 *)a1->f0x0_64;
            v3 = (struct s_143190040_33 *)local_28;
        }
    }
    sub_143190750(v3->f0x10_32, v3->f0x14_32, &local_20, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_20;
    return v6;
}

int8_t sub_1431900e0(struct s_1431900e0_0 *a1)
{
    struct s_1431900e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431900e0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1431900e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431900e0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1431900e0_33 *)local_10;
            v1 = (struct s_1431900e0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143190740(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143190180(struct s_143190180_0 *a1)
{
    struct s_143190180_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143190180_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143190180_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143190180_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143190180_33 *)local_10;
            v1 = (struct s_143190180_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143190730(v3->f0x10_32, v3->f0x14_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

void *sub_143190210(struct s_143190210_0 *a1)
{
    struct s_143190210_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143190210_33 *v3;
    void *v6;
    uint64_t local_28;
    uint128_t local_20;

    v1 = (struct s_143190210_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143190210_33 *)v1->f0x0_64;
    local_28 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_28 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_28 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143190210_33 *)local_28;
            v1 = (struct s_143190210_32 *)a1->f0x0_64;
        }
    }
    sub_143190600(v3->f0x10_32, &local_20, v1->f0x8_32, v1->f0x10_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_20;
    return v6;
}

int8_t sub_1431902b0(struct s_1431902b0_0 *a1)
{
    struct s_1431902b0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1431902b0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1431902b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1431902b0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1431902b0_32 *)a1->f0x0_64;
            v3 = (struct s_1431902b0_33 *)local_10;
        }
    }
    v6 = sub_1431904e0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143190350(struct s_143190350_0 *a1)
{
    struct s_143190350_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143190350_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143190350_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143190350_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143190350_32 *)a1->f0x0_64;
            v3 = (struct s_143190350_33 *)local_10;
        }
    }
    v6 = sub_1431903e0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1431903e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_141cc5bd0_0 *rax;
    struct s_1431903e0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_141cc5bd0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_141cc5bd0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_141cc5bd0_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_141cc5bd0_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = a3;
        rax = (struct s_141cc5bd0_0 *)sub_141cc5bd0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        v5 = (uint64_t)a3 | 0x100000000;
        rax = (struct s_141cc5bd0_0 *)sub_141cc5bd0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_141cc5bd0_0 *)sub_141cc5bd0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        v6 = 0x300000000;
        v7 = a3;
        break;
    case 4:
        rax = (struct s_141cc5bd0_0 *)((int32_t (*)(FD_ANYARGS))sub_141cc5ff0)(a3, 192);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        v6 = 0x500000000;
        v7 = a3;
        break;
    case 6:
        v6 = 0x600000000;
        v7 = a3;
        break;
    case 7:
        v6 = 0x700000000;
        v7 = a3;
        break;
    default:
        __unreachable();
    }
    v5 = v6 | v7;
    rax = (struct s_141cc5bd0_0 *)sub_141cc5bd0(rax, v5);
    return (uint8_t)(uint64_t)rax & 1;
}

int8_t sub_1431904e0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1431d8f80_0 *rax;
    struct s_1431904e0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_1431d8f80_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_1431d8f80_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1431d8f80_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1431d8f80_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = a3;
        break;
    case 1:
        v5 = (uint64_t)a3 | 0x100000000;
        break;
    case 2:
        v5 = (uint64_t)a3 | 0x200000000;
        break;
    case 3:
        v6 = 0x300000000;
        v7 = a3;
        v5 = v6 | v7;
        break;
    case 4:
        *(uint128_u *)a4 = 0;
        rax = (struct s_1431d8f80_0 *)sub_1431d9880((uint64_t)a3 | 0x400000000, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        v8 = 0x500000000;
        v9 = a3;
        v5 = v8 | v9;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a3;
        v5 = v10 | v11;
        break;
    case 7:
        v12 = 0x700000000;
        v13 = a3;
        v5 = v12 | v13;
        break;
    default:
        __unreachable();
    }
    *(uint128_u *)a4 = 0;
    rax = (struct s_1431d8f80_0 *)sub_1431d8f80(rax, v5, a4);
    return (uint8_t)(uint64_t)rax & 1;
}

void sub_143190600(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_143190600_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8, v9;
    struct s_1431d91c0_0 *v6;

    if (a1 == 0x1ffff) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == 0) {
        *(uint128_u *)a2 = 0;
        return;
    }
    v6 = (struct s_1431d91c0_0 *)sub_144e6e9f0(v5);
    if (__builtin_expect(!!(a3 > 7), 0)) {
        *(uint128_u *)a2 = 0;
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        v7 = a4;
        sub_1431d91c0(v6, a2, v7); return;
    case 1:
        v7 = (uint64_t)a4 | 0x100000000;
        sub_1431d91c0(v6, a2, v7); return;
    case 2:
        v7 = (uint64_t)a4 | 0x200000000;
        sub_1431d91c0(v6, a2, v7); return;
    case 3:
        v8 = 0x300000000;
        v9 = a4;
        break;
    case 4:
        sub_1431d99c0(a2, a4); return;
    case 5:
        v8 = 0x500000000;
        v9 = a4;
        break;
    case 6:
        v8 = 0x600000000;
        v9 = a4;
        break;
    case 7:
        v8 = 0x700000000;
        v9 = a4;
        break;
    default:
        __unreachable();
    }
    v7 = v8 | v9;
    sub_1431d91c0(v6, a2, v7); return;
}

int8_t sub_143190730(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_1431903e0(a1, a2, a3);
}

int8_t sub_143190740(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_1431904e0(a1, a2, a3, a4);
}

void sub_143190750(uint32_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    sub_143190600(a1, a3, a2, a4); return;
}

void sub_143190760(struct s_143190760_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_143190760_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1431d8020_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1431d8020_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        ((void (*)(FD_ANYARGS))sub_1431d8020)(v7, v9, 32); return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        ((void (*)(FD_ANYARGS))sub_1431d8020)(v7, v9, 32); return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        ((void (*)(FD_ANYARGS))sub_1431d8020)(v7, v9, 32); return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d93e0(a2); return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    ((void (*)(FD_ANYARGS))sub_1431d8020)(v7, v9, 32); return;
}

void sub_143190870(struct s_143190870_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8;
    struct s_143190870_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1431d8550_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1431d8550_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        sub_1431d8550(v7, v9, a3, (uint16_t)a4); return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        sub_1431d8550(v7, v9, a3, (uint16_t)a4); return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        sub_1431d8550(v7, v9, a3, (uint16_t)a4); return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d96a0((uint64_t)a2 | 0x400000000, a3, (uint16_t)a4); return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    sub_1431d8550(v7, v9, a3, (uint16_t)a4); return;
}

int8_t sub_1431909a0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_141cc56b0_0 *rax;
    struct s_1431909a0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_141cc56b0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_141cc56b0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_141cc56b0_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_141cc56b0_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = a3;
        rax = (struct s_141cc56b0_0 *)sub_141cc56b0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        v5 = (uint64_t)a3 | 0x100000000;
        rax = (struct s_141cc56b0_0 *)sub_141cc56b0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_141cc56b0_0 *)sub_141cc56b0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        v6 = 0x300000000;
        v7 = a3;
        break;
    case 4:
        rax = (struct s_141cc56b0_0 *)((int32_t (*)(FD_ANYARGS))sub_141cc5de0)(a3, 96);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        v6 = 0x500000000;
        v7 = a3;
        break;
    case 6:
        v6 = 0x600000000;
        v7 = a3;
        break;
    case 7:
        v6 = 0x700000000;
        v7 = a3;
        break;
    default:
        __unreachable();
    }
    v5 = v6 | v7;
    rax = (struct s_141cc56b0_0 *)sub_141cc56b0(rax, v5);
    return (uint8_t)(uint64_t)rax & 1;
}

int8_t sub_143190aa0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1415a6b70_0 *rax;
    struct s_143190aa0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_1415a6b70_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_1415a6b70_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1415a6b70_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1415a6b70_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = a3;
        *(uint64_u *)a4 = 0;
        rax = (struct s_1415a6b70_0 *)sub_1415a6b70(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        v5 = (uint64_t)a3 | 0x100000000;
        *(uint64_u *)a4 = 0;
        rax = (struct s_1415a6b70_0 *)sub_1415a6b70(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        *(uint64_u *)a4 = 0;
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_1415a6b70_0 *)sub_1415a6b70(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        *(uint64_u *)a4 = 0;
        v6 = 0x300000000;
        v7 = a3;
        break;
    case 4:
        *(uint64_u *)a4 = 0;
        rax = (struct s_1415a6b70_0 *)sub_1415a6eb0(a3, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        *(uint64_u *)a4 = 0;
        v6 = 0x500000000;
        v7 = a3;
        break;
    case 6:
        *(uint64_u *)a4 = 0;
        v6 = 0x600000000;
        v7 = a3;
        break;
    case 7:
        *(uint64_u *)a4 = 0;
        v6 = 0x700000000;
        v7 = a3;
        break;
    default:
        __unreachable();
    }
    v5 = v6 | v7;
    rax = (struct s_1415a6b70_0 *)sub_1415a6b70(rax, v5, a4);
    return (uint8_t)(uint64_t)rax & 1;
}

uint64_t sub_143190c00(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143190c00_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8, v9;
    struct s_1431d6090_0 *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_1431d6090_0 *)sub_144e6e9f0(v5);
    if (a2 > 7) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v7 = a3;
        return ((uint64_t (*)(FD_ANYARGS))sub_1431d6090)(v6, v7, 160);
    case 1:
        v7 = (uint64_t)a3 | 0x100000000;
        return ((uint64_t (*)(FD_ANYARGS))sub_1431d6090)(v6, v7, 160);
    case 2:
        v7 = (uint64_t)a3 | 0x200000000;
        return ((uint64_t (*)(FD_ANYARGS))sub_1431d6090)(v6, v7, 160);
    case 3:
        v8 = 0x300000000;
        v9 = a3;
        break;
    case 4:
        return sub_1431d64e0(a3);
    case 5:
        v8 = 0x500000000;
        v9 = a3;
        break;
    case 6:
        v8 = 0x600000000;
        v9 = a3;
        break;
    case 7:
        v8 = 0x700000000;
        v9 = a3;
        break;
    default:
        __unreachable();
    }
    v7 = v8 | v9;
    return ((uint64_t (*)(FD_ANYARGS))sub_1431d6090)(v6, v7, 160);
}

int8_t sub_143190d00(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_1431909a0(a1, a2, a3);
}

int8_t sub_143190d10(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_143190aa0(a1, a2, a3, a4);
}

uint64_t sub_143190d20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_143190c00(a1, a2, a3);
}

void sub_143190d30(struct s_143190d30_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_143190d30_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1418bf4d0_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1418bf4d0_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        ((void (*)(FD_ANYARGS))sub_1418bf4d0)(v7, v9, 192); return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        ((void (*)(FD_ANYARGS))sub_1418bf4d0)(v7, v9, 192); return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        ((void (*)(FD_ANYARGS))sub_1418bf4d0)(v7, v9, 192); return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d5720(a2); return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    ((void (*)(FD_ANYARGS))sub_1418bf4d0)(v7, v9, 192); return;
}

void sub_143190e40(struct s_143190e40_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8;
    struct s_143190e40_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_141476c80_0 *v7;
    uint64_t local_20;

    local_20 = a3;
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_141476c80_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        sub_141476c80(v7, v9, &local_20, (uint16_t)a4);
        return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        sub_141476c80(v7, v9, &local_20, (uint16_t)a4);
        return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        sub_141476c80(v7, v9, &local_20, (uint16_t)a4);
        return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d62a0((uint64_t)a2 | 0x400000000, &local_20, (uint16_t)a4);
        return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    sub_141476c80(v7, v9, &local_20, (uint16_t)a4);
    return;
}

void sub_143190f80(struct s_143190f80_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_143190f80_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1431d47f0_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1431d47f0_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        ((void (*)(FD_ANYARGS))sub_1431d47f0)(v7, v9, 0); return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        ((void (*)(FD_ANYARGS))sub_1431d47f0)(v7, v9, 0); return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        ((void (*)(FD_ANYARGS))sub_1431d47f0)(v7, v9, 0); return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d5720(a2); return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    ((void (*)(FD_ANYARGS))sub_1431d47f0)(v7, v9, 0); return;
}

void sub_143191090(struct s_143191090_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8;
    struct s_143191090_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1431d6700_0 *v7;
    uint64_t local_20;

    local_20 = a3;
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1431d6700_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        sub_1431d6700(v7, v9, &local_20, (uint16_t)a4);
        return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        sub_1431d6700(v7, v9, &local_20, (uint16_t)a4);
        return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        sub_1431d6700(v7, v9, &local_20, (uint16_t)a4);
        return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d6cd0((uint64_t)a2 | 0x400000000, &local_20, (uint16_t)a4);
        return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    sub_1431d6700(v7, v9, &local_20, (uint16_t)a4);
    return;
}

int8_t sub_1431911d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14044d3a0_0 *rax;
    struct s_1431911d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_14044d3a0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_14044d3a0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_14044d3a0_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_14044d3a0_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = a3;
        rax = (struct s_14044d3a0_0 *)sub_14044d3a0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        v5 = (uint64_t)a3 | 0x100000000;
        rax = (struct s_14044d3a0_0 *)sub_14044d3a0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_14044d3a0_0 *)sub_14044d3a0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        v6 = 0x300000000;
        v7 = a3;
        break;
    case 4:
        rax = (struct s_14044d3a0_0 *)((int32_t (*)(FD_ANYARGS))sub_14044d670)(a3, 64);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        v6 = 0x500000000;
        v7 = a3;
        break;
    case 6:
        v6 = 0x600000000;
        v7 = a3;
        break;
    case 7:
        v6 = 0x700000000;
        v7 = a3;
        break;
    default:
        __unreachable();
    }
    v5 = v6 | v7;
    rax = (struct s_14044d3a0_0 *)sub_14044d3a0(rax, v5);
    return (uint8_t)(uint64_t)rax & 1;
}

int8_t sub_1431912d0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_14004d4a0_0 *rax;
    struct s_1431912d0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_14004d4a0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_14004d4a0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_14004d4a0_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_14004d4a0_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = a3;
        *(uint8_t *)a4 = 0;
        rax = (struct s_14004d4a0_0 *)sub_14004d4a0(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        v5 = (uint64_t)a3 | 0x100000000;
        *(uint8_t *)a4 = 0;
        rax = (struct s_14004d4a0_0 *)sub_14004d4a0(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        *(uint8_t *)a4 = 0;
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_14004d4a0_0 *)sub_14004d4a0(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        *(uint8_t *)a4 = 0;
        v6 = 0x300000000;
        v7 = a3;
        break;
    case 4:
        *(uint8_t *)a4 = 0;
        rax = (struct s_14004d4a0_0 *)sub_14004d6b0(a3, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        *(uint8_t *)a4 = 0;
        v6 = 0x500000000;
        v7 = a3;
        break;
    case 6:
        *(uint8_t *)a4 = 0;
        v6 = 0x600000000;
        v7 = a3;
        break;
    case 7:
        *(uint8_t *)a4 = 0;
        v6 = 0x700000000;
        v7 = a3;
        break;
    default:
        __unreachable();
    }
    v5 = v6 | v7;
    rax = (struct s_14004d4a0_0 *)sub_14004d4a0(rax, v5, a4);
    return (uint8_t)(uint64_t)rax & 1;
}

int32_t sub_143191410(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143191410_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8, v9;
    struct s_140066b50_0 *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_140066b50_0 *)sub_144e6e9f0(v5);
    if (a2 > 7) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v7 = a3;
        return ((int32_t (*)(FD_ANYARGS))sub_140066b50)(v6, v7, 128);
    case 1:
        v7 = (uint64_t)a3 | 0x100000000;
        return ((int32_t (*)(FD_ANYARGS))sub_140066b50)(v6, v7, 128);
    case 2:
        v7 = (uint64_t)a3 | 0x200000000;
        return ((int32_t (*)(FD_ANYARGS))sub_140066b50)(v6, v7, 128);
    case 3:
        v8 = 0x300000000;
        v9 = a3;
        break;
    case 4:
        return sub_1431bd000(a3);
    case 5:
        v8 = 0x500000000;
        v9 = a3;
        break;
    case 6:
        v8 = 0x600000000;
        v9 = a3;
        break;
    case 7:
        v8 = 0x700000000;
        v9 = a3;
        break;
    default:
        __unreachable();
    }
    v7 = v8 | v9;
    return ((int32_t (*)(FD_ANYARGS))sub_140066b50)(v6, v7, 128);
}

int8_t sub_143191510(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_1431911d0(a1, a2, a3);
}

int8_t sub_143191520(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_1431912d0(a1, a2, a3, a4);
}

int32_t sub_143191530(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_143191410(a1, a2, a3);
}

void sub_143191540(struct s_143191540_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_143191540_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1419193a0_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1419193a0_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        ((uint64_t (*)(FD_ANYARGS))sub_1419193a0)(v7, v9, 160); return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        ((uint64_t (*)(FD_ANYARGS))sub_1419193a0)(v7, v9, 160); return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        ((uint64_t (*)(FD_ANYARGS))sub_1419193a0)(v7, v9, 160); return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d2d40(a2); return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    ((uint64_t (*)(FD_ANYARGS))sub_1419193a0)(v7, v9, 160); return;
}

void sub_143191650(struct s_143191650_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8;
    struct s_143191650_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_14017c8d0_0 *v7;
    uint8_t local_19;

    local_19 = a3;
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_14017c8d0_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        sub_14017c8d0(v7, v9, &local_19, (uint16_t)a4);
        return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        sub_14017c8d0(v7, v9, &local_19, (uint16_t)a4);
        return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        sub_14017c8d0(v7, v9, &local_19, (uint16_t)a4);
        return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d33a0((uint64_t)a2 | 0x400000000, &local_19, (uint16_t)a4);
        return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    sub_14017c8d0(v7, v9, &local_19, (uint16_t)a4);
    return;
}

void sub_143191790(struct s_143191790_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_143191790_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1431d3620_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1431d3620_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        ((void (*)(FD_ANYARGS))sub_1431d3620)(v7, v9, 224); return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        ((void (*)(FD_ANYARGS))sub_1431d3620)(v7, v9, 224); return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        ((void (*)(FD_ANYARGS))sub_1431d3620)(v7, v9, 224); return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d2d40(a2); return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    ((void (*)(FD_ANYARGS))sub_1431d3620)(v7, v9, 224); return;
}

void sub_1431918a0(struct s_1431918a0_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8;
    struct s_1431918a0_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1431d3920_0 *v7;
    uint8_t local_19;

    local_19 = a3;
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1431d3920_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        sub_1431d3920(v7, v9, &local_19, (uint16_t)a4);
        return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        sub_1431d3920(v7, v9, &local_19, (uint16_t)a4);
        return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        sub_1431d3920(v7, v9, &local_19, (uint16_t)a4);
        return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d33a0((uint64_t)a2 | 0x400000000, &local_19, (uint16_t)a4);
        return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    sub_1431d3920(v7, v9, &local_19, (uint16_t)a4);
    return;
}

int8_t sub_1431919e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1401ff310_0 *rax;
    struct s_1431919e0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_1401ff310_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_1401ff310_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1401ff310_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1401ff310_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = a3;
        rax = (struct s_1401ff310_0 *)sub_1401ff310(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        v5 = (uint64_t)a3 | 0x100000000;
        rax = (struct s_1401ff310_0 *)sub_1401ff310(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_1401ff310_0 *)sub_1401ff310(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        v6 = 0x300000000;
        v7 = a3;
        break;
    case 4:
        rax = (struct s_1401ff310_0 *)((int32_t (*)(FD_ANYARGS))sub_140772f60)(a3, 32);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        v6 = 0x500000000;
        v7 = a3;
        break;
    case 6:
        v6 = 0x600000000;
        v7 = a3;
        break;
    case 7:
        v6 = 0x700000000;
        v7 = a3;
        break;
    default:
        __unreachable();
    }
    v5 = v6 | v7;
    rax = (struct s_1401ff310_0 *)sub_1401ff310(rax, v5);
    return (uint8_t)(uint64_t)rax & 1;
}

int8_t sub_143191ae0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_140140130_0 *rax;
    struct s_143191ae0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_140140130_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_140140130_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_140140130_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_140140130_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = a3;
        *(uint32_u *)a4 = 0;
        rax = (struct s_140140130_0 *)sub_140140130(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        v5 = (uint64_t)a3 | 0x100000000;
        *(uint32_u *)a4 = 0;
        rax = (struct s_140140130_0 *)sub_140140130(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        *(uint32_u *)a4 = 0;
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_140140130_0 *)sub_140140130(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        *(uint32_u *)a4 = 0;
        v6 = 0x300000000;
        v7 = a3;
        break;
    case 4:
        *(uint32_u *)a4 = 0;
        rax = (struct s_140140130_0 *)sub_140140340(a3, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        *(uint32_u *)a4 = 0;
        v6 = 0x500000000;
        v7 = a3;
        break;
    case 6:
        *(uint32_u *)a4 = 0;
        v6 = 0x600000000;
        v7 = a3;
        break;
    case 7:
        *(uint32_u *)a4 = 0;
        v6 = 0x700000000;
        v7 = a3;
        break;
    default:
        __unreachable();
    }
    v5 = v6 | v7;
    rax = (struct s_140140130_0 *)sub_140140130(rax, v5, a4);
    return (uint8_t)(uint64_t)rax & 1;
}

int32_t sub_143191c30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143191c30_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8, v9;
    struct s_1402648b0_0 *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_1402648b0_0 *)sub_144e6e9f0(v5);
    if (a2 > 7) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v7 = a3;
        return ((int32_t (*)(FD_ANYARGS))sub_1402648b0)(v6, v7, 96);
    case 1:
        v7 = (uint64_t)a3 | 0x100000000;
        return ((int32_t (*)(FD_ANYARGS))sub_1402648b0)(v6, v7, 96);
    case 2:
        v7 = (uint64_t)a3 | 0x200000000;
        return ((int32_t (*)(FD_ANYARGS))sub_1402648b0)(v6, v7, 96);
    case 3:
        v8 = 0x300000000;
        v9 = a3;
        break;
    case 4:
        return sub_1431d43c0(a3);
    case 5:
        v8 = 0x500000000;
        v9 = a3;
        break;
    case 6:
        v8 = 0x600000000;
        v9 = a3;
        break;
    case 7:
        v8 = 0x700000000;
        v9 = a3;
        break;
    default:
        __unreachable();
    }
    v7 = v8 | v9;
    return ((int32_t (*)(FD_ANYARGS))sub_1402648b0)(v6, v7, 96);
}

int8_t sub_143191d30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_1431919e0(a1, a2, a3);
}

int8_t sub_143191d40(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_143191ae0(a1, a2, a3, a4);
}

int32_t sub_143191d50(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_143191c30(a1, a2, a3);
}

void sub_143191d60(struct s_143191d60_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_143191d60_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1400b25e0_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        ((uint64_t (*)(FD_ANYARGS))sub_1400b25e0)(v7, v9, 128); return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        ((uint64_t (*)(FD_ANYARGS))sub_1400b25e0)(v7, v9, 128); return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        ((uint64_t (*)(FD_ANYARGS))sub_1400b25e0)(v7, v9, 128); return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d3ee0(a2); return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    ((uint64_t (*)(FD_ANYARGS))sub_1400b25e0)(v7, v9, 128); return;
}

void sub_143191e70(struct s_143191e70_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8;
    struct s_143191e70_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1404b8950_0 *v7;
    uint32_t local_1c;

    local_1c = a3;
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1404b8950_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        sub_1404b8950(v7, v9, &local_1c, (uint16_t)a4);
        return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        sub_1404b8950(v7, v9, &local_1c, (uint16_t)a4);
        return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        sub_1404b8950(v7, v9, &local_1c, (uint16_t)a4);
        return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_140d2b910((uint64_t)a2 | 0x400000000, &local_1c, (uint16_t)a4);
        return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    sub_1404b8950(v7, v9, &local_1c, (uint16_t)a4);
    return;
}

int8_t sub_143191fb0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1431d52e0_0 *rax;
    struct s_143191fb0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_1431d52e0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_1431d52e0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1431d52e0_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1431d52e0_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = a3;
        *(uint64_u *)a4 = 0;
        rax = (struct s_1431d52e0_0 *)sub_1431d52e0(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        v5 = (uint64_t)a3 | 0x100000000;
        *(uint64_u *)a4 = 0;
        rax = (struct s_1431d52e0_0 *)sub_1431d52e0(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        *(uint64_u *)a4 = 0;
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_1431d52e0_0 *)sub_1431d52e0(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        *(uint64_u *)a4 = 0;
        v6 = 0x300000000;
        v7 = a3;
        break;
    case 4:
        *(uint64_u *)a4 = 0;
        rax = (struct s_1431d52e0_0 *)sub_1431d5c50(a3, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        *(uint64_u *)a4 = 0;
        v6 = 0x500000000;
        v7 = a3;
        break;
    case 6:
        *(uint64_u *)a4 = 0;
        v6 = 0x600000000;
        v7 = a3;
        break;
    case 7:
        *(uint64_u *)a4 = 0;
        v6 = 0x700000000;
        v7 = a3;
        break;
    default:
        __unreachable();
    }
    v5 = v6 | v7;
    rax = (struct s_1431d52e0_0 *)sub_1431d52e0(rax, v5, a4);
    return (uint8_t)(uint64_t)rax & 1;
}

double sub_143192110(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143192110_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8, v9;
    struct s_1431d5500_0 *v6;

    if (a1 == 0x1ffff) {
        return 0.0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0.0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0.0;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == 0) {
        return 0.0;
    }
    v6 = (struct s_1431d5500_0 *)sub_144e6e9f0(v5);
    if (a2 > 7) {
        return 0.0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v7 = a3;
        return ((double (*)(FD_ANYARGS))sub_1431d5500)(v6, v7, 224);
    case 1:
        v7 = (uint64_t)a3 | 0x100000000;
        return ((double (*)(FD_ANYARGS))sub_1431d5500)(v6, v7, 224);
    case 2:
        v7 = (uint64_t)a3 | 0x200000000;
        return ((double (*)(FD_ANYARGS))sub_1431d5500)(v6, v7, 224);
    case 3:
        v8 = 0x300000000;
        v9 = a3;
        break;
    case 4:
        return sub_1431d5e70(a3);
    case 5:
        v8 = 0x500000000;
        v9 = a3;
        break;
    case 6:
        v8 = 0x600000000;
        v9 = a3;
        break;
    case 7:
        v8 = 0x700000000;
        v9 = a3;
        break;
    default:
        __unreachable();
    }
    v7 = v8 | v9;
    return ((double (*)(FD_ANYARGS))sub_1431d5500)(v6, v7, 224);
}

int8_t sub_143192210(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_143191fb0(a1, a2, a3, a4);
}

void sub_143192220(uint32_t a1, uint32_t a2, uint32_t a3)
{
    sub_143192110(a1, a2, a3); return;
}

void sub_143192230(struct s_143192230_0 *a1, uint32_t a2, double a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8;
    struct s_143192230_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_1431d4af0_0 *v7;
    uint64_t local_20;

    local_20 = as_u64(a3);
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_1431d4af0_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        sub_1431d4af0(v7, v9, &local_20, (uint16_t)a4);
        return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        sub_1431d4af0(v7, v9, &local_20, (uint16_t)a4);
        return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        sub_1431d4af0(v7, v9, &local_20, (uint16_t)a4);
        return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d59d0((uint64_t)a2 | 0x400000000, &local_20, (uint16_t)a4);
        return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    sub_1431d4af0(v7, v9, &local_20, (uint16_t)a4);
    return;
}

int8_t sub_143192370(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14062f3b0_0 *rax;
    struct s_143192370_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_14062f3b0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_14062f3b0_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_14062f3b0_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_14062f3b0_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = a3;
        rax = (struct s_14062f3b0_0 *)sub_14062f3b0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        v5 = (uint64_t)a3 | 0x100000000;
        rax = (struct s_14062f3b0_0 *)sub_14062f3b0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_14062f3b0_0 *)sub_14062f3b0(rax, v5);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        v6 = 0x300000000;
        v7 = a3;
        break;
    case 4:
        rax = (struct s_14062f3b0_0 *)((int32_t (*)(FD_ANYARGS))sub_14062f680)(a3, 32);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        v6 = 0x500000000;
        v7 = a3;
        break;
    case 6:
        v6 = 0x600000000;
        v7 = a3;
        break;
    case 7:
        v6 = 0x700000000;
        v7 = a3;
        break;
    default:
        __unreachable();
    }
    v5 = v6 | v7;
    rax = (struct s_14062f3b0_0 *)sub_14062f3b0(rax, v5);
    return (uint8_t)(uint64_t)rax & 1;
}

int8_t sub_143192470(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1404b8f60_0 *rax;
    struct s_143192470_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint128_t v5, v7, v8, v9;
    uint64_t v6, v10, v11;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_1404b8f60_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_1404b8f60_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1404b8f60_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1404b8f60_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = u128(0x3f80000000000000, 0x0);
        *(uint128_t *)a4 = v5;
        v6 = a3;
        rax = (struct s_1404b8f60_0 *)sub_1404b8f60(rax, v6, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        v7 = u128(0x3f80000000000000, 0x0);
        *(uint128_t *)a4 = v7;
        v6 = (uint64_t)a3 | 0x100000000;
        rax = (struct s_1404b8f60_0 *)sub_1404b8f60(rax, v6, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        v8 = u128(0x3f80000000000000, 0x0);
        v6 = (uint64_t)a3 | 0x200000000;
        *(uint128_t *)a4 = v8;
        rax = (struct s_1404b8f60_0 *)sub_1404b8f60(rax, v6, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        v9 = u128(0x3f80000000000000, 0x0);
        v10 = 0x300000000;
        v11 = a3;
        break;
    case 4:
        *(uint64_u *)a4 = 0;
        *(uint64_u *)(a4 + 8) = 0x3f80000000000000;
        rax = (struct s_1404b8f60_0 *)sub_1431d7640(a3, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        v9 = u128(0x3f80000000000000, 0x0);
        v10 = 0x500000000;
        v11 = a3;
        break;
    case 6:
        v9 = u128(0x3f80000000000000, 0x0);
        v10 = 0x600000000;
        v11 = a3;
        break;
    case 7:
        v9 = u128(0x3f80000000000000, 0x0);
        v10 = 0x700000000;
        v11 = a3;
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)a4 = v9;
    v6 = v10 | v11;
    rax = (struct s_1404b8f60_0 *)sub_1404b8f60(rax, v6, a4);
    return (uint8_t)(uint64_t)rax & 1;
}

void sub_1431925e0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1431925e0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8, v9;
    struct s_1431d7aa0_0 *v6;

    if (a1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v6 = (struct s_1431d7aa0_0 *)sub_144e6e9f0(v5);
    if (__builtin_expect(!!(a3 > 7), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        v7 = a4;
        sub_1431d7aa0(v6, a2, v7); return;
    case 1:
        v7 = (uint64_t)a4 | 0x100000000;
        sub_1431d7aa0(v6, a2, v7); return;
    case 2:
        v7 = (uint64_t)a4 | 0x200000000;
        sub_1431d7aa0(v6, a2, v7); return;
    case 3:
        v8 = 0x300000000;
        v9 = a4;
        break;
    case 4:
        sub_1431d7cd0(a2, a4); return;
    case 5:
        v8 = 0x500000000;
        v9 = a4;
        break;
    case 6:
        v8 = 0x600000000;
        v9 = a4;
        break;
    case 7:
        v8 = 0x700000000;
        v9 = a4;
        break;
    default:
        __unreachable();
    }
    v7 = v8 | v9;
    sub_1431d7aa0(v6, a2, v7); return;
}

int8_t sub_143192710(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_143192370(a1, a2, a3);
}

int8_t sub_143192720(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_143192470(a1, a2, a3, a4);
}

void sub_143192730(uint32_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    sub_1431925e0(a1, a3, a2, a4); return;
}

void sub_143192740(struct s_143192740_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8;
    struct s_143192740_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_14017d340_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_14017d340_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        ((uint64_t (*)(FD_ANYARGS))sub_14017d340)(v7, v9, 128); return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        ((uint64_t (*)(FD_ANYARGS))sub_14017d340)(v7, v9, 128); return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        ((uint64_t (*)(FD_ANYARGS))sub_14017d340)(v7, v9, 128); return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d7140(a2); return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    ((uint64_t (*)(FD_ANYARGS))sub_14017d340)(v7, v9, 128); return;
}

void sub_143192850(struct s_143192850_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v8;
    struct s_143192850_32 *v2;
    void *v5;
    uint64_t v6, v9, v10, v11;
    struct s_140341750_0 *v7;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_140341750_0 *)sub_144e6e9f0(v6);
    if (a1->f0x10_8 != 0) {
        return;
    }
    v8 = a1->f0xc_32;
    if (v8 > 7) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        v9 = a2;
        sub_140341750(v7, v9, a3, (uint16_t)a4); return;
    case 1:
        v9 = (uint64_t)a2 | 0x100000000;
        sub_140341750(v7, v9, a3, (uint16_t)a4); return;
    case 2:
        v9 = (uint64_t)a2 | 0x200000000;
        sub_140341750(v7, v9, a3, (uint16_t)a4); return;
    case 3:
        v10 = 0x300000000;
        v11 = a2;
        break;
    case 4:
        sub_1431d73f0((uint64_t)a2 | 0x400000000, a3, (uint16_t)a4); return;
    case 5:
        v10 = 0x500000000;
        v11 = a2;
        break;
    case 6:
        v10 = 0x600000000;
        v11 = a2;
        break;
    case 7:
        v10 = 0x700000000;
        v11 = a2;
        break;
    default:
        __unreachable();
    }
    v9 = v10 | v11;
    sub_140341750(v7, v9, a3, (uint16_t)a4); return;
}

int8_t sub_143192980(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1404b8f60_0 *rax;
    struct s_143192980_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8;
    uint128_t v6;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_1404b8f60_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_1404b8f60_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1404b8f60_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_1404b8f60_0 *)sub_144e6e9f0(rax);
    if (__builtin_expect(!!(a2 > 7), 0)) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        *(uint128_t *)a4 = 0;
        v5 = a3;
        rax = (struct s_1404b8f60_0 *)sub_1404b8f60(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        *(uint128_t *)a4 = 0;
        v5 = (uint64_t)a3 | 0x100000000;
        rax = (struct s_1404b8f60_0 *)sub_1404b8f60(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        *(uint128_t *)a4 = 0;
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_1404b8f60_0 *)sub_1404b8f60(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        v6 = 0;
        v7 = 0x300000000;
        v8 = a3;
        break;
    case 4:
        *(uint128_t *)a4 = 0;
        rax = (struct s_1404b8f60_0 *)sub_1431d7640(a3, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        v6 = 0;
        v7 = 0x500000000;
        v8 = a3;
        break;
    case 6:
        v6 = 0;
        v7 = 0x600000000;
        v8 = a3;
        break;
    case 7:
        v6 = 0;
        v7 = 0x700000000;
        v8 = a3;
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)a4 = v6;
    v5 = v7 | v8;
    rax = (struct s_1404b8f60_0 *)sub_1404b8f60(rax, v5, a4);
    return (uint8_t)(uint64_t)rax & 1;
}

void sub_143192ae0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_143192ae0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8, v9;
    struct s_1404dccd0_0 *v6;

    if (a1 == 0x1ffff) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v6 = (struct s_1404dccd0_0 *)sub_144e6e9f0(v5);
    if (__builtin_expect(!!(a3 > 7), 0)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        v7 = a4;
        sub_1404dccd0(v6, a2, v7); return;
    case 1:
        v7 = (uint64_t)a4 | 0x100000000;
        sub_1404dccd0(v6, a2, v7); return;
    case 2:
        v7 = (uint64_t)a4 | 0x200000000;
        sub_1404dccd0(v6, a2, v7); return;
    case 3:
        v8 = 0x300000000;
        v9 = a4;
        break;
    case 4:
        sub_1431d7870(a2, a4); return;
    case 5:
        v8 = 0x500000000;
        v9 = a4;
        break;
    case 6:
        v8 = 0x600000000;
        v9 = a4;
        break;
    case 7:
        v8 = 0x700000000;
        v9 = a4;
        break;
    default:
        __unreachable();
    }
    v7 = v8 | v9;
    sub_1404dccd0(v6, a2, v7); return;
}

int8_t sub_143192c10(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_143192980(a1, a2, a3, a4);
}

void sub_143192c20(uint32_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    sub_143192ae0(a1, a3, a2, a4); return;
}
