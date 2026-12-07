#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400f0100.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141363800.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/system/system_14146ee00.h"
#include "americas/src/sub_story/game/task/ai_141733d90.h"
#include "americas/src/sub_story/game/script/script_1418517d0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/physics/physics_1418be210.h"
#include "americas/src/sub_story/game/peds/peds_141bef8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fc6d00.h"
#include "americas/src/sub_story/game/network/network_14205bbe0.h"
#include "americas/src/sub_story/game/camera/camera_142144e00.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456ac830.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9e360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad72b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b140.h"

uint64_t sub_142b78a20(struct s_142b78a20_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7e4128590a47cc92;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_142b7bc90(&local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78a80(struct s_142b78a80_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xab22c6f2876507bd;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_142b7bc30(&local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78ae0(struct s_142b78ae0_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcf82a1e0e40a9013;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_142b7bb80(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78b40(struct s_142b78b40_0 *a1)
{
    struct s_142b78b40_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf4cdf374e3eb9e69;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b78b40_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_142b7bab0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78ba0(struct s_142b78ba0_0 *a1)
{
    struct s_142b78ba0_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x17a5fd5d6677f0c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b78ba0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_142b7b9e0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78c00(struct s_142b78c00_0 *a1)
{
    struct s_142b78c00_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x282fa1c2890cea5f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b78c00_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_142b7b970(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78c70(struct s_142b78c70_0 *a1)
{
    struct s_142b78c70_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6e0b2c1768b0da7b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b78c70_32 *)a1->f0x0_64;
    v2 = v1->f0x18_64;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_142b7b530(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78ce0(struct s_142b78ce0_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc2a9ec39c422a806;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_142b7b4d0)(&local_28,   &v1);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78d50(struct s_142b78d50_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc26c7e69cf94cbb1;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_142b7b470)(&local_28,   &v1);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78dc0(struct s_142b78dc0_0 *a1)
{
    struct s_142b78dc0_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x93c629215c54a852;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b78dc0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_141733d90)(&local_28, v2,   &v3);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v3;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78e30(struct s_142b78e30_0 *a1)
{
    struct s_142b78e30_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x127faa37e18754bc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b78e30_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_142b7b380)(&local_28, v2,   &v3);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v3;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78ea0(struct s_142b78ea0_0 *a1)
{
    struct s_142b78ea0_32 *v1;
    uint32_t v2, v3;
    uint64_t local_30;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3a3276e85ea2736e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b78ea0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_142b7b080(&local_30, &local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = local_30;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78f20(struct s_142b78f20_0 *a1)
{
    struct s_142b78f20_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3af90116c7183177;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b78f20_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    ((void (*)(FD_ANYARGS))sub_142b7b000)(&local_28, v2,   &v3);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v3;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b78f90(struct s_142b78f90_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb682036e53b403be;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_142b7afa0)(&local_28,   &v1);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79000(struct s_142b79000_0 *a1)
{
    struct s_142b79000_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5d3957fd8e8cfc2d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79000_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_142b7aef0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v3;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79070(struct s_142b79070_0 *a1)
{
    struct s_142b79070_32 *v1;
    uint64_t v2, v3, v5, v6;
    uint32_t v4;
    uint64_t local_20;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x41281b362479e5a8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79070_32 *)a1->f0x0_64;
    v3 = v1->f0x10_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_20 = v3;
    v4 = v1->f0x18_32;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_20 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_20 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = (struct s_142b79070_32 *)a1->f0x0_64;
        }
    }
    local_18 = *(uint128_u *)v1;
    sub_142b7a160(&local_18, &local_20, v4);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79130(struct s_142b79130_0 *a1)
{
    struct s_142b79130_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x39bf898f1305d8f6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79130_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_142b7a080(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79190(struct s_142b79190_0 *a1)
{
    struct s_142b79190_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe645c63385285f13;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79190_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_145a9e360(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b791f0(struct s_142b791f0_0 *a1)
{
    struct s_142b791f0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd525d75318b2353c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b791f0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_142b79f40(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79260(struct s_142b79260_0 *a1)
{
    struct s_142b79260_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4206462198644846;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79260_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_142b79e80(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b792c0(struct s_142b792c0_0 *a1)
{
    struct s_142b792c0_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x763a381e2860ff6b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b792c0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_142b79dc0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79320(struct s_142b79320_0 *a1)
{
    struct s_142b79320_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5f3b5e8b3a87f93a;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79320_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_142b79d00(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79380(struct s_142b79380_0 *a1)
{
    struct s_142b79380_32 *v1;
    uint32_t v2, v3, v4;
    bool v5;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x51dc189b5d8aec27;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79380_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    local_28 = *(uint128_u *)((void *)v1 + 40);
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    v5 = v1->f0x20_32 != 0;
    local_38 = *(uint128_u *)v1;
    sub_142b79ba0(&local_38, v4, v3, v5, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79400(struct s_142b79400_0 *a1)
{
    struct s_142b79400_32 *v1;
    uint32_t v2, v4, v5;
    uint128_t v3;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7d6d6c67fd875d32;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79400_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    local_28 = *(uint128_u *)((void *)v1 + 48);
    v3 = v1->f0x18_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x10_32;
    v6 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_32 != 0);
    local_38 = *(uint128_u *)v1;
    sub_142b79a20(&local_38, v5, v3, v6, v4 != 0, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79490(struct s_142b79490_0 *a1)
{
    struct s_142b79490_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3d6794180dcb4191;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79490_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    local_28 = *(uint128_u *)((void *)v1 + 40);
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    v5 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_32 != 0);
    local_38 = *(uint128_u *)v1;
    sub_142b798e0(&local_38, v4, v3, v5, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79510(struct s_142b79510_0 *a1)
{
    struct s_142b79510_32 *v1;
    uint32_t v2, v4, v5;
    uint128_t v3;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xae3c5dd8d5a27ca5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79510_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    local_28 = *(uint128_u *)((void *)v1 + 48);
    v3 = v1->f0x18_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x10_32;
    v6 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v1->f0x20_32 != 0);
    local_38 = *(uint128_u *)v1;
    sub_145b3b140(&local_38, v5, v3, v6, v4 != 0, &local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b795a0(struct s_142b795a0_0 *a1)
{
    struct s_142b795a0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe328b8ceb1fc19fa;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b795a0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_142b79710(&local_28, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_142b79600(struct s_142b79600_0 *a1)
{
    struct s_142b79600_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    uint32_t v6, v7;
    uint64_t local_20;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x610e49ffc0081a6c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_142b79600_32 *)a1->f0x0_64;
    v3 = v1->f0x20_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_142b79600_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x18_32;
    v7 = v1->f0x10_32;
    local_18 = *(uint128_u *)v1;
    v8 = sub_145ad72b0(&local_18, v7, v6, &local_20);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}

int8_t sub_142b796d0(struct s_142b796d0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v5;
    uint8_t v4;

    v1 = a1->f0x4_32;
    if (((uint8_t)v1 & 0xf) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 4;
        a1->f0x4_32 = v3;
        v2 = v3;
    }
    if ((v2 & 0xf) == 4) {
        v4 = a1->f0x8_8;
        if ((v4 & 2) == 0) {
            a1->f0x8_8 = v4 & 0xfc;
            v5 = a1->f0x0_32;
            *(uint8_t *)a3 = v5 != *(uint32_u *)a2;
            sub_1404610e0(a1, *(uint32_u *)a2);
            return 1;
        }
    }
    return 0;
}

void sub_142b79710(struct s_142b79710_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1, v2;
    struct s_142b79710_32 *v3;
    uint32_t v4, v6;
    struct s_142b79710_33 *v5;
    struct s_142b79710_34 *v7;
    float v8;
    bool v9;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b79710_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_142b79710_33 *)sub_145049640(v4);
        if (v5 != NULL) goto L_b6;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_142b79710_33 *)sub_145049640(v6);
    if (v5 == NULL) {
        return;
    }
L_b6:
    v7 = (struct s_142b79710_34 *)sub_1414498f0(v5->f0x14c_32, v5->f0x150_64, a2);
    if (v7 == NULL) {
        return;
    }
    v8 = *(float_u *)(*(uint64_u *)(v7->f0x0_64 + 16) + 8);
    v9 = f32_unordered(v8, as_f32((uint32_t)a3));
    if (f32_lessgreater(v8, as_f32((uint32_t)a3)) || v9) {
        sub_142b79860(v7, a3); return;
    }
    sub_142b79830(v7); return;
}

void sub_142b79830(struct s_142b79830_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        a1->f0x8_64 = 0;
        a1->f0x1a_8 = 1;
    }
    return;
}

void sub_142b79860(struct s_142b79860_0 *a1, float a2)
{
    sub_142b79890(a1);
    *(float_u *)a1->f0x8_64 = a2;
    a1->f0x1a_8 = 1;
    return;
}

void sub_142b79890(struct s_142b79890_0 *a1)
{
    struct s_142b79890_32 *v1;
    struct s_142b79890_34 *v2;

    if (a1->f0x8_64 == 0) {
        v1 = (struct s_142b79890_32 *)sub_144f97130(16);
        if (v1 != NULL) {
            v2 = *(ptr_u *)(a1->f0x0_64 + 16);
            v1->f0x0_32 = v2->f0x8_32;
            v1->f0x4_32 = v2->f0xc_32;
            v1->f0x8_32 = v2->f0x10_32;
            v1->f0xc_32 = v2->f0x14_32;
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    return;
}

void sub_142b798e0(struct s_142b798e0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v2, v9, v10, v11;
    struct s_142b798e0_32 *v3;
    uint32_t v4, v6, v8;
    struct s_1400f0100_0 *v5;
    struct s_142b798e0_33 *v7;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    local_48 = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b798e0_32 *)sub_140d35050(local_50);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_1400f0100_0 *)sub_145049640(v4);
        if (v5 != NULL) goto L_b6;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_1400f0100_0 *)sub_145049640(v6);
    if (v5 == NULL) {
        return;
    }
L_b6:
    v7 = (struct s_142b798e0_33 *)a5;
    v8 = a6;
    v9 = v7->f0x0_64;
    v10 = v7->f0x8_64;
    *(uint64_u *)local_50 = v9;
    local_48 = v10;
    if (v9 == 0) {
        v11 = 0;
    } else {
        v11 = sub_140350170(local_50);
    }
    *(uint32_u *)local_50 = 0;
    *(uint32_u *)&local_50[4] = v8;
    sub_1450e1440(&local_48, 0);
    sub_1437fd500(v5, a2, a3, a4, v11, local_50);
    return;
}

void sub_142b79a20(struct s_142b79a20_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2, v11, v12, v13;
    struct s_142b79a20_32 *v3;
    uint32_t v4, v6, v9;
    struct s_142b79a20_33 *v5;
    struct s_14205bbe0_1 *v7;
    struct s_142b79a20_34 *v8;
    uint8_t v10;
    uint8_t local_60[8];
    uint64_t local_58;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_60 = v1;
    local_58 = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b79a20_32 *)sub_140d35050(local_60);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_142b79a20_33 *)sub_145049640(v4);
        if (v5 != NULL) goto L_b6;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_142b79a20_33 *)sub_145049640(v6);
    if (v5 == NULL) {
        return;
    }
L_b6:
    v7 = (struct s_14205bbe0_1 *)sub_1414498f0(v5->f0x14c_32, v5->f0x150_64, a2);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142b79a20_34 *)a6;
    v9 = a7;
    v10 = a5;
    v11 = v8->f0x0_64;
    v12 = v8->f0x8_64;
    *(uint64_u *)local_60 = v11;
    local_58 = v12;
    if (v11 == 0) {
        v13 = 0;
    } else {
        v13 = sub_140350170(local_60);
    }
    *(uint32_u *)local_60 = 0;
    *(uint32_u *)&local_60[4] = v9;
    sub_1450e1440(&local_58, 0);
    sub_14205bbe0(v5, v7, a3, a4, v10, v13, local_60, 1);
    return;
}

void sub_142b79ba0(struct s_142b79ba0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v2, v10, v11, v12;
    struct s_142b79ba0_32 *v3;
    uint32_t v4, v6, v9;
    struct s_142b79ba0_33 *v5;
    struct s_14205bbe0_1 *v7;
    struct s_142b79ba0_34 *v8;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    local_48 = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b79ba0_32 *)sub_140d35050(local_50);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_142b79ba0_33 *)sub_145049640(v4);
        if (v5 != NULL) goto L_b6;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_142b79ba0_33 *)sub_145049640(v6);
    if (v5 == NULL) {
        return;
    }
L_b6:
    v7 = (struct s_14205bbe0_1 *)sub_1414498f0(v5->f0x14c_32, v5->f0x150_64, a2);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142b79ba0_34 *)a5;
    v9 = a6;
    v10 = v8->f0x0_64;
    v11 = v8->f0x8_64;
    *(uint64_u *)local_50 = v10;
    local_48 = v11;
    if (v10 == 0) {
        v12 = 0;
    } else {
        v12 = sub_140350170(local_50);
    }
    *(uint32_u *)local_50 = 0;
    *(uint32_u *)&local_50[4] = v9;
    sub_1450e1440(&local_48, 0);
    sub_1437fd400(v5, v7, a3, a4, v12, local_50);
    return;
}

void sub_142b79d00(struct s_142b79d00_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_142b79d00_32 *v3;
    uint32_t v4, v6;
    struct s_142b79d00_33 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b79d00_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_142b79d00_33 *)sub_145049640(v4);
        if (v5 != NULL) {
            v5->f0x2b0_8 = (v5->f0x2b0_8 & 0xfe) | (a2 ^ 1);
            return;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_142b79d00_33 *)sub_145049640(v6);
    if (v5 != NULL) {
        v5->f0x2b0_8 = (v5->f0x2b0_8 & 0xfe) | (a2 ^ 1);
    }
    return;
}

void sub_142b79dc0(struct s_142b79dc0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_142b79dc0_32 *v3;
    uint32_t v4, v6;
    struct s_142b79dc0_33 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b79dc0_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_142b79dc0_33 *)sub_145049640(v4);
        if (v5 != NULL) {
            v5->f0x2b0_8 = (v5->f0x2b0_8 & 0xfb) | ((a2 ^ 1) << 2);
            return;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_142b79dc0_33 *)sub_145049640(v6);
    if (v5 != NULL) {
        v5->f0x2b0_8 = (v5->f0x2b0_8 & 0xfb) | ((a2 ^ 1) << 2);
    }
    return;
}

void sub_142b79e80(struct s_142b79e80_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_142b79e80_32 *v3;
    uint32_t v4, v6;
    struct s_142b79e80_33 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b79e80_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_142b79e80_33 *)sub_145049640(v4);
        if (v5 != NULL) {
            v5->f0x2b0_8 = (v5->f0x2b0_8 & 0xfd) | ((a2 ^ 1) << 1);
            return;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_142b79e80_33 *)sub_145049640(v6);
    if (v5 != NULL) {
        v5->f0x2b0_8 = (v5->f0x2b0_8 & 0xfd) | ((a2 ^ 1) << 1);
    }
    return;
}

int8_t sub_142b79f40(struct s_142b79f40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_142b79f40_32 *v3;
    uint32_t v4, v5, v6;
    struct s_142b79f40_33 *v7;
    uint8_t local_58[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142b79f40_32 *)sub_140d35050(local_58);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        if (sub_145049640(v4) != 0) goto L_b6;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v5 = v3->f0x9c_32;
    } else {
        v5 = v4;
    }
    if (sub_145049640(v5) == 0) {
        return 0;
    }
L_b6:
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[40] = 0;
    sub_1403dd990(local_58, &g_14a020cb0, v3, a2);
    v6 = *(uint32_u *)&g_14a020ce0;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a020cd8 + ((uint64_t)(a3 % v6) << 3));
    if (v7 == NULL) {
        return 0;
    }
    while (v7->f0x0_32 != a3) {
        v7 = (struct s_142b79f40_33 *)v7->f0x30_64;
        if (v7 == NULL) {
            return 0;
        }
    }
    sub_1412cc0e0((void *)v7 + 8, local_58);
    return 1;
}

void sub_142b7a080(struct s_142b7a080_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_142b7a080_32 *v3;
    uint32_t v4, v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b7a080_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        if (sub_145049640(v4) != 0) {
            v5 = v4;
            sub_141363b10(v5, a2); return;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v5 = v3->f0x9c_32;
    } else {
        v5 = v4;
    }
    if (sub_145049640(v5) != 0) {
        sub_141363b10(v5, a2); return;
    }
    return;
}

void sub_142b7a140(struct s_142b7a140_0 *a1, uint128_t a2)
{
    a1->f0x200_32 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_142b7a160(struct s_142b7a160_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v8;
    struct s_142b7a160_33 *v3;
    uint32_t v4, v6;
    struct s_140dd76f0_0 *v5;
    uint8_t local_1868[12];
    uint8_t local_1858[6180];

    __chkstk();
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_1858 = v1;
    *(uint64_u *)&local_1858[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b7a160_33 *)sub_140d35050(local_1858);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_140dd76f0_0 *)sub_145049640(v4);
        if (v5 != NULL) goto L_b6;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_140dd76f0_0 *)sub_145049640(v6);
    if (v5 == NULL) {
        return;
    }
L_b6:
    sub_14053f620(local_1858);
    *(uint64_u *)&local_1858[5632] = 1000;
    *(uint64_u *)&local_1858[5640] = 123;
    *(uint32_u *)&local_1858[6140] = 0x1ffff;
    *(uint64_u *)&local_1858[6144] = 0;
    *(uint64_u *)&local_1858[6152] = 0x100000000;
    *(uint32_u *)&local_1858[6160] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v8 = *(uint64_u *)v7;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        *(uint32_u *)&local_1858[6164] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint64_u *)v7;
    }
    if (v8 == 0) {
        *(uint32_u *)&local_1858[6168] = 0;
    }
    *(uint8_t *)&local_1858[6172] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = *(uint64_u *)v7;
    }
    if (v8 == 0) {
        *(uint32_u *)&local_1858[6176] = 0;
    }
    *(uint8_t *)&local_1858[6164] = *(uint8_t *)&local_1858[6164] | 1;
    sub_142b7a3a0(local_1858, *(uint64_u *)a2 + 8, v5);
    *(uint32_u *)&local_1868[8] = a3;
    sub_140dd76f0(v5, local_1858, local_1868, 0);
    *(uint64_u *)&local_1858[5640] = 123;
    sub_1404b6840(local_1858);
    return;
}

void sub_142b7a3a0(struct s_142b7a3a0_0 *a1, struct s_142b7a3a0_1 *a2, struct s_142b7a3a0_2 *a3)
{
    uint8_t v1, v2;
    void *v3, *v4, *v5;

    if ((uint8_t)sub_1406382f0(a1->f0x15f0_8) != 0) {
        sub_140638300(a1);
    }
    sub_142b7a480((void *)a1 + 5632, a2, a3);
    if (a2->f0x30_64 != 0) {
        v1 = atomic_xchg8((uint64_t)&a1->f0x15e8_8, 1);
        if (v1 != 1) {
            sub_142b7a580(a1, a2->f0x30_64 + 8, a3->f0x8_64);
            v2 = atomic_cas8((uint64_t)&a1->f0x15e8_8, 1, 2);
        }
    }
    v3 = (void *)a2->f0x38_64;
    if (v3 != NULL) {
        sub_142b7aa10((void *)a1 + 4880, v3 + 8);
        a1->f0x15ea_8 = a1->f0x15ea_8 | 1;
    }
    v4 = (void *)a2->f0x40_64;
    if (v4 != NULL) {
        sub_142b7aa30((void *)a1 + 4912, v4 + 8);
        a1->f0x15ea_8 = a1->f0x15ea_8 | 2;
    }
    v5 = (void *)a2->f0x48_64;
    if (v5 != NULL) {
        sub_142b7aad0((void *)a1 + 5488, v5 + 8, a3->f0x8_64);
        a1->f0x15ea_8 = a1->f0x15ea_8 | 8;
    }
    return;
}

void sub_142b7a480(struct s_142b7a480_0 *a1, struct s_142b7a480_1 *a2, struct s_142b7a480_2 *a3)
{
    uint64_t v1, v2, v10;
    uint32_t v3, v7, v9, v11;
    struct s_142b7a480_32 *v4;
    uint8_t v5;
    struct s_142b7a480_33 *v6;
    struct s_142b7a480_34 *v8;
    uint8_t local_38[16];

    a1->f0x200_64 = a2->f0x0_64;
    v1 = a2->f0xc_64;
    a1->f0x20c_32 = a2->f0x8_32;
    v2 = a2->f0x14_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = (struct s_142b7a480_32 *)sub_140350170(local_38);
        if (v4 == NULL) {
            v3 = 0x1ffff;
        } else {
            v5 = v4->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v3 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
    }
    a1->f0x1fc_32 = v3;
    v8 = (struct s_142b7a480_34 *)a2->f0x20_64;
    if (v8 == NULL || v8->f0x8_32 == 0) {
        sub_142b7aed0(a1, a2->f0x28_8); return;
    }
    v9 = 0;
    do {
        v10 = sub_1414498f0(a3->f0x14c_32, a3->f0x150_64, *(uint32_u *)((void *)v8 + v8->f0x10_32 * v9 + 40));
        if (v10 != 0) {
            sub_14053f650(a1, *(uint64_u *)v10);
            v8 = (struct s_142b7a480_34 *)a2->f0x20_64;
        }
        v11 = v9 + 1;
        v9 = v11;
    } while (v9 < v8->f0x8_32);
    sub_142b7aed0(a1, a2->f0x28_8); return;
}

void sub_142b7a580(struct s_142b7a580_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    struct s_14010a630_0 *v2;
    uint64_t v3, v4, v8, v19, v21, v30, v60, v61;
    uint32_t v5, v24;
    struct s_142b7a580_32 *v6;
    int16_t v7, v20, v64, v65, v66;
    uint128_t v9, v10, v11, v12, v15, v16, v17, v18, v22, v23, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59;
    struct s_142b7a580_33 *v13;
    struct s_142b7a580_35 *v14;
    struct s_142b7a580_36 *v62;
    struct s_142b7a580_38 *v63;
    uint64_t local_d0;

    v1 = (void *)(a3 & 0xfffffffffffffff0);
    v2 = (struct s_14010a630_0 *)sub_144e258f0(v1);
    v3 = sub_14010a630(v2, *(uint32_u *)a2);
    sub_144e25ab0(v2, &local_d0, (uint32_t)v3);
    v4 = local_d0;
    a1->f0x30_64 = v4;
    v5 = (uint16_t)v4;
    v6 = *(ptr_u *)&g_14abbf348;
    v7 = (uint32_t)v4 >> 16;
    v8 = v6->f0x28_64 + ((uint32_t)(uint16_t)v4 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v8 + 8) != (uint16_t)(v4 >> 16)), 0)) {
        v9 = 0;
        v10 = 0x3f800000;
        v11 = 0x3f80000000000000;
        v12 = u128(0x3f800000, 0x0);
    } else {
        v13 = *(ptr_u *)v8;
        if (v13 == NULL) {
            v9 = 0;
            v10 = 0x3f800000;
            v11 = 0x3f80000000000000;
            v12 = u128(0x3f800000, 0x0);
        } else {
            v14 = *(ptr_u *)(v13->f0x8_64 + 32);
            if (v14 == NULL) {
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0;
            } else {
                v19 = v4 >> 32;
                if ((((uint16_t)(v4 >> 32) == 0xfffe) | (v14->f0x10_8 != 6)) != 0) {
                    v15 = 0x3f800000;
                    v16 = 0x3f80000000000000;
                    v17 = u128(0x3f800000, 0x0);
                    v18 = 0;
                } else {
                    v20 = (uint16_t)sub_1403dc2f0(v13, v19);
                    if (v20 == 0xffff) {
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0;
                    } else if (v20 >= v14->f0x9a_16) {
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0;
                    } else {
                        v21 = v14->f0x78_64 + ((uint32_t)v20 << 6);
                        v15 = *(uint128_t *)v21;
                        v16 = *(uint128_t *)(v21 + 16);
                        v17 = *(uint128_t *)(v21 + 32);
                        v18 = *(uint128_t *)(v21 + 48);
                    }
                }
            }
            v22 = *(uint128_t *)((void *)v13 + 128);
            v23 = *(uint128_t *)((void *)v13 + 80);
            v24 = a1->f0x30_32;
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v22);
            v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
            v29 = v_fround_rtz32x4(v_fmul32x4(v26, v28));
            v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v31 = ((uint128_t)v30 << 64) | v30;
            v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v31, 0, 1, 2, 4);
            v33 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_shuffle32x4(0, *(uint128_u *)((void *)v13 + 96), 4, 5, 6, 3);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            v39 = rcpps(v38);
            v40 = v_select32x4(v_fcmp_oeq32x4(v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39));
            v41 = v_fmul32x4(v15, v40);
            v42 = v_fmul32x4(v16, v40);
            v43 = v_fmul32x4(v17, v40);
            v44 = (uint32_t)v41;
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v43;
            v47 = (uint32_t)v18;
            v48 = v_shuffle32x4(0, *(uint128_u *)((void *)v13 + 112), 4, 5, 6, 3);
            v49 = v_fmuladd32x4(v48, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v32)));
            v50 = v_shuffle32x4(v49, v31, 0, 1, 2, 4);
            v51 = v_fround_rtz32x4(v_fmul32x4(v50, v28));
            v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
            v9 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32), 0, 1, 2, 7);
            v5 = (uint16_t)v24;
            v10 = v_fmuladd32x4(v48, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23)));
            v11 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmuladd32x4(v48, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
            v7 = v24 >> 16;
            v6 = *(ptr_u *)&g_14abbf348;
        }
    }
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v53, v53, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)), *(uint128_u *)(a2 + 16));
    v55 = v_shuffle32x4(v_fmul32x4(v54, v10), 0, 0, 1, 2, 7);
    v56 = v_shuffle32x4(v_fmul32x4(v54, v11), 0, 0, 1, 2, 7);
    v57 = v_shuffle32x4(v_fmul32x4(v54, v12), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v56, 0, 2, 4, 6), v_shuffle32x4(v57, v56, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v55, v56, 0, 2, 4, 6), v_shuffle32x4(v55, v56, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 16) = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)(a2 + 32);
    v60 = v6->f0x28_64 + (v5 << 4);
    if (*(uint16_u *)(v60 + 8) != v7) {
        v61 = 0;
        a1->f0x38_64 = v61;
        return;
    }
    v62 = *(ptr_u *)v60;
    if (v62 == NULL) {
        v61 = 0;
        a1->f0x38_64 = v61;
        return;
    }
    v63 = *(ptr_u *)(v62->f0x8_64 + 32);
    if (v63 == NULL) {
        v61 = 0;
        a1->f0x38_64 = v61;
        return;
    }
    if (v63->f0x10_8 == 6) {
        v64 = a1->f0x34_16;
        if (v64 != 0xfffe) {
            v65 = (uint16_t)sub_1403dc2f0(v62, v64);
            if (v65 == 0xffff || v65 >= v63->f0x9a_16) {
                v61 = 0;
                a1->f0x38_64 = v61;
                return;
            }
            v63 = *(ptr_u *)(v63->f0x70_64 + ((uint64_t)v65 << 3));
            if (v63 == NULL) {
                v61 = 0;
                a1->f0x38_64 = v61;
                return;
            }
        }
    }
    v66 = a1->f0x36_16;
    v61 = VCALL(v63, 9)(v63, v66 != 0xffff ? (uint32_t)v66 : 0);
    a1->f0x38_64 = v61;
    return;
}

void sub_142b7aa10(struct s_142b7aa10_0 *a1, struct s_142b7aa10_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x18_64 = a2->f0x10_64;
    return;
}

void sub_142b7aa30(struct s_142b7aa30_0 *a1, struct s_142b7aa30_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v7;
    struct s_142b7aa30_32 *v4;
    uint8_t v5;
    struct s_142b7aa30_33 *v6;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = (struct s_142b7aa30_32 *)sub_140350170(local_20);
        if (v4 == NULL) {
            v3 = 0x1ffff;
        } else {
            v5 = v4->f0x30_8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
            v7 = (uint32_t)(((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v3 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        }
    }
    a1->f0x10_32 = v3;
    a1->f0x14_32 = a2->f0x10_32;
    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 32);
    a1->f0x18_32 = a2->f0x30_32;
    return;
}

void sub_142b7aad0(struct s_142b7aad0_0 *a1, struct s_142b7aad0_1 *a2, uint64_t a3)
{
    void *v1;
    struct s_14010a630_0 *v2;
    uint64_t v3, v4, v5, v16, v18, v26;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55;
    struct s_142b7aad0_33 *v10;
    struct s_142b7aad0_35 *v11;
    int16_t v17;
    uint64_t local_d0;

    v1 = (void *)(a3 & 0xfffffffffffffff0);
    v2 = (struct s_14010a630_0 *)sub_144e258f0(v1);
    v3 = sub_14010a630(v2, a2->f0x0_32);
    sub_144e25ab0(v2, &local_d0, (uint32_t)v3);
    v4 = local_d0;
    a1->f0x30_64 = v4;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)), 0)) {
        v6 = 0;
        v7 = 0x3f800000;
        v8 = 0x3f80000000000000;
        v9 = u128(0x3f800000, 0x0);
    } else {
        v10 = *(ptr_u *)v5;
        if (v10 == NULL) {
            v6 = 0;
            v7 = 0x3f800000;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
        } else {
            v11 = *(ptr_u *)(v10->f0x8_64 + 32);
            if (v11 == NULL) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else {
                v16 = v4 >> 32;
                if ((((uint16_t)(v4 >> 32) == 0xfffe) | (v11->f0x10_8 != 6)) != 0) {
                    v12 = 0x3f800000;
                    v13 = 0x3f80000000000000;
                    v14 = u128(0x3f800000, 0x0);
                    v15 = 0;
                } else {
                    v17 = (uint16_t)sub_1403dc2f0(v10, v16);
                    if (v17 == 0xffff) {
                        v12 = 0x3f800000;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                        v15 = 0;
                    } else if (v17 >= v11->f0x9a_16) {
                        v12 = 0x3f800000;
                        v13 = 0x3f80000000000000;
                        v14 = u128(0x3f800000, 0x0);
                        v15 = 0;
                    } else {
                        v18 = v11->f0x78_64 + ((uint32_t)v17 << 6);
                        v12 = *(uint128_t *)v18;
                        v13 = *(uint128_t *)(v18 + 16);
                        v14 = *(uint128_t *)(v18 + 32);
                        v15 = *(uint128_t *)(v18 + 48);
                    }
                }
            }
            v19 = *(uint128_t *)((void *)v10 + 128);
            v20 = *(uint128_t *)((void *)v10 + 80);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v19);
            v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
            v25 = v_fround_rtz32x4(v_fmul32x4(v22, v24));
            v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
            v27 = ((uint128_t)v26 << 64) | v26;
            v28 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v27, 0, 1, 2, 4);
            v29 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 96), 4, 5, 6, 3);
            v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
            v35 = rcpps(v34);
            v36 = v_select32x4(v_fcmp_oeq32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
            v37 = v_fmul32x4(v12, v36);
            v38 = v_fmul32x4(v13, v36);
            v39 = v_fmul32x4(v14, v36);
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v39;
            v43 = (uint32_t)v15;
            v44 = v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 112), 4, 5, 6, 3);
            v45 = v_fmuladd32x4(v44, v_shuffle32x4(v15, v15, 2, 2, 2, 2), v_fmuladd32x4(v33, v_shuffle32x4(v15, v15, 1, 1, 1, 1), v_fmuladd32x4(v20, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v28)));
            v46 = v_shuffle32x4(v45, v27, 0, 1, 2, 4);
            v47 = v_fround_rtz32x4(v_fmul32x4(v46, v24));
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v6 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v28), 0, 1, 2, 7);
            v7 = v_fmuladd32x4(v44, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v20)));
            v8 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7);
        }
    }
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v49, v49, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)((void *)a2 + 16));
    v51 = v_shuffle32x4(v_fmul32x4(v50, v7), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_fmul32x4(v50, v8), 0, 0, 1, 2, 7);
    v53 = v_shuffle32x4(v_fmul32x4(v50, v9), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v51, v52, 0, 2, 4, 6), v_shuffle32x4(v51, v52, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x38_32 = a2->f0x30_32;
    return;
}

int32_t sub_142b7aed0(struct s_142b7aed0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x214_32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = v1 | 1;
    } else {
        v2 = v1 & 0xfffffffe;
    }
    a1->f0x214_32 = v2;
    return v2;
}

uint128_t sub_142b7aef0(struct s_142b7aef0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v8;
    uint128_t v3;
    struct s_142b7aef0_32 *v4;
    struct s_142b7aef0_33 *v5;
    struct s_142b7aef0_34 *v6;
    float v7, v9;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_142b7aef0_32 *)sub_140d35050(local_28);
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_142b7aef0_33 *)sub_144db7b80(v4->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_142b7aef0_34 *)sub_1414498f0(v5->f0x14c_32, v5->f0x150_64, a2);
        if (v6 == NULL) {
            v3 = 0;
        } else {
            v7 = v6->f0x10_f32;
            v8 = v6->f0x8_64;
            if (v8 == 0) {
                v8 = *(uint64_u *)(v6->f0x0_64 + 16) + 8;
            }
            v9 = v7 / *(float_u *)v8;
            v3 = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
        }
    }
    return v3;
}

void sub_142b7afa0(struct s_142b7afa0_0 *a1)
{
    uint64_t v1, v2;
    struct s_142b7afa0_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142b7afa0_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            (void)(sub_144db7b80(v3->f0x9c_32) == 0);
        }
    }
    return;
}

void sub_142b7b000(struct s_142b7b000_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_142b7b000_32 *v3;
    struct s_142b7b000_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142b7b000_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = (struct s_142b7b000_33 *)sub_144db7b80(v3->f0x9c_32);
            if (v4 != NULL) {
                (void)(sub_1414498f0(v4->f0x14c_32, v4->f0x150_64, a2) == 0);
            }
        }
    }
    return;
}

void sub_142b7b080(void *a1, struct s_142b7b080_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_142b7b080_32 *v1, *v3, *v4, *v8, *v9;
    uint64_t v2, v10, v11, v12;
    uint32_t v5;
    struct s_142b7b080_33 *v6;
    void *v7;
    uint8_t local_68[48];

    v1 = (struct s_142b7b080_32 *)a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(ptr_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 != NULL) {
        v3 = (struct s_142b7b080_32 *)sub_140d35050(local_68);
        if (v3 != NULL) {
            v4 = (struct s_142b7b080_32 *)sub_144db7b80(v3->f0x9c_32);
            v5 = *(uint32_u *)&g_14a020ce0;
            if (v5 != 0) {
                v6 = *(ptr_u *)(*(uint64_u *)&g_14a020cd8 + ((uint64_t)(a4 % v5) << 3));
                for (; v6 != NULL; v6 = v6->f0x30_64) {
                    if (v6->f0x0_32 != a4) continue;
                    v7 = (void *)v6 + 8;
                    if (v4 != NULL) {
                        *(uint128_t *)local_68 = 0;
                        *(uint32_u *)&local_68[16] = 0;
                        *(uint128_u *)&local_68[24] = 0;
                        *(uint64_u *)&local_68[40] = 0;
                        sub_140178040(local_68, &g_14a020cb0, v3, a3);
                        v8 = (struct s_142b7b080_32 *)sub_1456ac830(v7, local_68);
                        if (v8 == NULL) break;
                        sub_142b7b1e0(v8, a1);
                        return;
                    }
                    v9 = (struct s_142b7b080_32 *)sub_144fb4770(sub_140389ab0(v3) + 88, v7, a3);
                    if (v9 == NULL) break;
                    sub_142b7b1e0(v9, a1); return;
                }
            }
        }
    }
    v10 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v10 != 0) {
        return;
    }
    v11 = *(uint64_u *)&g_14abce1e8;
    v12 = (uint64_t)a1 - v11;
    if (((v12 > 0xffffff) | ((uint64_t)a1 < v11)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
    return;
}

void sub_142b7b1e0(struct s_142b7b1e0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142b7b1e0_32 *v2, *v6, *v10;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v13;
    uint64_t local_20;

    *(uint64_u *)a2 = 0;
    v1 = ((int32_t)(a1->f0x4_32 << 28) >> 28) - 1;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_1407cd470(&local_20, &g_14abc45b8);
        v2 = (struct s_142b7b1e0_32 *)local_20;
        v3 = *(uint64_u *)&g_14abce178;
        *(ptr_u *)a2 = v2;
        if (((v3 + 0x1fffff >= (uint64_t)v2) & (v3 <= (uint64_t)v2)) == 1) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)a2 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)a2 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                v2 = *(ptr_u *)a2;
            }
        }
        v2->f0x8_8 = a1->f0x0_8;
        break;
    case 1:
        sub_1407cd470(&local_20, &g_14abc44a8);
        v7 = *(uint64_u *)&g_14abce178;
        v6 = (struct s_142b7b1e0_32 *)local_20;
        *(ptr_u *)a2 = v6;
        if (((v7 + 0x1fffff >= (uint64_t)v6) & (v7 <= (uint64_t)v6)) == 1) {
            v8 = *(uint64_u *)&g_14abce1e8;
            v9 = (uint64_t)a2 - v8;
            if (((v9 > 0xffffff) | ((uint64_t)a2 < v8)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                v6 = *(ptr_u *)a2;
            }
        }
        v6->f0x8_32 = a1->f0x0_32;
        break;
    case 2: case 3:
        sub_1407cd470(&local_20, &g_14abc4288);
        v10 = (struct s_142b7b1e0_32 *)local_20;
        v11 = *(uint64_u *)&g_14abce178;
        *(ptr_u *)a2 = v10;
        if (((v11 + 0x1fffff >= (uint64_t)v10) & (v11 <= (uint64_t)v10)) == 1) {
            v12 = *(uint64_u *)&g_14abce1e8;
            v13 = (uint64_t)a2 - v12;
            if (((v13 > 0xffffff) | ((uint64_t)a2 < v12)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
                v10 = *(ptr_u *)a2;
            }
        }
        v10->f0x8_32 = a1->f0x0_32;
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_142b7b380(struct s_142b7b380_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_142b7b380_32 *v3;
    struct s_142b7b380_33 *v4;
    struct s_142b7b380_36 *v5;
    struct s_142b7b380_34 *v6;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142b7b380_32 *)sub_140d35050(local_38);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_142b7b380_33 *)sub_144db7b80(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = (struct s_142b7b380_36 *)sub_140389ab0(v3);
            (void)(sub_142b7b440(v5->f0x1c_32, v5->f0x20_64, a2) == 0);
        } else {
            v6 = (struct s_142b7b380_34 *)sub_1414498f0(v4->f0x14c_32, v4->f0x150_64, a2);
        }
    }
    return;
}

void *sub_142b7b440(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 * 152;
        do {
            if (*(uint32_u *)a2 == a3) {
                return a2;
            }
            a2 = a2 + 152;
            v1 = v1 - 152;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_142b7b470(struct s_142b7b470_0 *a1)
{
    uint64_t v1, v2;
    struct s_142b7b470_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142b7b470_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            (void)(sub_144db7b80(v3->f0x9c_32) == 0);
        }
    }
    return;
}

void sub_142b7b4d0(struct s_142b7b4d0_0 *a1)
{
    uint64_t v1, v2;
    struct s_142b7b4d0_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142b7b4d0_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            (void)(sub_144db7b80(v3->f0x9c_32) == 0);
        }
    }
    return;
}

int32_t sub_142b7b530(struct s_142b7b530_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t v1, v2, v5, v8, v11, v12, v15, v23, v28, v29;
    struct s_142b7b530_32 *v3;
    struct s_1400f0100_0 *v4;
    struct s_142b7b530_33 *v6;
    uint32_t v7, v10, v17, v19, v20, v24, v27;
    void *v9, *v13, *v14, *v16, *v18, *v21, *v22, *v25, *v26;
    uint32_t local_26c;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_250[16];
    uint8_t local_240[512];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_250 = v1;
    *(uint64_u *)&local_250[8] = v2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    local_26c = a2;
    v3 = (struct s_142b7b530_32 *)sub_140d35050(local_250);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1400f0100_0 *)sub_144db7b80(v3->f0x9c_32);
    v5 = sub_142b7b820();
    if (v5 == 0) {
        return 0;
    }
    local_260 = a3;
    local_268 = v5;
    if (v4 == NULL) {
        v6 = (struct s_142b7b530_33 *)sub_140389ab0(v3);
        v7 = v6->f0x1c_32;
        if (v7 == 0) {
            sub_141899e20(local_260, 0, local_268);
            return 0;
        }
        v8 = (uint64_t)v7 * 152;
        v9 = (void *)v6->f0x20_64;
        v10 = local_26c;
        local_258 = v8;
        rbp = 0;
        v11 = 0;
        v12 = 0;
        v13 = NULL;
        do {
            v14 = v9 + rbp;
            if (*(uint32_u *)(v6->f0x30_64 + (uint64_t)*(uint32_u *)(v14 + 12) * 24) != v10) goto continue_b24;
            v15 = (uint32_t)v11;
            if (__builtin_expect(!!((uint32_t)v11 != (uint32_t)v12), 0)) {
                v16 = v13;
            } else {
                v12 = ((uint32_t)v11 < 2 ? 1 : (uint32_t)v11 >> 1) + (uint32_t)v11;
                v16 = (void *)sub_144d9c140(4, v12 << 2);
                if ((uint32_t)v11 != 0) {
                    memcpy(v16, v13, v15 << 2);
                }
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
                v8 = local_258;
                v10 = local_26c;
            }
            *(uint32_u *)(v16 + (v15 << 2)) = *(uint32_u *)v14;
            v11 = (uint32_t)v11 + 1;
            v13 = v16;
        continue_b24:
            rbp = rbp + 152;
        } while (v8 != rbp);
    } else {
        v17 = local_26c;
        *(ptr_u *)&local_250[8] = local_240;
        *(uint64_u *)local_250 = 64;
        sub_1400f0100(v4, v17, local_250);
        v18 = *(ptr_u *)&local_250[8];
        v19 = *(uint32_u *)&local_250[4];
        if (v19 == 0) {
            v11 = 0;
            v13 = NULL;
        } else {
            v20 = *(uint32_u *)*(uint64_u *)*(uint64_u *)v18;
            v13 = (void *)sub_144d9c140(4, 4);
            *(uint32_u *)v13 = v20;
            if (__builtin_expect(!!(v19 == 1), 0)) {
                v11 = 1;
            } else {
                v21 = v18 + ((uint64_t)v19 << 3);
                v22 = v18 + 8;
                v23 = 1;
                v11 = 1;
                do {
                    v24 = *(uint32_u *)*(uint64_u *)*(uint64_u *)v22;
                    if (__builtin_expect(!!(v11 == (uint32_t)v23), 0)) {
                        v23 = ((uint32_t)v23 < 2 ? 1 : (uint32_t)v23 >> 1) + (uint32_t)v23;
                        v25 = (void *)sub_144d9c140(4, v23 << 2);
                        memcpy(v25, v13, v11 << 2);
                        sub_144d9c130(v13);
                        v13 = v25;
                    }
                    *(uint32_u *)(v13 + (v11 << 2)) = v24;
                    v11 = v11 + 1;
                    v22 = v22 + 8;
                } while (v22 != v21);
                rbp = v24;
            }
            v18 = *(ptr_u *)&local_250[8];
        }
        *(uint32_u *)&local_250[4] = 0;
        if (__builtin_expect(!!((void *)local_240 != v18 && v18 != NULL), 1)) {
            sub_144d9c130(v18);
        }
    }
    v26 = (void *)local_260;
    sub_141899e20(v26, (uint32_t)v11, local_268);
    v27 = (rbp & 0xffffffffffffff00) | (uint8_t)((uint32_t)v11 != 0);
    if ((uint32_t)v11 != 0) {
        v28 = 0;
        v29 = (uint64_t)(uint32_t)v11 << 2;
        do {
            *(uint32_u *)local_250 = *(uint32_u *)(v13 + (v28 << 2));
            sub_1453c7f30(*(uint64_u *)v26, (uint32_t)v28, local_250);
            v28 = v28 + 1;
            v29 = v29 - 4;
        } while (v29 != 0);
    }
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        return v27;
    }
    sub_144d9c130(v13);
    return v27;
}

uint64_t sub_142b7b820(void)
{
    uint32_t v1, v4, v5, v11;
    struct s_142b7b820_32 *v2;
    struct s_142b7b820_33 *v3;
    uint64_t v6, v7, v9, v13;
    void *v8, *v10, *v12;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[17];

    sub_144f61e80(&local_34);
    v1 = local_34;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142b7b820_32 *)sub_144f61f30(v1);
    if (v2 == NULL || v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = (struct s_142b7b820_33 *)sub_144f61f30(local_34);
    local_30 = 0x732b72d3af26a19d;
    v4 = v3->f0x248_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = v3->f0x250_64;
        v7 = v5 & 0xaf26a19d;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint64_u *)v8;
        if (v9 != 0 && v9 != 0x732b72d3af26a19d) {
            v10 = (void *)(v6 + 16);
            do {
                v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v6) >> 4) & v5;
                v8 = (void *)(v6 + (v7 << 4));
                v9 = *(uint64_u *)v8;
            } while (v9 != 0x732b72d3af26a19d && v9 != 0);
        }
        if (v9 != 0) {
            v11 = ((uint64_t)v8 - v6) >> 4;
            for (;;) {
                if (v4 == v11) break;
                v12 = (void *)(v6 + ((uint64_t)v11 << 4));
                if (*(uint64_u *)v12 == 0) goto continue_142b7b900;
                if (v11 == v4) break;
                return *(uint64_u *)(v12 + 8);
            continue_142b7b900:
                v11 = v11 + 1;
            }
        }
    }
    v13 = sub_140c275f0(v3->f0x270_64, 0x732b72d3af26a19d);
    if (v13 != 0) {
        sub_140c27880((void *)v3 + 584, local_28, &local_30);
        if (*(uint8_t *)&local_28[16] != 1) {
            return v13;
        }
        *(uint64_u *)(*(uint64_u *)local_28 + ((uint64_t)*(uint32_u *)&local_28[12] << 4) + 8) = v13;
        return v13;
    }
    return 0;
}

int8_t sub_142b7b970(struct s_142b7b970_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v5;
    struct s_142b7b970_32 *v3;
    struct s_142b7b970_33 *v4;
    uint32_t v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142b7b970_32 *)sub_140d35050(local_20);
    if (v3 != NULL) {
        v4 = (struct s_142b7b970_33 *)sub_144db7b80(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = sub_1414498f0(v4->f0x14c_32, v4->f0x150_64, a2);
            if (v5 != 0) {
                v6 = *(uint32_u *)*(uint64_u *)v5;
                *(uint32_u *)a3 = v6;
                return 1;
            }
        }
    }
    return 0;
}

void sub_142b7b9e0(struct s_142b7b9e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_142b7b9e0_32 *v3;
    uint32_t v4, v6;
    struct s_142b7b9e0_33 *v5;
    struct s_142b7b9e0_34 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b7b9e0_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_142b7b9e0_33 *)sub_145049640(v4);
        if (v5 != NULL) goto L_b6;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_142b7b9e0_33 *)sub_145049640(v6);
    if (v5 == NULL) {
        return;
    }
L_b6:
    v7 = (struct s_142b7b9e0_34 *)sub_1414498f0(v5->f0x14c_32, v5->f0x150_64, a2);
    if (v7 != NULL) {
        v7->f0x18_8 = 1;
    }
    return;
}

void sub_142b7bab0(struct s_142b7bab0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_142b7bab0_32 *v3;
    uint32_t v4, v6;
    struct s_142b7bab0_33 *v5;
    struct s_142b7bab0_34 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b7bab0_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v4) == 0) {
        v5 = (struct s_142b7bab0_33 *)sub_145049640(v4);
        if (v5 != NULL) goto L_b6;
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_142b7bab0_33 *)sub_145049640(v6);
    if (v5 == NULL) {
        return;
    }
L_b6:
    v7 = (struct s_142b7bab0_34 *)sub_1414498f0(v5->f0x14c_32, v5->f0x150_64, a2);
    if (v7 != NULL) {
        v7->f0x18_8 = 0;
    }
    return;
}

void sub_142b7bb80(struct s_142b7bb80_0 *a1)
{
    uint64_t v1, v2;
    struct s_142b7bb80_32 *v3;
    uint32_t v4, v6;
    struct s_14015f550_0 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142b7bb80_32 *)sub_140d35050(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1451e64e0(v4) == 0), 0)) {
        v5 = (struct s_14015f550_0 *)sub_145049640(v4);
        if (v5 != NULL) {
            sub_14015f550(v5); return;
        }
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v5 = (struct s_14015f550_0 *)sub_145049640(v6);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14015f550(v5); return;
    }
    return;
}

int32_t sub_142b7bc30(struct s_142b7bc30_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;
    struct s_142b7bc30_32 *v4;
    struct s_142b7bc30_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v4 = (struct s_142b7bc30_32 *)sub_140d35050(local_18);
        v3 = (rbx & 0xffffffffffffff00) | 1;
        if (v4 != NULL) {
            v5 = (struct s_142b7bc30_33 *)sub_144db7b80(v4->f0x9c_32);
            if (v5 != NULL) {
                v3 = (rbx & 0xffffffffffffff00) | (v5->f0x2b0_8 ^ 1);
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_142b7bc90(struct s_142b7bc90_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v2;
    uint32_t v3;
    struct s_142b7bc90_32 *v4;
    struct s_142b7bc90_33 *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v4 = (struct s_142b7bc90_32 *)sub_140d35050(local_18);
        v3 = (rbx & 0xffffffffffffff00) | 1;
        if (v4 != NULL) {
            v5 = (struct s_142b7bc90_33 *)sub_144db7b80(v4->f0x9c_32);
            if (v5 != NULL) {
                v3 = (rbx & 0xffffffffffffff00) | (uint8_t)((v5->f0x2b0_8 & 4) == 0);
            }
        }
    }
    return v3;
}
