#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14450acd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/task/ai_14040c570.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1406f9820.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/text/text_140bd3130.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/system/system_140c9da40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b6790.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e410.h"
#include "americas/src/sub_story/game/peds/peds_141ba96c0.h"
#include "americas/src/sub_story/game/text/text_1420f4840.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/text/text_142238840.h"
#include "americas/src/sub_story/game/task/ai_142238940.h"
#include "americas/src/sub_story/game/task/ai_142238980.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/control/control_1422dd400.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_142828e70.h"
#include "americas/src/sub_story/game/peds/peds_142828eb0.h"
#include "americas/src/sub_story/game/script/script_1429e8d30.h"
#include "americas/src/sub_story/game/task/ai_1436c0800.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/peds/peds_143c052d0.h"
#include "americas/src/sub_story/game/text/text_143c12370.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_143c14720.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"
#include "americas/src/sub_story/game/network/network_1456c6780.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e9d0.h"
#include "americas/src/sub_story/game/script/script_145867060.h"
#include "americas/src/sub_story/game/scene/scene_145b4afb0.h"
#include "americas/src/sub_story/game/system/system_145e53930.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

uint64_t sub_14450acd0(struct s_14450acd0_0 *a1)
{
    struct s_14450acd0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x81b7d300cad6e34d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450acd0_32 *)a1->f0x0_64;
    sub_14450cd20(v1->f0x0_32, v1->f0x8_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450ad20(struct s_14450ad20_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x998bdc41b2ef8bf9;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 8);
    sub_14450cc50(*(uint32_u *)v1, &local_28);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450ad80(struct s_14450ad80_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd3c7b04c517b3a11;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 8);
    sub_14450cc10(*(uint32_u *)v1, &local_28);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450ade0(struct s_14450ade0_0 *a1)
{
    struct s_14450ade0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x48835b97f38e7ffe;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450ade0_32 *)a1->f0x0_64;
    sub_14450cbe0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450ae30(struct s_14450ae30_0 *a1)
{
    struct s_14450ae30_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6e28700287481862;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450ae30_32 *)a1->f0x0_64;
    sub_14450cb90(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450ae80(struct s_14450ae80_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb2ec30a6ff121772;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14450cb80(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450aed0(struct s_14450aed0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5dd527460855d969;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14450cb50(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450af20(struct s_14450af20_0 *a1)
{
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3f87dcbc45a6bb22;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14450cad0(&local_20);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450af80(struct s_14450af80_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xbf10f9e81f09a0f9;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14450ca80(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450afe0(struct s_14450afe0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe2c0533ad878339e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14450c9f0(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b040(struct s_14450b040_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xff799680de19f1dc;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14450c960(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b0a0(struct s_14450b0a0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4a7480d7f2ff1220;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14450c940(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b100(struct s_14450b100_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x22ea7656cb8b9604;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14450c920(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b160(struct s_14450b160_0 *a1)
{
    struct s_14450b160_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_14450b160_33 *v3;
    uint64_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x23c6ca4eaf1f38f6;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b160_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14450b160_33 *)v1->f0x10_64;
    local_18 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14450b160_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_14450b160_33 *)local_18;
        }
    }
    v6 = v1->f0x8_64;
    local_18 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_18 - v7;
        if (__builtin_expect(!!(((v8 > 0xffffff) | ((uint64_t)&local_18 < v7)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = (struct s_14450b160_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v6 = local_18;
        }
    }
    v9 = v1->f0x0_64;
    local_18 = v9;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v9) & (v2 <= v9)) == 1), 1)) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_18 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_18 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v9 = local_18;
        }
    }
    sub_145e53930(v9, v6, v3->f0x10_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b2e0(struct s_14450b2e0_0 *a1)
{
    struct s_14450b2e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint64_t local_10;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6553fff8ea70f66;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b2e0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    v3 = v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_10 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_10;
        }
    }
    sub_145867060(v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b390(struct s_14450b390_0 *a1)
{
    struct s_14450b390_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_14450b390_33 *v3;
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x10440f8e0fe74b32;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b390_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14450b390_33 *)v1->f0x18_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14450b390_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_14450b390_33 *)local_20;
        }
    }
    v6 = v1->f0x8_64;
    v7 = v1->f0x10_32;
    local_20 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_20 - v8;
        if (__builtin_expect(!!(((v9 > 0xffffff) | ((uint64_t)&local_20 < v8)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v1 = (struct s_14450b390_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v6 = local_20;
        }
    }
    v10 = v1->f0x0_64;
    local_20 = v10;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v10) & (v2 <= v10)) == 1), 1)) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)&local_20 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)&local_20 < v11)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            v10 = local_20;
        }
    }
    sub_1417b6790(v10, v6, v7, v3->f0x10_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b510(struct s_14450b510_0 *a1)
{
    struct s_14450b510_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_14450b510_33 *v3;
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4ea87858c27b335a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b510_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14450b510_33 *)v1->f0x18_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14450b510_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_14450b510_33 *)local_20;
        }
    }
    v6 = v1->f0x8_64;
    v7 = v1->f0x10_32;
    local_20 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_20 - v8;
        if (__builtin_expect(!!(((v9 > 0xffffff) | ((uint64_t)&local_20 < v8)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            v1 = (struct s_14450b510_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v6 = local_20;
        }
    }
    v10 = v1->f0x0_64;
    local_20 = v10;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v10) & (v2 <= v10)) == 1), 1)) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)&local_20 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)&local_20 < v11)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            v10 = local_20;
        }
    }
    sub_1420f4840(v10, v6, v7, v3->f0x10_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b690(struct s_14450b690_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x27700f1680c9b2a3;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_145b4afb0();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b6d0(struct s_14450b6d0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x85a10bf3ebdbde7a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14582e9d0();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b710(struct s_14450b710_0 *a1)
{
    struct s_14450b710_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7c34f150a9a3e31e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b710_32 *)a1->f0x0_64;
    sub_14450c8e0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b760(struct s_14450b760_0 *a1)
{
    struct s_14450b760_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1d1e7fc0a9f1892a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b760_32 *)a1->f0x0_64;
    sub_14450c8b0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b7c0(struct s_14450b7c0_0 *a1)
{
    struct s_14450b7c0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6b5f7da74acad48b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b7c0_32 *)a1->f0x0_64;
    v2 = sub_14450c860(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b820(struct s_14450b820_0 *a1)
{
    struct s_14450b820_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9df182a4a313e57b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b820_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_14450c800(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b880(struct s_14450b880_0 *a1)
{
    struct s_14450b880_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xde3e9304fe45c512;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b880_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_14450c7a0(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b8e0(struct s_14450b8e0_0 *a1)
{
    struct s_14450b8e0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc59cf2de75f04b2f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b8e0_32 *)a1->f0x0_64;
    sub_14450c770(v1->f0x0_32, v1->f0x8_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b930(struct s_14450b930_0 *a1)
{
    struct s_14450b930_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc83eba29c316cd18;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b930_32 *)a1->f0x0_64;
    sub_14450c730(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b980(struct s_14450b980_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x14d07d2e15a330b1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14450c710(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450b9d0(struct s_14450b9d0_0 *a1)
{
    struct s_14450b9d0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8790e747ced66069;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450b9d0_32 *)a1->f0x0_64;
    sub_14450c6e0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450ba20(struct s_14450ba20_0 *a1)
{
    struct s_14450ba20_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe5f7625eac31b93f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450ba20_32 *)a1->f0x0_64;
    sub_14450c690(v1->f0x0_32, v1->f0x8_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450ba70(struct s_14450ba70_0 *a1)
{
    struct s_14450ba70_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x833997fe93c6a782;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450ba70_32 *)a1->f0x0_64;
    sub_14450c650(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bac0(struct s_14450bac0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xed8d8d8b8499176c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_14450c630(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bb10(struct s_14450bb10_0 *a1)
{
    struct s_14450bb10_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x80464bce82c6c3db;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bb10_32 *)a1->f0x0_64;
    sub_14450c5f0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bb60(struct s_14450bb60_0 *a1)
{
    struct s_14450bb60_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9fc957aa5f2e2863;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bb60_32 *)a1->f0x0_64;
    sub_14450c5b0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bbb0(struct s_14450bbb0_0 *a1)
{
    struct s_14450bbb0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x67a7d3d6a9244d90;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bbb0_32 *)a1->f0x0_64;
    sub_14450c570(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bc00(struct s_14450bc00_0 *a1)
{
    struct s_14450bc00_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x742c3e39cd208d62;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bc00_32 *)a1->f0x0_64;
    sub_14450c500(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bc70(struct s_14450bc70_0 *a1)
{
    struct s_14450bc70_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf8e3808e209bdc40;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bc70_32 *)a1->f0x0_64;
    sub_14450c4d0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bcc0(struct s_14450bcc0_0 *a1)
{
    struct s_14450bcc0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa105860a32e4200e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bcc0_32 *)a1->f0x0_64;
    sub_14450c450(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bd20(struct s_14450bd20_0 *a1)
{
    struct s_14450bd20_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xfbf3b1bc86379a34;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bd20_32 *)a1->f0x0_64;
    sub_14450c3d0(v1->f0x0_8, v1->f0x8_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bd70(struct s_14450bd70_0 *a1)
{
    struct s_14450bd70_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xae2abd89eb8c2c50;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bd70_32 *)a1->f0x0_64;
    sub_14450c3a0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bdc0(struct s_14450bdc0_0 *a1)
{
    struct s_14450bdc0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2f2e9d7635db0ad7;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bdc0_32 *)a1->f0x0_64;
    sub_14450c350(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450be10(struct s_14450be10_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x14dd376a26ba6ea8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_14450c330();
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450be60(struct s_14450be60_0 *a1)
{
    struct s_14450be60_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4c2da7e85418f6a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450be60_32 *)a1->f0x0_64;
    sub_14450c2e0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bec0(struct s_14450bec0_0 *a1)
{
    struct s_14450bec0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x66888be43399a986;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bec0_32 *)a1->f0x0_64;
    sub_14450c2b0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bf10(struct s_14450bf10_0 *a1)
{
    struct s_14450bf10_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x97eaff1094810c75;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bf10_32 *)a1->f0x0_64;
    sub_14450c270(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bf60(struct s_14450bf60_0 *a1)
{
    struct s_14450bf60_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd1e3705136ad7fe8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bf60_32 *)a1->f0x0_64;
    sub_14450c240(v1->f0x0_32, v1->f0x8_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450bfb0(struct s_14450bfb0_0 *a1)
{
    struct s_14450bfb0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x62cfe87ab90c8339;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450bfb0_32 *)a1->f0x0_64;
    sub_14450c210(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450c000(struct s_14450c000_0 *a1)
{
    struct s_14450c000_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x38c599aa7891b5ca;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450c000_32 *)a1->f0x0_64;
    sub_14450c1d0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450c050(struct s_14450c050_0 *a1)
{
    struct s_14450c050_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6406dc4e0b5a3baf;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450c050_32 *)a1->f0x0_64;
    sub_14450c1a0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450c0a0(struct s_14450c0a0_0 *a1)
{
    struct s_14450c0a0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf70580d33a0bd711;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450c0a0_32 *)a1->f0x0_64;
    sub_14450c170(v1->f0x0_32, v1->f0x8_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_14450c0f0(struct s_14450c0f0_0 *a1)
{
    struct s_14450c0f0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x21f8a118edea533;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_14450c0f0_32 *)a1->f0x0_64;
    sub_14450c140(v1->f0x0_32, v1->f0x8_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

void sub_14450c140(uint32_t a1, uint8_t a2)
{
    struct s_1405088f0_0 *v1;

    v1 = (struct s_1405088f0_0 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1405088f0(v1, a2); return;
}

void sub_14450c170(uint32_t a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140508940(v1, a2); return;
}

void sub_14450c1a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_1429e8d30(a1)));
    if (v1 != 0) {
        v2 = v1 + ((uint64_t)(a2 >> 5) << 2) + 3168;
        *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}

void sub_14450c1d0(uint32_t a1, uint32_t a2)
{
    struct s_14450c1d0_32 *v1;

    v1 = (struct s_14450c1d0_32 *)sub_1429e8d30(a1);
    if (v1 != NULL) {
        v1->f0xd0_32 = (uint32_t)sub_1407e4e80(((void *)(*(uint64_u *)&g_146d31848)), *(uint16_u *)&g_146d31864, a2);
    }
    return;
}

void sub_14450c210(uint32_t a1, uint32_t a2)
{
    struct s_140508ec0_0 *v1;

    v1 = (struct s_140508ec0_0 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140508ec0(v1, a2); return;
}

__regs_t sub_14450c240(uint32_t a1, uint64_t a2)
{
    struct s_140508db0_0 *v1;
    uint128_t v2;

    v1 = (struct s_140508db0_0 *)((void * (*)(FD_ANYARGS))sub_1429e8d30)(a1,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_140508db0(v1, a2));
}

void sub_14450c270(uint32_t a1, uint32_t a2)
{
    struct s_14050a8b0_0 *v1;

    v1 = (struct s_14050a8b0_0 *)sub_1429e8d30(a1);
    if (__builtin_expect(!!(a2 != 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            sub_14050a8b0(v1, a2, 0, 0, 0xbf800000);
        }
    }
    return;
}

__regs_t sub_14450c2b0(uint32_t a1, uint32_t a2)
{
    struct s_140509ff0_0 *v1;
    uint128_t v2;

    v1 = (struct s_140509ff0_0 *)((void * (*)(FD_ANYARGS))sub_1429e8d30)(a1,   &v2);
    if (__builtin_expect(!!(a2 > 1 || v1 == NULL), 0)) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_140509ff0(v1, a2));
}

void sub_14450c2e0(uint32_t a1, uint128_t a2, uint32_t a3)
{
    struct s_14050ad60_0 *v1;

    v1 = (struct s_14050ad60_0 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1422dc330(v1, a2, a3); return;
}

int32_t sub_14450c330(void)
{
    sub_144ec8b40();
    return sub_1422dd400(((struct s_1422dd400_0 *)(sub_1406faeb0())), 1);
}

__regs_t sub_14450c350(uint32_t a1, uint32_t a2)
{
    struct s_1422db790_0 *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = (struct s_1422db790_0 *)((void * (*)(FD_ANYARGS))sub_1429e8d30)(a1,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v3 = sub_1407e4e80(((void *)(*(uint64_u *)&g_146d31828)), *(uint16_u *)&g_146d31844, a2);
    return __tailcall(sub_1422db790(v1, (uint32_t)v3));
}

void sub_14450c3a0(uint32_t a1, int32_t a2)
{
    struct s_14050ad60_0 *v1;

    v1 = (struct s_14050ad60_0 *)sub_1429e8d30(a1);
    if (__builtin_expect(!!(a2 < 500 || v1 == NULL), 0)) {
        return;
    }
    sub_1422db880(v1, (uint32_t)a2); return;
}

void sub_14450c3d0(uint8_t a1, uint8_t a2)
{
    struct s_14040c570_0 *v1;
    struct s_1439aa7f0_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_1439aa7f0_0 *)sub_14040c570(v1);
        if (v2 != NULL) {
            local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            sub_1439aa7f0(v2, a1 != 0, a1 == 0 ? 0 : (uint32_t)(((uint64_t)(a1 == 1) << 1) + 3), a2, 0, ((uint64_t)(&local_38)), ((uint64_t)(&local_28)));
        }
    }
    return;
}

void sub_14450c450(uint32_t a1, int32_t a2, uint128_t a3, float a4)
{
    struct s_14050ad60_0 *v1;

    v1 = (struct s_14050ad60_0 *)sub_1429e8d30(a1);
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        return;
    }
    if (a2 >= 1 && v1 != NULL) {
        if (a4 >= 0.0f) {
            if (1.0f >= a4) {
                sub_1422dc8a0(v1, (uint32_t)a2, a3, 0.0, a4, 0, 0, 0);
            }
        }
    }
    return;
}

void sub_14450c4d0(uint32_t a1, int32_t a2)
{
    struct s_14050ad60_0 *v1;

    v1 = (struct s_14050ad60_0 *)sub_1429e8d30(a1);
    if (__builtin_expect(!!(a2 < 1 || v1 == NULL), 0)) {
        return;
    }
    sub_1422dc570(v1, (uint32_t)a2, 0.0); return;
}

void sub_14450c500(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    struct s_14050ad60_0 *v1;

    v1 = (struct s_14050ad60_0 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1422dcdd0(v1, a2, a3, a4, a5); return;
}

void sub_14450c570(uint32_t a1, uint128_t a2)
{
    struct s_14450c570_32 *v1;

    v1 = (struct s_14450c570_32 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1422dd210(((struct s_1402ad760_32 *)(v1->f0xc40_64)), a2); return;
}

void sub_14450c5b0(uint32_t a1, uint128_t a2)
{
    struct s_14450c5b0_32 *v1;

    v1 = (struct s_14450c5b0_32 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1422dd180(((struct s_1405c60e0_32 *)(v1->f0xc40_64)), a2); return;
}

void sub_14450c5f0(uint32_t a1, uint128_t a2)
{
    struct s_14450c5f0_32 *v1;

    v1 = (struct s_14450c5f0_32 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1422dd1c0(((struct s_140128470_33 *)(v1->f0xc40_64)), a2); return;
}

void sub_14450c630(uint32_t a1)
{
    struct s_14050ad60_0 *v1;

    v1 = (struct s_14050ad60_0 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1422dc760(v1); return;
}

void sub_14450c650(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14050ad60_0 *v1;

    v1 = (struct s_14050ad60_0 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1422dcc50(v1, a2, a3, 0.0); return;
}

void sub_14450c690(uint32_t a1, uint8_t a2)
{
    struct s_14450c690_32 *v1;

    v1 = (struct s_14450c690_32 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    if (a2 != 0 && (v1->f0xdb_8 != 1 || v1->f0xe0_64 != 0)) {
        v1->f0xda_8 = 0;
    }
    v1->f0xdb_8 = a2;
    v1->f0xe0_64 = 0;
    return;
}

void sub_14450c6e0(uint32_t a1, int32_t a2)
{
    struct s_1422dbb20_0 *v1;

    v1 = (struct s_1422dbb20_0 *)sub_1429e8d30(a1);
    if (__builtin_expect(!!(a2 < 1 || v1 == NULL), 0)) {
        return;
    }
    sub_1422dbb20(v1, (uint32_t)a2); return;
}

void sub_14450c710(uint32_t a1)
{
    struct s_14050ad60_0 *v1;

    v1 = (struct s_14050ad60_0 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1456c6780(v1); return;
}

void sub_14450c730(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1422dbf80_0 *v1;

    v1 = (struct s_1422dbf80_0 *)sub_1429e8d30(a1);
    if (v1 != NULL) {
        sub_1422dbf80(v1, a2, a3, 0, 0xbf800000);
    }
    return;
}

void sub_14450c770(uint32_t a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140508870(v1, 0, a2); return;
}

void sub_14450c7a0(struct s_14450c7a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_14450c7a0_32 *v3;
    struct s_14268c0f0_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14450c7a0_32 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_18)));
    if (v3 != NULL && v3->f0x30_8 == 4) {
        v4 = (struct s_14268c0f0_0 *)sub_144e258f0(v3);
        if (v4 != NULL) {
            sub_14268c0f0(v4, a2); return;
        }
    }
    return;
}

void sub_14450c800(struct s_14450c800_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_14450c800_32 *v3;
    struct s_140a0aa20_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14450c800_32 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_18)));
    if (v3 != NULL && v3->f0x30_8 == 4) {
        v4 = (struct s_140a0aa20_0 *)sub_144e258f0(v3);
        if (v4 != NULL) {
            sub_140a0aa20(v4, a2); return;
        }
    }
    return;
}

int32_t sub_14450c860(uint32_t a1, uint32_t a2)
{
    struct s_140508d50_0 *v1;
    uint8_t local_1c[3];

    v1 = (struct s_140508d50_0 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return 4;
    }
    sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_1c)), a2);
    return sub_140508d50(v1, *(uint16_u *)local_1c, *(uint8_t *)&local_1c[2]);
}

void sub_14450c8b0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140508870(v1, a2, a3); return;
}

void sub_14450c8e0(uint32_t a1, uint32_t a2)
{
    struct s_141ba96c0_0 *v1;
    uint64_t v2;

    v1 = (struct s_141ba96c0_0 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_142232aa0(a2);
    sub_141ba96c0(v1, (uint32_t)v2); return;
}

int8_t sub_14450c920(uint32_t a1)
{
    bool v1;

    v1 = sub_1429e8d30(a1) != 0;
    return v1;
}

int8_t sub_14450c940(uint32_t a1)
{
    struct s_14450c940_32 *v1;
    uint8_t v2;

    v1 = (struct s_14450c940_32 *)sub_1429e8d30(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xc0_8 & 1;
    }
    return v2;
}

uint64_t sub_14450c960(uint32_t a1)
{
    struct s_14450c960_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    v1 = (struct s_14450c960_32 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x60fc2879)   != 0) {
        sub_1422d5080(v1, &local_18);
        v2 = *(uint32_u *)&g_14a9b3f50;
        return sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v2);
    }
    if (v1->f0xc28_32 != 2) {
        return sub_145268520(v1->f0xc19_8);
    }
    return 0;
}

int32_t sub_14450c9f0(uint32_t a1)
{
    struct s_14450c9f0_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    v1 = (struct s_14450c9f0_32 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x60fc2879)   != 0) {
        sub_1422d5080(v1, &local_18);
        v2 = *(uint32_u *)&g_14a9b3f50;
        return sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_18))))), 0, 0.5f, v2);
    }
    if (v1->f0xc28_32 != 2) {
        return sub_145268520(v1->f0xc19_8);
    }
    return 0;
}

int32_t sub_14450ca80(uint32_t a1)
{
    struct s_14450ca80_32 *v1;
    struct s_14450ca80_33 *v2;

    v1 = (struct s_14450ca80_32 *)sub_1429e8d30(a1);
    if (v1 != NULL) {
        v2 = (struct s_14450ca80_33 *)v1->f0xc40_64;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xd4472091)   != 0) {
                return sub_1422d74f0(((struct s_1422d74f0_0 *)(v1->f0xc40_64)));
            }
        }
    }
    return 0;
}

void sub_14450cad0(void *a1)
{
    struct s_14450cad0_32 *v1, *v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_14450cad0_32 *)((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1422d73a0();
    if (v1 != NULL) {
        v2 = (struct s_14450cad0_32 *)v1->f0x0_64;
        sub_1417593b0(a1, ((void *)((int8_t)v1->f0xf_8 < 0 ? (uint64_t)v1 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb)))); return;
    }
    v3 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v3 == 0) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a1 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a1 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    return;
}

void sub_14450cb50(uint32_t a1)
{
    struct s_14050a080_1 *v1;

    v1 = (struct s_14050a080_1 *)sub_1429e8d30(a1);
    if (v1 == NULL) {
        return;
    }
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14050a080(v1); return;
}

void sub_14450cb80(uint64_t a1)
{
    sub_140bd3130((a1 & 0xffffffffffff0000) | 44, (uint32_t)a1); return;
}

void sub_14450cb90(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_1429e8d30(a1)));
    if (__builtin_expect(!!(a2 != 0 && v1 != 0), 1)) {
        if ((uint8_t)sub_140c9da50(a2) != 0) {
            v2 = (void *)(v1 + 80);
            sub_142238940(v2, ((struct s_1400016d0_33 *)(sub_1415a98f0(a2)))); return;
        }
    }
    return;
}

void sub_14450cbe0(uint32_t a1, float a2)
{
    struct s_14450cbe0_32 *v1;

    v1 = (struct s_14450cbe0_32 *)sub_1429e8d30(a1);
    if (v1 != NULL) {
        v1->f0xac_32 = as_u32(a2);
    }
    return;
}

void sub_14450cc10(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = ((uint64_t)(sub_1429e8d30(a1)));
    if (v1 != 0) {
        local_18 = *(uint128_t *)a2;
        sub_142238840(((struct s_142238840_0 *)(v1 + 80)), &local_18);
    }
    return;
}

void sub_14450cc50(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = ((uint64_t)(sub_1429e8d30(a1)));
    if (v1 != 0) {
        v2 = *(uint128_u *)a2;
        if (v2 != 0) {
            *(uint64_u *)local_38 = v2;
            *(uint64_u *)&local_38[8] = (uint64_t)(v2 >> 64);
            if ((uint8_t)sub_14450ccf0(((struct s_1404372d0_0 *)(local_38))) != 0) {
                v3 = (void *)(v1 + 80);
                local_28 = 0;
                *(uint128_t *)local_38 = *(uint128_u *)a2;
                sub_142238980(((struct s_142238980_0 *)(v3)), ((struct s_1400016d0_33 *)(sub_140350170(((struct s_1404372d0_0 *)(local_38))))), &local_28);
            }
        }
    }
    return;
}

uint64_t sub_14450ccf0(struct s_1404372d0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1404372d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1, 0xb1389614);
}

void sub_14450cd20(uint32_t a1, uint8_t a2)
{
    struct s_142828e70_0 *v1;

    v1 = (struct s_142828e70_0 *)sub_145542460();
    if (v1 == NULL) {
        return;
    }
    if (a1 == 1) {
        sub_142828eb0(v1, a2); return;
    }
    if (a1 == 0) {
        sub_142828e70(v1, a2); return;
    }
    return;
}
