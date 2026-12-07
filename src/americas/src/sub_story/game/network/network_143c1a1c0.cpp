#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c1a1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/scene/scene_1403446e0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/network/network_140865e40.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/system/system_140b1ff20.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/network/network_140d36890.h"
#include "americas/src/sub_story/game/network/network_140d36970.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/audio/audio_140d85980.h"
#include "americas/src/sub_story/game/camera/camera_140f0e880.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14118eaa0.h"
#include "americas/src/sub_story/game/network/network_14121e350.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/system/system_1413c69d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9610.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9640.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/script/script_1416a86e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417177a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/network/network_141967a40.h"
#include "americas/src/sub_story/game/control/control_141979c80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37710.h"
#include "americas/src/sub_story/game/text/text_141be6c20.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dccde0.h"
#include "americas/src/sub_story/game/peds/peds_141ddd7e0.h"
#include "americas/src/sub_story/game/system/system_141e19cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4c10.h"
#include "americas/src/sub_story/game/network/network_142081f50.h"
#include "americas/src/sub_story/game/network/network_142081f90.h"
#include "americas/src/sub_story/game/script/script_142082660.h"
#include "americas/src/sub_story/game/script/script_142082c70.h"
#include "americas/src/sub_story/game/script/script_142082c80.h"
#include "americas/src/sub_story/game/scene/scene_14213b5b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_142365df0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/script/script_142945600.h"
#include "americas/src/sub_story/game/stats/stats_142ade1c0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/script/script_142b00cc0.h"
#include "americas/src/sub_story/game/script/script_142b00f10.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3fe10.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/animation/animation_142bed770.h"
#include "americas/src/sub_story/game/scene/scene_142c11970.h"
#include "americas/src/sub_story/game/scene/scene_142c12550.h"
#include "americas/src/sub_story/game/peds/peds_14301c1b0.h"
#include "americas/src/sub_story/game/peds/peds_14301c240.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0acb0.h"
#include "americas/src/sub_story/game/text/text_143c12500.h"
#include "americas/src/sub_story/game/vfx/vfx_143c13be0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c18bb0.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145000130.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/stats/stats_1452005b0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/scene/scene_14537e620.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145917e40.h"
#include "americas/src/sub_story/game/task/ai_145925bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e890.h"
#include "americas/src/sub_story/game/network/network_145daa110.h"
#include "americas/src/sub_story/game/network/network_145daa150.h"
#include "americas/src/sub_story/game/network/network_145daa490.h"

uint64_t sub_143c1a1c0(struct s_143c1a1c0_0 *a1)
{
    struct s_143c1a1c0_32 *v1;
    uint32_t v2;
    uint8_t local_30[7];
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3416604ea3aaf407;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a1c0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    *(uint32_u *)&local_30[3] = v1->f0x2b_32;
    *(uint32_u *)local_30 = v2;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    sub_143c1df70(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, ((struct s_140007b80_0 *)(&local_28)), ((uint64_t)(local_30)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a240(struct s_143c1a240_0 *a1)
{
    struct s_143c1a240_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9347f6ecd4c10884;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a240_32 *)a1->f0x0_64;
    sub_143c1dea0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32, v1->f0x28_32, v1->f0x30_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a2c0(struct s_143c1a2c0_0 *a1)
{
    struct s_143c1a2c0_32 *v1;
    uint32_t v2, v3, v4, v6;
    uint128_t v5;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x73af5f856b551240;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a2c0_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x18_32;
    v6 = v1->f0x20_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 8);
    sub_143c1ddc0(v1->f0x0_32, ((struct s_140007b80_0 *)(&local_28)), v5, v6, v4, v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a340(struct s_143c1a340_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5620ab87bc663474;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143c1dcc0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a390(struct s_143c1a390_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x375442f85cead890;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_141397590(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a3f0(struct s_143c1a3f0_0 *a1)
{
    struct s_143c1a3f0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe52ea7d1124f58af;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a3f0_32 *)a1->f0x0_64;
    sub_143c1dc90(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a450(struct s_143c1a450_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x888feccdb7e6084;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143c1dc60(*(uint32_u *)a1->f0x0_64 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a4a0(struct s_143c1a4a0_0 *a1)
{
    struct s_143c1a4a0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xafc818779e5946f7;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a4a0_32 *)a1->f0x0_64;
    sub_145a2e890(v1->f0x0_32, v1->f0x8_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a4f0(struct s_143c1a4f0_0 *a1)
{
    struct s_143c1a4f0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x91c24dbf39e12254;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a4f0_32 *)a1->f0x0_64;
    v2 = sub_143c1d770(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a550(struct s_143c1a550_0 *a1)
{
    struct s_143c1a550_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xaf1936091c11044f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a550_32 *)a1->f0x0_64;
    v2 = sub_143c1d280(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a5b0(struct s_143c1a5b0_0 *a1)
{
    struct s_143c1a5b0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb3a33482906e998c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a5b0_32 *)a1->f0x0_64;
    v2 = sub_143c1cd10(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a610(struct s_143c1a610_0 *a1)
{
    struct s_143c1a610_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcad100de1c1d6c98;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a610_32 *)a1->f0x0_64;
    sub_143c1cce0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a670(struct s_143c1a670_0 *a1)
{
    struct s_143c1a670_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc40c9383829f8f61;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a670_32 *)a1->f0x0_64;
    sub_143c1cc90(v1->f0x0_32, v1->f0x8_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a6c0(struct s_143c1a6c0_0 *a1)
{
    struct s_143c1a6c0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x634d7d8354291cc0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a6c0_32 *)a1->f0x0_64;
    sub_143c1cc40(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a710(struct s_143c1a710_0 *a1)
{
    struct s_143c1a710_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x82a28379f1d6c35f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a710_32 *)a1->f0x0_64;
    sub_143c1cbf0(v1->f0x0_32, v1->f0x8_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a760(struct s_143c1a760_0 *a1)
{
    struct s_143c1a760_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf2b48e17abb06a33;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a760_32 *)a1->f0x0_64;
    sub_143c1cb70(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a7b0(struct s_143c1a7b0_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xbb4a9eab2204a5d7;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 8);
    sub_143c1cb30(*(uint32_u *)v1, ((uint64_t)(&local_28)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a810(struct s_143c1a810_0 *a1)
{
    struct s_143c1a810_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8077c1877e7f2923;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a810_32 *)a1->f0x0_64;
    sub_143c1c990(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a860(struct s_143c1a860_0 *a1)
{
    struct s_143c1a860_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x14cd904c595ae9fd;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a860_32 *)a1->f0x0_64;
    v2 = sub_143c1c570(v1->f0x0_32, ((struct s_143c1c5d0_0 *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a8c0(struct s_143c1a8c0_0 *a1)
{
    struct s_143c1a8c0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x44237f5568bf8ab6;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a8c0_32 *)a1->f0x0_64;
    sub_143c1c540(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a920(struct s_143c1a920_0 *a1)
{
    struct s_143c1a920_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb0584804833510a0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a920_32 *)a1->f0x0_64;
    v2 = sub_143c1c340(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a980(struct s_143c1a980_0 *a1)
{
    struct s_143c1a980_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3354f168955d6d0c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1a980_32 *)a1->f0x0_64;
    sub_143c1c310(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1a9d0(struct s_143c1a9d0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc8a7a7186cbcde09;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143c1c2e0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1aa20(struct s_143c1aa20_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3cc4845128e435cf;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143c1c290(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1aa70(struct s_143c1aa70_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x52a5345c81531c7f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143c1c240(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1aac0(struct s_143c1aac0_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7bc0be6506cae7aa;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 8);
    sub_143c1c1c0(*(uint32_u *)v1, ((struct s_140007b80_0 *)(&local_28)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1ab20(struct s_143c1ab20_0 *a1)
{
    struct s_143c1ab20_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct s_1415b9640_0 *v5;
    uint8_t local_20[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5db53ce80f94ee6;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1ab20_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_20 = v3;
    *(uint64_u *)&local_20[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1415b9640_0 *)sub_140350170(((struct s_1404372d0_0 *)(local_20)));
    }
    v6 = sub_143c1c1b0(v5, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1aba0(struct s_143c1aba0_0 *a1)
{
    struct s_143c1aba0_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x61dea2c9752a9062;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1aba0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_143c1c010(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1ac00(struct s_143c1ac00_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xca2799013784fa60;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143c1c000(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1ac50(struct s_143c1ac50_0 *a1)
{
    struct s_143c1ac50_32 *v1;
    uint64_t v2, v3, v5;
    struct s_145daa490_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9ab9ea8a6f0865ec;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1ac50_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_145daa490_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    } else {
        v4 = NULL;
    }
    v5 = sub_145daa490(v4);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1acd0(struct s_143c1acd0_0 *a1)
{
    struct s_143c1acd0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5637c66490f80792;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1acd0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x28_64;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    v4 = sub_142082660(&local_38, v3, ((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1ad50(struct s_143c1ad50_0 *a1)
{
    uint32_t v1;
    uint32_t local_1c;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb649eb465f68c63d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143c1bfc0(&local_1c, *(uint32_u *)a1->f0x0_64);
    v1 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1adc0(struct s_143c1adc0_0 *a1)
{
    struct s_143c1adc0_32 *v1;
    bool v2;
    uint64_t local_30;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8b4c7dcdad55422;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1adc0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_143c1bec0(&local_30, ((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = local_30;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1ae40(struct s_143c1ae40_0 *a1)
{
    struct s_143c1ae40_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6fa1a1e83dd2c8be;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1ae40_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x28_64;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    v4 = sub_141dccde0(&local_38, v3, ((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1aec0(struct s_143c1aec0_0 *a1)
{
    struct s_143c1aec0_32 *v1;
    uint64_t v2, v3, v4;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb508b6766fbbcc27;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1aec0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_64;
    v3 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v4 = sub_142081f90(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1af30(struct s_143c1af30_0 *a1)
{
    struct s_143c1af30_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1b177e3b8759eb29;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1af30_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x28_64;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    v4 = sub_145daa150(&local_38, v3, ((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1afb0(struct s_143c1afb0_0 *a1)
{
    struct s_143c1afb0_32 *v1;
    struct s_143c1bbf0_1 *v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xfcfd91bd6d03e398;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1afb0_32 *)a1->f0x0_64;
    v2 = (struct s_143c1bbf0_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143c1bbf0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b020(struct s_143c1b020_0 *a1)
{
    struct s_143c1b020_32 *v1;
    bool v2;
    uint32_t v3;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x15fa506ff1ba23ff;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b020_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32 != 0;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v3 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    v4 = sub_140d36890(&local_38, v3, ((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b0a0(struct s_143c1b0a0_0 *a1)
{
    struct s_143c1b0a0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xdf2317713b018019;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b0a0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_145daa110(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b100(struct s_143c1b100_0 *a1)
{
    struct s_143c1b100_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5af525f1d06c8f78;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b100_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_142081f50(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b160(struct s_143c1b160_0 *a1)
{
    struct s_143c1b160_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb1753f84b3925beb;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b160_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_140b1ff20(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b1c0(struct s_143c1b1c0_0 *a1)
{
    struct s_143c1b1c0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x81fc72d73621e286;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b1c0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143c1bbd0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b220(struct s_143c1b220_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcf65b110d1b61fd3;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143c1bbc0(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b270(struct s_143c1b270_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2979be146454aa8e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143c1bbb0(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b2c0(struct s_143c1b2c0_0 *a1)
{
    struct s_143c1b2c0_32 *v1;
    uint64_t v2, v3;
    struct s_143c1bb20_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x624adde2767a798d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b2c0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_143c1bb20_0 *)sub_140350170(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_143c1bb20(v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b330(struct s_143c1b330_0 *a1)
{
    struct s_143c1b330_32 *v1;
    uint64_t v2, v4;
    struct s_143c1b870_1 *v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x34aa91dfbaf133d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b330_32 *)a1->f0x0_64;
    v2 = v1->f0x18_64;
    v3 = (struct s_143c1b870_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v4 = sub_143c1b870(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b3a0(struct s_143c1b3a0_0 *a1)
{
    struct s_143c1b3a0_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x26641dc33e7a3e2c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b3a0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_143c1b820(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b400(struct s_143c1b400_0 *a1)
{
    struct s_143c1b400_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa3dd97ffe6b3d281;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b400_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_143c1b760(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b460(struct s_143c1b460_0 *a1)
{
    struct s_143c1b460_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2353393ef86bdfc2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b460_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_143c1b680(((struct s_140007b80_0 *)(&local_28)), v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b4c0(struct s_143c1b4c0_0 *a1)
{
    struct s_143c1b4c0_32 *v1;
    uint32_t v2, v4;
    bool v3;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa5a37b524a8b714e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143c1b4c0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32 != 0;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v4 = v1->f0x10_32;
    local_38 = *(uint128_u *)v1;
    sub_143c1b600(&local_38, v4, ((struct s_140007b80_0 *)(&local_28)), v3, v2 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b540(struct s_143c1b540_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc97eb5637561e5b9;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143c1b5f0(((struct s_142b40870_1 *)(*(uint64_u *)a1->f0x0_64)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143c1b590(struct s_143c1b590_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x931fb9a64f52a3c5;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143c1b5e0(((struct s_142b40870_1 *)(*(uint64_u *)a1->f0x0_64)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

void sub_143c1b5e0(struct s_142b40870_1 *a1)
{
    sub_142b40870(1, a1); return;
}

void sub_143c1b5f0(struct s_142b40870_1 *a1)
{
    sub_142b40870(0, a1); return;
}

void sub_143c1b600(void *a1, uint32_t a2, struct s_143c1b600_2 *a3, uint8_t a4, uint64_t a5)
{
    struct s_142af52b0_1 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_48[16];
    uint128_t local_38;

    local_38 = *(uint128_u *)a1;
    v1 = (struct s_142af52b0_1 *)sub_140d36970(((struct s_140007b80_0 *)(&local_38)));
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    *(uint64_u *)local_48 = v2;
    *(uint64_u *)&local_48[8] = v3;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_48)))));
    }
    sub_142af52b0(a2, v1, v4, a4, a5); return;
}

void sub_143c1b680(struct s_143c1b680_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1, v2, v4, v7;
    struct s_143c1b680_32 *v3;
    uint32_t v5;
    struct s_1440b12e0_0 *v6;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c1b680_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_38)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_140d01e10(v3->f0x9c_32)));
    if (v4 == 0) {
        return;
    }
    if (a2 != 0) {
        v5 = a2;
    } else {
        v6 = (struct s_1440b12e0_0 *)sub_140b43950(v3, 0, 0, 0);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = (uint32_t)sub_1440b12e0(v6);
        }
    }
    sub_14301c240(((struct s_14016e410_0 *)(v4 + 0x55a0)), v5, f32_to_i64_trunc(a3 * 3600.0f));
    v7 = sub_144f3aef0(v3->f0x9c_32);
    if (v7 != 0) {
        sub_145478af0(((void *)(v7 + 16)), 196, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}

void sub_143c1b760(struct s_143c1b760_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v7;
    struct s_143c1b760_32 *v3;
    uint32_t v5;
    struct s_1440b12e0_0 *v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c1b760_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    if (v3 == NULL) {
        return;
    }
    v4 = ((uint64_t)(sub_140d01e10(v3->f0x9c_32)));
    if (v4 == 0) {
        return;
    }
    if (a2 != 0) {
        v5 = a2;
    } else {
        v6 = (struct s_1440b12e0_0 *)sub_140b43950(v3, 0, 1, 0);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = (uint32_t)sub_1440b12e0(v6);
        }
    }
    sub_14301c1b0(((struct s_14003eee0_32 *)(v4 + 0x55a0)), v5);
    v7 = sub_144f3aef0(v3->f0x9c_32);
    if (v7 != 0) {
        sub_145478af0(((void *)(v7 + 16)), 196, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}

void sub_143c1b820(struct s_143c1b820_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143c1b820_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c1b820_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_142af59c0(a2, v3->f0x30_8, v3->f0x9c_32); return;
        }
    }
    return;
}

uint64_t sub_143c1b870(void *a1, struct s_143c1b870_1 *a2, uint64_t a3)
{
    struct s_143c1b870_32 *v1;
    uint64_t v2, v3, v4, v14, v24;
    float v5;
    int32_t v6, v9, v11, v12, v16, v17, v18, v19, v22, v25;
    int8_t v7;
    struct s_143c1b870_33 *v8;
    struct s_143c1b870_34 *v10;
    struct s_143c1b870_35 *v13, *v21;
    int32_t v15;
    void *v20, *v23;
    uint64_t local_e0;
    uint8_t local_d8[104];
    uint128_t local_68;

    local_68 = *(uint128_u *)a1;
    v1 = (struct s_143c1b870_32 *)sub_140d36970(((struct s_140007b80_0 *)(&local_68)));
    if (v1 == NULL) {
        return 0;
    }
    if (a2->f0x1c_32 == 0) {
        return 0;
    }
    if (a2->f0x8_32 == 0) {
        return 0;
    }
    v2 = a2->f0xc_64;
    v3 = a2->f0x14_64;
    *(uint64_u *)local_d8 = v2;
    *(uint64_u *)&local_d8[8] = v3;
    if (v2 == 0) {
        return 0;
    }
    v4 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_d8)))));
    if (v4 == 0) {
        return 0;
    }
    v5 = a2->f0x3c_f32;
    if (__builtin_expect(!!(v5 != -1.0f), 0)) {
        v6 = f32_to_i32_trunc(v5 * 60000.0f / (float)(int32_t)sub_1410344a0());
    } else {
        v6 = 0xffffffff;
    }
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[60] = 0;
    *(uint8_t *)&local_d8[80] = 0;
    *(uint128_u *)&local_d8[88] = 0;
    *(uint64_u *)&local_d8[32] = a3;
    v7 = v1->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_d8[40] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v11 = (uint32_t)((v4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_d8[44] = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    *(uint32_u *)&local_d8[48] = a2->f0x8_32;
    *(uint32_u *)&local_d8[52] = a2->f0x1c_32;
    v12 = a2->f0x4c_32;
    *(uint32_u *)&local_d8[56] = v12 != 0 ? v12 : 0xfe21d0cd;
    *(uint32_u *)&local_d8[72] = v6;
    *(uint32_u *)&local_d8[68] = a2->f0x38_32;
    *(uint128_t *)&local_d8[16] = *(uint128_t *)(((char *)((void *)a2)) + 40);
    *(uint8_t *)&local_d8[77] = a2->f0x40_8;
    *(uint8_t *)&local_d8[78] = a2->f0x41_8;
    *(uint8_t *)&local_d8[79] = a2->f0x42_8;
    *(uint8_t *)&local_d8[76] = 1;
    v13 = (struct s_143c1b870_35 *)a2->f0x20_64;
    if (v13 == NULL) {
        v14 = sub_142af4580(((struct s_142aed680_1 *)(local_d8)));
        return v14;
    }
    v15 = v13->f0x8_32;
    if (v15 < 1) {
        v14 = sub_142af4580(((struct s_142aed680_1 *)(local_d8)));
        return v14;
    }
    local_e0 = (uint64_t)a2;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = v15;
    v20 = NULL;
    do {
        v21 = (struct s_143c1b870_35 *)a2->f0x20_64;
        v22 = *(uint32_u *)(((char *)((void *)v21)) + v21->f0x10_32 * v16 + 40);
        if (v22 == 0) goto continue_b22;
        if (v17 != v18) {
            v23 = v20;
            v24 = v18;
        } else {
            v24 = (v18 < 2 ? 1 : v18 >> 1) + v18;
            v23 = (void *)sub_144d9c140(4, v24 << 2);
            if (v18 != 0) {
                memcpy(v23, v20, (uint64_t)v18 << 2);
            }
            if (v20 != NULL) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            v19 = v19;
            a2 = (struct s_143c1b870_1 *)local_e0;
        }
        *(uint32_u *)(((char *)(v23)) + ((uint64_t)v17 << 2)) = v22;
        v17 = v17 + 1;
        v18 = v24;
        v20 = v23;
    continue_b22:
        v25 = v16 + 1;
        v16 = v25;
    } while (v19 != v16);
    *(uint32_u *)&local_d8[4] = v17;
    *(uint32_u *)local_d8 = v18;
    *(ptr_u *)&local_d8[8] = v20;
    v14 = sub_142af4580(((struct s_142aed680_1 *)(local_d8)));
    if (v20 == NULL) {
        return v14;
    }
    sub_144d9c130(((uint64_t)(v20)));
    return v14;
}

void sub_143c1bb20(struct s_143c1bb20_0 *a1)
{
    struct s_143c1bb20_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint64_t local_30;
    uint8_t local_28;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143c1bb20_32 *)sub_144d9fa40(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x42c_32 = *(uint32_u *)&g_14abbef44;
    v2 = v1->f0x430_32;
    v3 = *(uint32_u *)&g_14ab5d014;
    local_28 = 2;
    local_30 = v2 != v3;
    v4 = v1->f0x190_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        if ((*(uint8_t *)(((char *)((void *)v1)) + (v5 << 2) + 446) & 1) != 0) {
            sub_144e74b90(((void *)(*(uint64_u *)(((char *)((void *)v1)) + (v5 << 3) + 160))), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
        }
        v5 = v5 + 1;
    } while (v4 != v5);
    return;
}

void sub_143c1bbb0(uint64_t a1)
{
    sub_142b41780(1, a1); return;
}

void sub_143c1bbc0(uint64_t a1)
{
    sub_142b41780(0, a1); return;
}

int8_t sub_143c1bbd0(void *a1, uint32_t a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return sub_142af63c0(a2, &local_18);
}

int8_t sub_143c1bbf0(void *a1, struct s_143c1bbf0_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9;
    int32_t v4;
    struct s_143c1bbf0_34 *v7;
    uint8_t local_558[40];
    uint64_t local_530;
    uint8_t local_519[89];
    uint8_t local_4b1[89];
    uint8_t local_458[104];
    uint8_t local_230[8];
    uint8_t local_128[258];

    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, ((void *)(v1)));
    *(uint64_u *)local_230 = 32;
    *(v256_u *)local_458 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_458[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_458[48] = 0;
    *(uint8_t *)&local_458[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76dac;
    local_530 = (uint64_t)&g_1466dea50;
    v3 = (uint64_t)local_519 & 0xfffffffffffffff0;
    *(uint128_t *)&local_458[64] = 0;
    *(uint64_u *)&local_458[80] = 0;
    *(uint64_u *)&local_458[88] = 0x20000006d;
    *(uint32_u *)&local_458[60] = 512;
    *(uint64_u *)&local_458[96] = v2;
    if (v3 != 0) {
        *(ptr_u *)v3 = local_230;
        *(ptr_u *)(v3 + 8) = local_128;
    }
    *(ptr_u *)&local_519[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_519[65] = (void *)sub_143c1be30;
    *(ptr_u *)&local_519[81] = (void *)sub_140004380;
    *(uint128_u *)&local_4b1[65] = 0;
    *(uint64_u *)&local_4b1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_458)), &local_530);
    v4 = *(uint32_u *)&local_230[4];
    if (v4 != 0) {
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        v7 = ((struct s_140003340_34 *)(*(ptr_u *)(local_558 + ((uint64_t)f32_to_i32_trunc((float)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff)) << 3) + 816)));
        *(uint128_t *)(((char *)((void *)a2)) + 8) = *(uint128_t *)v7;
        a2->f0x18_32 = v7->f0x10_32;
    }
    local_530 = (uint64_t)&g_1466dea50;
    v8 = *(uint64_u *)&local_4b1[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_4b1 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_519[81];
    if (v9 != 0) {
        ((fn_t)v9)(v3);
    }
    return v4 != 0;
}

int8_t sub_143c1be30(struct s_143c1be30_0 *a1, struct s_143c1be30_1 *a2)
{
    struct s_143c1be30_32 *v1;
    struct class_146600350 *v2;
    uint16_t v3;
    void *v4, *v7;
    uint64_t v5, v6;
    struct s_143c1be30_33 *v8, *v10;
    uint32_t v9;

    v1 = (struct s_143c1be30_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 9);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct class_146600350 *)v1->f0x8_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_14519fae0(v2, ((struct s_1400704c0_1 *)(a1->f0x8_64))) == 0) {
            return 0;
        }
    }
    v3 = v1->f0x28_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v1->f0x20_64;
    v5 = (uint32_t)v3 << 5;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        if ((*(uint8_t *)(((char *)(v7)) + 24) & 2) == 0) goto continue_143c1bea6;
        v8 = (struct s_143c1be30_33 *)a1->f0x0_64;
        v9 = v8->f0x4_32;
        v8->f0x4_32 = v9 + 1;
        *(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)v9 << 3) + 8) = v7;
        v10 = (struct s_143c1be30_33 *)a1->f0x0_64;
        if (v10->f0x4_32 == v10->f0x0_32) {
            return 1;
        }
    continue_143c1bea6:
        v6 = v6 + 32;
    } while (v5 != v6);
    return 0;
}

void sub_143c1bec0(void *a1, struct s_143c1bec0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9;
    struct s_142846180_1 *v3;
    struct s_142845e80_0 *v4;
    uint8_t local_38[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142846180_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_38)));
    }
    v4 = (struct s_142845e80_0 *)sub_14161fd90();
    if (((v4 == NULL) | (v3 == NULL)) == 0) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), 0, 0);
        sub_142846170(v4, v3, ((struct s_140008d40_0 *)(local_38)), a3);
        v5 = *(uint64_u *)local_38;
        v6 = *(int8_t *)&local_38[15] < 0 ? (uint64_t)local_38 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb);
        if ((uint8_t)sub_144f136c0(((void *)(v6))) == 0) {
            sub_1417593b0(a1, ((void *)(v6)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
            return;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
    }
    v7 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v7 != 0) {
        return;
    }
    v8 = *(uint64_u *)&g_14abce1e8;
    v9 = (uint64_t)a1 - v8;
    if (((v9 > 0xffffff) | ((uint64_t)a1 < v8)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
    return;
}

void sub_143c1bfc0(void *a1, uint32_t a2)
{
    struct s_143c1bfc0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_143c1bfc0_32 *)sub_14161fd90();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_142846f80(((struct s_140057970_32 *)(v1->f0xe8_64)), v1->f0xf0_16, a2)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)v3;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_143c1c000(uint32_t a1)
{
    return sub_142aeddf0(a1, 0);
}

void sub_143c1c010(struct s_143c1c010_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v6;
    struct s_143c1c010_32 *v3;
    uint32_t v4, v9, v10, v11;
    struct s_143c1c010_34 *v5;
    void *v7;
    struct s_143c1c010_33 *v8;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c1c010_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_28)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (a2 == 0) {
        if ((uint8_t)sub_145000130(v4) == 0) {
            v5 = (struct s_143c1c010_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, 30, 0, 1, 5);
            if (v5 == NULL) {
                return;
            }
            v6 = v5->f0x70_64;
            v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
            if (v6 != 0) {
                ((fn_t)v6)(v7);
            }
            if (v7 != NULL) {
                *(ptr_u *)(((char *)(v7)) + 8) = v3;
            }
            v5->f0x60_64 = (uint64_t)sub_143c1c150;
            v5->f0x68_64 = (uint64_t)sub_1408d04c0;
            v5->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v8 = (struct s_143c1c010_33 *)sub_141967a40(v4);
        v9 = v8->f0xe0_32;
        if (((uint8_t)v9 & 4) != 0) {
            return;
        }
        v10 = v9 | 4;
    } else {
        v8 = (struct s_143c1c010_33 *)sub_141967a40(v4);
        if (v8 == NULL) {
            return;
        }
        v11 = v8->f0xe0_32;
        if (((uint8_t)v11 & 4) == 0) {
            return;
        }
        v10 = v11 & 0xfffffffb;
    }
    v8->f0xe0_32 = v10;
    if ((v8->f0xf8_64 | v8->f0xe8_64) != 0) {
        ((fn_t)v8->f0x100_64)(((char *)((void *)v8)) + 232, 2); return;
    }
    return;
}

struct s_143c1c150_16 *sub_143c1c150(struct s_143c1c150_0 *a1)
{
    struct s_143c1c150_16 *v1;
    uint32_t v2;

    v1 = (struct s_143c1c150_16 *)sub_141967a40(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0xe0_32;
        if (((uint8_t)v2 & 4) == 0) {
            v1->f0xe0_32 = v2 | 4;
            if ((v1->f0xf8_64 | v1->f0xe8_64) != 0) {
                return ((struct s_14213b5b0_33 *)(((fn_t)v1->f0x100_64)(((char *)((void *)v1)) + 232, 2)));
            }
        }
    }
    return v1;
}

int32_t sub_143c1c1b0(struct s_1415b9640_0 *a1, uint32_t a2)
{
    return sub_1415b9640(a1, a2);
}

void sub_143c1c1c0(uint32_t a1, struct s_143c1c1c0_1 *a2)
{
    uint64_t v1, v2;
    struct s_141fc4c10_2 *v3;
    struct s_141fc4c10_0 *v4;
    uint8_t local_30[16];

    if (a1 == 0) {
        return;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141fc4c10_2 *)sub_140350170(((struct s_1404372d0_0 *)(local_30)));
        if (v3 != NULL) {
            v4 = (struct s_141fc4c10_0 *)sub_1452005b0(156);
            if (v4 != NULL) {
                sub_144f61e80(&local_30[4]);
                *(uint32_u *)local_30 = a1;
                sub_141fc4c10(v4, local_30, v3);
            }
        }
    }
    return;
}

void sub_143c1c240(uint32_t a1)
{
    struct s_14118eaa0_0 *v1;
    uint32_t local_20;
    uint8_t local_1c[4];

    if (a1 != 0) {
        v1 = (struct s_14118eaa0_0 *)sub_1452005b0(156);
        if (v1 != NULL) {
            sub_144f61e80(local_1c);
            local_20 = a1;
            sub_14118eaa0(v1, &local_20);
        }
    }
    return;
}

void sub_143c1c290(uint32_t a1)
{
    struct s_141be6c20_0 *v1;
    uint32_t local_20;
    uint8_t local_1c[4];

    if (a1 != 0) {
        v1 = (struct s_141be6c20_0 *)sub_1452005b0(156);
        if (v1 != NULL) {
            sub_144f61e80(local_1c);
            local_20 = a1;
            sub_141be6c20(v1, &local_20);
        }
    }
    return;
}

void sub_143c1c2e0(uint32_t a1)
{
    uint8_t local_14[12];

    *(uint32_u *)local_14 = 0;
    *(uint32_u *)&local_14[8] = 0;
    *(uint32_u *)&local_14[4] = a1;
    sub_144f61e80(local_14);
    sub_142b00f10(((struct s_140005a50_0 *)(local_14)), 1);
    return;
}

void sub_143c1c310(uint32_t a1, uint32_t a2)
{
    uint8_t local_14[12];

    *(uint32_u *)local_14 = 0;
    *(uint32_u *)&local_14[8] = a2;
    *(uint32_u *)&local_14[4] = a1;
    sub_144f61e80(local_14);
    sub_142b00f10(((struct s_140005a50_0 *)(local_14)), 0);
    return;
}

int32_t sub_143c1c340(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v13, v14, v17, v19, v20, v21, v24, v28, v29, v31, v33, v34,
        v37, v39, v40, v41, v42, v43;
    uint64_t v2, v22, v27;
    void *v9, *v15, *v18, *v23, *v30, *v32, *v35, *v38;
    uint128_t v11, v12, v16, v36;
    struct s_143c1c340_32 *v25, *v26;
    uint32_t local_34;

    v1 = a3 != 0 ? a3 : 0xe7a8cdf1;
    v2 = sub_1413c69d0(a1, a2, v1);
    sub_144f61e80(&local_34);
    v3 = *(uint32_u *)&g_1492ac980;
    if (v3 == 0) {
        return v2;
    }
    v4 = local_34;
    v5 = v3 - 1;
    v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = *(ptr_u *)&g_1492ac988;
    v10 = v8 >> 7;
    v11 = (uint8_t)v8 & 0x7f;
    v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v13 = v10;
    for (;;) {
        v14 = v13 & v5;
        v15 = ((char *)(v9)) + (uint64_t)v14 * 400;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v12));
        if (__builtin_expect(!!(v17 != 0), 0)) {
            v18 = ((char *)(v15)) + 16;
            v19 = (uint16_t)v17;
            for (;;) {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 24) == v4) {
                    v21 = (v14 << 4) | v20;
                    v22 = v21 != -1 ? (uint64_t)v9 + (uint64_t)(v21 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24 + 16 : 0;
                    if (v21 == -1) {
                        return v2;
                    }
                    v23 = (void *)(v22 + 12);
                    v24 = *(uint32_u *)v23;
                    if (__builtin_expect(!!(v24 == 0), 1)) {
                        return v2;
                    }
                    v25 = ((struct s_14005d3e0_1 *)(*(ptr_u *)(v22 + 16)));
                    v26 = v25;
                    v27 = 0;
                    for (;;) {
                        if (v26->f0x0_32 != a1 || v26->f0x4_32 != a2) goto continue_143c1c474;
                        if (v26->f0x8_32 != v1) goto continue_143c1c474;
                        v28 = v24 - 1;
                        if (v28 == (uint32_t)v27) {
                            v29 = v24;
                        } else {
                            v30 = ((char *)((void *)v25)) + (uint64_t)v28 * 12;
                            v26->f0x8_32 = *(uint32_u *)(((char *)(v30)) + 8);
                            v26->f0x0_64 = *(uint64_u *)v30;
                            v29 = *(uint32_u *)v23;
                        }
                        *(uint32_u *)v23 = v29 - 1;
                        if (v29 != 1) {
                            return v2;
                        }
                        v31 = *(uint32_u *)&g_1492ac980;
                        if (v31 == 0) {
                            return v2;
                        }
                        v32 = *(ptr_u *)&g_1492ac988;
                        v33 = v31 - 1;
                        for (;;) {
                            v34 = v10 & v33;
                            v35 = ((char *)(v32)) + (uint64_t)v34 * 400;
                            v36 = *(uint128_t *)v35;
                            v37 = movemask8x16(v_eq8x16(v36, v12));
                            if (__builtin_expect(!!(v37 != 0), 0)) {
                                v38 = ((char *)(v35)) + 16;
                                v39 = (uint16_t)v37;
                                for (;;) {
                                    v40 = ctz32(v39);
                                    if (*(uint32_u *)(((char *)(v38)) + (uint64_t)v40 * 24) == v4) {
                                        v41 = v40 | (v34 << 4);
                                        if (v41 == -1) {
                                            return v2;
                                        }
                                        sub_141e19e80(v41);
                                        return v2;
                                    }
                                    v42 = (v39 - 1) & v39;
                                    if (v42 == 0) break;
                                    v39 = v42;
                                }
                            }
                            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                                return v2;
                            }
                            v10 = v34 + 1;
                        }
                    continue_143c1c474:
                        v27 = v27 + 1;
                        if (v24 == v27) {
                            return v2;
                        }
                        v26 = ((struct s_14005d3e0_1 *)(((char *)((void *)v26)) + 12));
                    }
                }
                v43 = (v19 - 1) & v19;
                if (v43 == 0) break;
                v19 = v43;
            }
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
        v13 = v14 + 1;
    }
    return v2;
}

void sub_143c1c540(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_142bed820_0 *v1;

    v1 = (struct s_142bed820_0 *)sub_141979c80(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142c12550(v1, a2, a3); return;
}

int8_t sub_143c1c570(uint32_t a1, struct s_143c1c5d0_0 *a2)
{
    struct s_143c1c570_32 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct s_143c1c570_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_143c1c5d0(a2, 1);
    if (v2 != 0) {
        v3 = (void *)v1->f0x18_64;
        if (v3 != NULL) {
            VCALL(v3, 3)(v3, 1);
        }
        v1->f0x18_64 = v2;
        sub_140f139d0(v1);
        return 1;
    }
    return 0;
}

uint64_t sub_143c1c5d0(struct s_143c1c5d0_0 *a1, uint8_t a2)
{
    int32_t v1;
    void *v2, *v10, *v11, *v15, *v18, *v21, *v23;
    uint32_t v3, v5, v12, v19, v20, v25;
    struct s_143c1c5d0_34 *v4, *v13;
    float v6, v7;
    uint128_t v8, v16;
    uint16_t v9, v14;
    uint64_t v17;
    struct s_143c1c5d0_33 *v22;
    struct s_140118360_2 *v24;

    v1 = *(uint32_u *)(a1->f0x0_64 + 24);
    if (v1 > -434026757) {
        if (__builtin_expect(!!(v1 == -434026756), 0)) {
            v2 = (void *)sub_144f97130(64);
            if (v2 == NULL) {
                return 0;
            }
            v3 = a1->f0x28_32;
            *(ptr_u *)v2 = (void *)&g_1465369b0;
            *(uint128_t *)(((char *)(v2)) + 16) = *(uint128_t *)&a1->f0x8_32;
            *(uint128_t *)(((char *)(v2)) + 32) = *(uint128_t *)&a1->f0x18_32;
            *(uint32_u *)(((char *)(v2)) + 48) = v3;
            return (uint64_t)v2;
        }
        if (v1 == 345926024) {
            v4 = (struct s_143c1c5d0_34 *)a1->f0x8_64;
            if (v4 == NULL) {
                return 0;
            }
            v5 = v4->f0x8_32;
            v2 = (void *)sub_144f97130(48);
            ((struct class_146324a90 *)((struct class_146324a90 *)v2))->ctor();
            v6 = a1->f0x10_f32;
            v7 = a1->f0x14_f32;
            v8 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint32_u *)(((char *)(v2)) + 40) = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v7), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(v6 + v7));
            *(float_u *)(((char *)(v2)) + 44) = f32_max_x86(v7, as_f32((uint32_t)v8));
            if (v5 <= *(uint16_u *)(((char *)(v2)) + 18)) {
                if (__builtin_expect(!!(v5 == 0), 1)) {
                    sub_141c3aed0(((struct class_146324a90 *)(v2)));
                    return (uint64_t)v2;
                }
            } else {
                v9 = *(uint16_u *)(((char *)(v2)) + 16);
                v10 = *(ptr_u *)(((char *)(v2)) + 8);
                v11 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v5 << 4);
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    memcpy(v11, v10, (uint32_t)v9 << 4);
                }
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint16_u *)(((char *)(v2)) + 18) = v5;
                *(ptr_u *)(((char *)(v2)) + 8) = v11;
            }
            v12 = 0;
            do {
                v13 = (struct s_143c1c5d0_34 *)a1->f0x8_64;
                v14 = *(uint16_u *)(((char *)(v2)) + 16);
                v15 = *(ptr_u *)(((char *)(v2)) + 8);
                v16 = *(uint64_u *)(((char *)((void *)v13)) + v13->f0x10_32 * v12 + 40);
                if (v14 != *(uint16_u *)(((char *)(v2)) + 18)) {
                    v17 = v14;
                    v18 = v15;
                } else {
                    v19 = (uint64_t)v14 + 16;
                    v18 = (void *)sub_144d9c140(16, v19 << 4);
                    if (__builtin_expect(!!(v14 != 0), 0)) {
                        memcpy(v18, v15, (uint32_t)v14 << 4);
                    }
                    if (__builtin_expect(!!(v15 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v15)));
                    }
                    *(uint16_u *)(((char *)(v2)) + 18) = v19;
                    *(ptr_u *)(((char *)(v2)) + 8) = v18;
                    v17 = *(uint16_u *)(((char *)(v2)) + 16);
                }
                v20 = v12 + 1;
                *(uint16_u *)(((char *)(v2)) + 16) = v17 + 1;
                *(uint128_t *)(((char *)(v18)) + ((uint32_t)(uint16_t)v17 << 4)) = v_shuffle32x4(v16, v16, 0, 1, 4, 4);
                v12 = v20;
            } while (v5 != v12);
            sub_141c3aed0(((struct class_146324a90 *)(v2)));
            return (uint64_t)v2;
        }
        if (__builtin_expect(!!(v1 == 779587757), 0)) {
            v2 = (void *)sub_144f97130(64);
            if (v2 == NULL) {
                return 0;
            }
            ((struct class_1463249b0 *)((struct class_1463249b0 *)v2))->ctor_2(((char *)((void *)a1)) + 8, ((char *)((void *)a1)) + 24, a1->f0x28_32);
            return (uint64_t)v2;
        }
    } else {
        if (v1 == -1842891663) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&a1->f0x28_32)) & 7) == 0 && a1->f0x38_8 == 0) {
                v2 = (void *)sub_144f97130(48);
                ((struct class_1463247f0 *)((struct class_1463247f0 *)v2))->ctor();
                *(uint128_t *)(((char *)(v2)) + 16) = *(uint128_t *)&a1->f0x8_32;
                v21 = ((char *)((void *)a1)) + 24;
            } else {
                v2 = (void *)sub_144f97130(64);
                if (v2 == NULL) {
                    return 0;
                }
                *(ptr_u *)v2 = (void *)&g_1465368d0;
                *(uint128_t *)(((char *)(v2)) + 16) = *(uint128_t *)&a1->f0x8_32;
                *(uint128_t *)(((char *)(v2)) + 48) = *(uint128_t *)&a1->f0x18_32;
                v21 = ((char *)((void *)a1)) + 40;
            }
            *(uint128_t *)(((char *)(v2)) + 32) = *(uint128_t *)v21;
            return (uint64_t)v2;
        }
        if (v1 == -836751133) {
            v22 = (struct s_143c1c5d0_33 *)sub_144f1f810(a1->f0x8_32);
            if (v22 == NULL) {
                return 0;
            }
            v23 = (void *)v22->f0x18_64;
            v24 = (struct s_140118360_2 *)VCALL(v23, 27)(v23);
            return ((uint64_t)(sub_141153a10(((void *)(v22->f0x18_64)), v24)));
        }
        if (v1 == -693015010) {
            v2 = (void *)sub_144f97130(48);
            if (v2 == NULL) {
                return 0;
            }
            v25 = a1->f0x18_32;
            *(ptr_u *)v2 = (void *)&g_1466cdac0;
            *(uint128_t *)(((char *)(v2)) + 16) = *(uint128_t *)&a1->f0x8_32;
            *(uint32_u *)(((char *)(v2)) + 32) = v25;
            return (uint64_t)v2;
        }
    }
    if (((a2 ^ 1) | (v1 != -313229352)) != 0) {
        return 0;
    }
    v2 = (void *)sub_144f97130(24);
    if (v2 == NULL) {
        return 0;
    }
    ((struct class_1463246b0 *)((struct class_1463246b0 *)v2))->ctor();
    return (uint64_t)v2;
}

void sub_143c1c990(uint32_t a1, uint32_t a2)
{
    struct s_143c1c990_32 *v1;
    struct class_146536ac0 *v2, *v3, *v4;
    uint16_t v5;
    void *v6, *v8, *v10, *v15;
    uint64_t v7;
    uint32_t v9, v11, v13, v14, v17, v18, v19, v20, v21;
    uint128_t v12, v16;
    uint32_t local_3c;
    uint8_t local_38[17];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_143c1c990_32 *)sub_142082c70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_146536ac0 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 156);
    if (v2 != NULL) {
        v3 = v2;
    } else {
        v4 = (struct class_146536ac0 *)sub_144f97130(48);
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            v4->vt = ((struct class_146536ac0_vtbl *)((void *)&g_146536ac0));
            v4->f0x1a_16 = 0;
            *(uint128_u *)&v4->f0x20_32 = 0;
            v3 = v4;
        }
        sub_1417aabd0(v1, v4);
    }
    if (v3->f0x8_32 == a2) {
        sub_142082c80(v1, v2 == NULL); return;
    }
    v5 = v3->f0x18_16;
    if (v5 != 0) {
        v6 = (void *)v3->f0x10_64;
        v7 = (uint32_t)v5 << 2;
        v8 = NULL;
        do {
            if (*(uint32_u *)(((char *)(v6)) + (uint64_t)v8) == a2) {
                sub_142082c80(v1, v2 == NULL); return;
            }
            v8 = ((char *)(v8)) + 4;
        } while (v7 != (uint64_t)v8);
    }
    v9 = v3->f0x20_32;
    if (v9 != 0) {
        v10 = (void *)v3->f0x28_64;
        v11 = v9 - 1;
        v12 = (uint8_t)a2 & 0x7f;
        v13 = a2 >> 7;
        for (;;) {
            v14 = v13 & v11;
            v15 = ((char *)(v10)) + (uint64_t)v14 * 80;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2) + 16) == a2) {
                        if ((v19 | (v14 << 4)) == -1) goto break_b22;
                        sub_142082c80(v1, v2 == NULL); return;
                    }
                    v20 = (v18 - 1) & v18;
                    v18 = v20;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b22:
    local_3c = a2;
    sub_1406d25e0(((struct s_14016dd30_0 *)(((char *)((void *)v3)) + 32)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        v21 = *(uint32_u *)&local_38[12];
        *(uint32_u *)((uint64_t)(v21 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v21 & 0xf) << 2) + 16) = local_3c;
    }
    sub_142082c80(v1, v2 == NULL); return;
}

void sub_143c1cb30(uint32_t a1, uint64_t a2)
{
    struct s_143c1cb30_32 *v1;
    void *v2;

    v1 = (struct s_143c1cb30_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 5)(v2, a2);
    }
    sub_140f139d0(v1); return;
}

void sub_143c1cb70(uint32_t a1, uint32_t a2)
{
    struct s_143c1cb70_32 *v1;
    struct s_143c1cb70_33 *v2;
    uint8_t v3;
    struct s_143c1cb70_34 *v4;

    v1 = (struct s_143c1cb70_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143c1cb70_33 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 120);
    if (v2 == NULL) {
        v3 = 0;
    } else if (v2->f0x8_32 != a2) {
        v2->f0x8_32 = a2;
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = (struct s_143c1cb70_34 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 45);
    if (v4 != NULL) {
        if (v4->f0x18_32 != a2) {
            v4->f0x18_32 = a2;
            sub_140f139d0(v1); return;
        }
    }
    if (v3 != 0) {
        sub_140f139d0(v1); return;
    }
    return;
}

void sub_143c1cbf0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_20[8];
    uint32_t local_14;

    v1 = ((uint64_t)(sub_1403446e0(a1)));
    if (v1 == 0) {
        *(uint8_t *)local_20 = 0;
        *(uint8_t *)&local_20[2] = 0;
        *(uint32_u *)&local_20[4] = 0xffffffff;
    } else {
        *(uint64_u *)local_20 = *(uint64_u *)v1;
    }
    *(uint8_t *)&local_20[1] = a2;
    local_14 = a1;
    sub_142c11970(&local_14, ((struct s_142c11970_1 *)(local_20)));
    return;
}

void sub_143c1cc40(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_20[8];
    uint32_t local_14;

    v1 = ((uint64_t)(sub_1403446e0(a1)));
    if (v1 == 0) {
        *(uint16_u *)local_20 = 0;
        *(uint8_t *)&local_20[2] = 0;
    } else {
        *(uint64_u *)local_20 = *(uint64_u *)v1;
    }
    *(uint32_u *)&local_20[4] = a2;
    local_14 = a1;
    sub_142c11970(&local_14, ((struct s_142c11970_1 *)(local_20)));
    return;
}

void sub_143c1cc90(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_20[8];
    uint32_t local_14;

    v1 = ((uint64_t)(sub_1403446e0(a1)));
    if (v1 == 0) {
        *(uint16_u *)&local_20[1] = 0;
        *(uint32_u *)&local_20[4] = 0xffffffff;
    } else {
        *(uint64_u *)local_20 = *(uint64_u *)v1;
    }
    *(uint8_t *)local_20 = a2;
    local_14 = a1;
    sub_142c11970(&local_14, ((struct s_142c11970_1 *)(local_20)));
    return;
}

void sub_143c1cce0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_143c1cce0_32 *v1;

    v1 = (struct s_143c1cce0_32 *)sub_141979c80(a1);
    if (v1 != NULL) {
        v1->f0xa4_32 = a2;
        v1->f0xa8_8 = a3;
    }
    return;
}

int8_t sub_143c1cd10(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143c1cd10_32 *v1;
    int16_t v2, v71;
    struct s_143c1cd10_33 *v3, *v5, *v10, *v12, *v72;
    uint64_t v4, v6, v11, v14, v25, v27, v35, v36, v52, v54, v62, v63, v69;
    void *v7, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v70;
    uint32_t v8, v13;
    struct class_146323110 *v9;
    uint128_t v23, v24, v26, v28, v30, v34, v38, v41, v50, v51, v53, v55, v57, v61, v65, v68;
    v256_t v29, v31, v32, v33, v37, v39, v40, v56, v58, v59, v60, v64, v66, v67;
    uint32_t local_5c;

    v1 = (struct s_143c1cd10_32 *)sub_143c1d200(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 != 0) {
        v3 = (struct s_143c1cd10_33 *)v1->f0x8_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = (struct s_143c1cd10_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2 && v5->f0x8_64 != 0) {
            return 0;
        }
    }
    v9 = (struct class_146323110 *)sub_144f97130(16);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        ((struct class_146323110 *)(v9))->ctor();
    }
    v1->f0x0_8 = 0;
    v10 = (struct s_143c1cd10_33 *)v1->f0x8_64;
    if (v2 != v1->f0x12_16) {
        v11 = v2;
        v12 = v10;
    } else {
        v13 = (uint64_t)v2 + 16;
        local_5c = v13;
        v12 = (struct s_143c1cd10_33 *)sub_144d9c140(8, v13 << 4);
        v14 = (uint32_t)v2 << 4;
        memcpy(v12, v10, v14);
        v15 = ((char *)((void *)v12)) + v14;
        v16 = ((char *)(v15)) + 32;
        v17 = ((char *)(v15)) + 48;
        v18 = ((char *)(v15)) + 16;
        v19 = ((char *)(v15)) + 64;
        v20 = ((char *)(v15)) + 80;
        v21 = ((char *)(v15)) + 96;
        v22 = ((char *)(v15)) + 112;
        v23 = v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v18, 0, 2);
        v24 = v_eq64x2(v23, 0);
        v25 = v_truncsats32to16x4(v24);
        v26 = v_eq32x4(v24, v24);
        v27 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v26);
        if (((uint8_t)v27 & 1) != 0) {
            *(uint32_u *)v15 = 0;
        }
        v28 = v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2);
        if (((uint8_t)(v27 >> 16) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v29 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v23);
        v30 = v_truncsats32to16x8(v_eq64x4(v29, v256(0, 0, 0, 0)));
        v31 = concat256_128(v_truncsats32to16x8(v29), v30);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v26) & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        v32 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2), v28);
        v33 = concat256_128(v_truncsats32to16x8(v32), v30);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v26) >> 16) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v34 = v_eq64x2(v28, 0);
        v35 = v_truncsats32to16x4(v34);
        v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v_eq32x4(v34, v34));
        if (((uint8_t)(v36 >> 32) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        if (((uint8_t)(v36 >> 48) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        v37 = v_eq64x4(v32, v256(0, 0, 0, 0));
        v38 = v_truncsats32to16x8(v37);
        v39 = concat256_128(v38, v38);
        v40 = v_shuffle64x4(v39, v39, 0, 2, 1, 3);
        v41 = v_eq32x4(trunc128_256(v40), trunc128_256(v40));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v40, 128) ^ v41) >> 32) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v41) >> 48) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        v42 = ((char *)(v15)) + 160;
        v43 = ((char *)(v15)) + 176;
        v44 = ((char *)(v15)) + 128;
        v45 = ((char *)(v15)) + 144;
        v46 = ((char *)(v15)) + 192;
        v47 = ((char *)(v15)) + 208;
        v48 = ((char *)(v15)) + 224;
        v49 = ((char *)(v15)) + 240;
        v50 = v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2);
        v51 = v_eq64x2(v50, 0);
        v52 = v_truncsats32to16x4(v51);
        v53 = v_eq32x4(v51, v51);
        v54 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v53);
        if (((uint8_t)v54 & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v55 = v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2);
        if (((uint8_t)(v54 >> 16) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v56 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2), v50);
        v57 = v_truncsats32to16x8(v_eq64x4(v56, v256(0, 0, 0, 0)));
        v58 = concat256_128(v_truncsats32to16x8(v56), v57);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) ^ v53) & 1) != 0) {
            *(uint32_u *)v42 = 0;
        }
        v59 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2), v55);
        v60 = concat256_128(v_truncsats32to16x8(v59), v57);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v53) >> 16) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        v61 = v_eq64x2(v55, 0);
        v62 = v_truncsats32to16x4(v61);
        v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v_eq32x4(v61, v61));
        if (((uint8_t)(v63 >> 32) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        if (((uint8_t)(v63 >> 48) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v64 = v_eq64x4(v59, v256(0, 0, 0, 0));
        v65 = v_truncsats32to16x8(v64);
        v66 = concat256_128(v65, v65);
        v67 = v_shuffle64x4(v66, v66, 0, 2, 1, 3);
        v68 = v_eq32x4(trunc128_256(v67), trunc128_256(v67));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v67, 128) ^ v68) >> 32) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v68) >> 48) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v1->f0x12_16 = v13;
        v1->f0x8_64 = (uint64_t)v12;
        v11 = v1->f0x10_16;
    }
    v1->f0x10_16 = v11 + 1;
    v69 = (uint32_t)(uint16_t)v11 << 4;
    v70 = ((char *)((void *)v12)) + v69;
    *(uint32_u *)v70 = a2;
    *(ptr_u *)(((char *)(v70)) + 8) = v9;
    if (v1->f0x0_8 == 0) {
        v71 = v1->f0x10_16;
        if (v71 != 0) {
            v72 = (struct s_143c1cd10_33 *)v1->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_140a03670)(v72, ((char *)((void *)v72)) + ((uint32_t)v71 << 4), v71,   &v69);
        }
        v1->f0x0_8 = 1;
    }
    if (v9 != NULL) {
        v9->f0x8_32 = a3;
        return 1;
    }
    return 0;
}

void *sub_143c1d200(uint32_t a1)
{
    struct s_143c1d200_32 *v1;
    void *v2;
    struct class_146536a90 *v3;

    v1 = (struct s_143c1d200_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct class_146536a90 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 155);
        if (v3 == NULL) {
            v3 = (struct class_146536a90 *)sub_144f97130(32);
            if (v3 == NULL) {
                sub_1417aabd0(v1, 0);
                v3 = NULL;
            } else {
                *(v256_u *)v3 = v256(0, 0, 0, 0);
                v3->vt = ((struct class_146536a90_vtbl *)((void *)&g_146536a90));
                v3->f0x8_8 = 1;
                sub_1417aabd0(v1, v3);
            }
        }
        v2 = ((char *)((void *)v3)) + 8;
    }
    return v2;
}

int8_t sub_143c1d280(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143c1d280_32 *v1;
    int16_t v2, v72;
    struct s_143c1d280_33 *v3, *v5, *v11, *v13, *v73;
    uint64_t v4, v6, v12, v15, v26, v28, v36, v37, v53, v55, v63, v64, v70;
    void *v7, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v71;
    uint32_t v8, v14;
    struct class_146536bb0 *v9;
    bool v10;
    uint128_t v24, v25, v27, v29, v31, v35, v39, v42, v51, v52, v54, v56, v58, v62, v66, v69;
    v256_t v30, v32, v33, v34, v38, v40, v41, v57, v59, v60, v61, v65, v67, v68;
    uint32_t local_5c;

    v1 = (struct s_143c1d280_32 *)sub_143c1d200(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 != 0) {
        v3 = (struct s_143c1d280_33 *)v1->f0x8_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = (struct s_143c1d280_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2 && v5->f0x8_64 != 0) {
            return 0;
        }
    }
    v9 = (struct class_146536bb0 *)sub_144f97130(16);
    v10 = v9 == NULL;
    if (!v10) {
        *(uint128_t *)v9 = 0;
        v9->vt = ((struct class_146536bb0_vtbl *)((void *)&g_146536bb0));
    }
    v1->f0x0_8 = 0;
    v11 = (struct s_143c1d280_33 *)v1->f0x8_64;
    if (v2 != v1->f0x12_16) {
        v12 = v2;
        v13 = v11;
    } else {
        v14 = (uint64_t)v2 + 16;
        local_5c = v14;
        v13 = (struct s_143c1d280_33 *)sub_144d9c140(8, v14 << 4);
        v15 = (uint32_t)v2 << 4;
        memcpy(v13, v11, v15);
        v16 = ((char *)((void *)v13)) + v15;
        v17 = ((char *)(v16)) + 32;
        v18 = ((char *)(v16)) + 48;
        v19 = ((char *)(v16)) + 16;
        v20 = ((char *)(v16)) + 64;
        v21 = ((char *)(v16)) + 80;
        v22 = ((char *)(v16)) + 96;
        v23 = ((char *)(v16)) + 112;
        v24 = v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v19, 0, 2);
        v25 = v_eq64x2(v24, 0);
        v26 = v_truncsats32to16x4(v25);
        v27 = v_eq32x4(v25, v25);
        v28 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v27);
        if (((uint8_t)v28 & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        v29 = v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2);
        if (((uint8_t)(v28 >> 16) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v30 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v24);
        v31 = v_truncsats32to16x8(v_eq64x4(v30, v256(0, 0, 0, 0)));
        v32 = concat256_128(v_truncsats32to16x8(v30), v31);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v27) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v33 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2), v29);
        v34 = concat256_128(v_truncsats32to16x8(v33), v31);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v27) >> 16) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v35 = v_eq64x2(v29, 0);
        v36 = v_truncsats32to16x4(v35);
        v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v_eq32x4(v35, v35));
        if (((uint8_t)(v37 >> 32) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        if (((uint8_t)(v37 >> 48) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        v38 = v_eq64x4(v33, v256(0, 0, 0, 0));
        v39 = v_truncsats32to16x8(v38);
        v40 = concat256_128(v39, v39);
        v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
        v42 = v_eq32x4(trunc128_256(v41), trunc128_256(v41));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v41, 128) ^ v42) >> 32) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v42) >> 48) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        v43 = ((char *)(v16)) + 160;
        v44 = ((char *)(v16)) + 176;
        v45 = ((char *)(v16)) + 128;
        v46 = ((char *)(v16)) + 144;
        v47 = ((char *)(v16)) + 192;
        v48 = ((char *)(v16)) + 208;
        v49 = ((char *)(v16)) + 224;
        v50 = ((char *)(v16)) + 240;
        v51 = v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2);
        v52 = v_eq64x2(v51, 0);
        v53 = v_truncsats32to16x4(v52);
        v54 = v_eq32x4(v52, v52);
        v55 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v54);
        if (((uint8_t)v55 & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v56 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
        if (((uint8_t)(v55 >> 16) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v57 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v51);
        v58 = v_truncsats32to16x8(v_eq64x4(v57, v256(0, 0, 0, 0)));
        v59 = concat256_128(v_truncsats32to16x8(v57), v58);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v54) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        v60 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2), v56);
        v61 = concat256_128(v_truncsats32to16x8(v60), v58);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v54) >> 16) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v62 = v_eq64x2(v56, 0);
        v63 = v_truncsats32to16x4(v62);
        v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ v_eq32x4(v62, v62));
        if (((uint8_t)(v64 >> 32) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        if (((uint8_t)(v64 >> 48) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        v65 = v_eq64x4(v60, v256(0, 0, 0, 0));
        v66 = v_truncsats32to16x8(v65);
        v67 = concat256_128(v66, v66);
        v68 = v_shuffle64x4(v67, v67, 0, 2, 1, 3);
        v69 = v_eq32x4(trunc128_256(v68), trunc128_256(v68));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v68, 128) ^ v69) >> 32) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v69) >> 48) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        v1->f0x12_16 = v14;
        v1->f0x8_64 = (uint64_t)v13;
        v12 = v1->f0x10_16;
    }
    v1->f0x10_16 = v12 + 1;
    v70 = (uint32_t)(uint16_t)v12 << 4;
    v71 = ((char *)((void *)v13)) + v70;
    *(uint32_u *)v71 = a2;
    *(ptr_u *)(((char *)(v71)) + 8) = v9;
    if (v1->f0x0_8 == 0) {
        v72 = v1->f0x10_16;
        if (v72 != 0) {
            v73 = (struct s_143c1d280_33 *)v1->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_140a03670)(v73, ((char *)((void *)v73)) + ((uint32_t)v72 << 4), v72,   &v70);
        }
        v1->f0x0_8 = 1;
    }
    if (!v10) {
        v9->f0x8_32 = a3;
        return 1;
    }
    return 0;
}

int8_t sub_143c1d770(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_143c1d770_32 *v1;
    int16_t v2, v71;
    struct s_143c1d770_33 *v3, *v5, *v10, *v12, *v72;
    uint64_t v4, v6, v11, v14, v25, v27, v35, v36, v52, v54, v62, v63, v69;
    void *v7, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v70;
    uint32_t v8, v13;
    struct class_1463230d0 *v9;
    uint128_t v23, v24, v26, v28, v30, v34, v38, v41, v50, v51, v53, v55, v57, v61, v65, v68;
    v256_t v29, v31, v32, v33, v37, v39, v40, v56, v58, v59, v60, v64, v66, v67;
    uint32_t local_5c;

    v1 = (struct s_143c1d770_32 *)sub_143c1d200(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 != 0) {
        v3 = (struct s_143c1d770_33 *)v1->f0x8_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = (struct s_143c1d770_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2 && v5->f0x8_64 != 0) {
            return 0;
        }
    }
    v9 = (struct class_1463230d0 *)sub_144f97130(16);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        ((struct class_1463230d0 *)(v9))->ctor();
    }
    v1->f0x0_8 = 0;
    v10 = (struct s_143c1d770_33 *)v1->f0x8_64;
    if (v2 != v1->f0x12_16) {
        v11 = v2;
        v12 = v10;
    } else {
        v13 = (uint64_t)v2 + 16;
        local_5c = v13;
        v12 = (struct s_143c1d770_33 *)sub_144d9c140(8, v13 << 4);
        v14 = (uint32_t)v2 << 4;
        memcpy(v12, v10, v14);
        v15 = ((char *)((void *)v12)) + v14;
        v16 = ((char *)(v15)) + 32;
        v17 = ((char *)(v15)) + 48;
        v18 = ((char *)(v15)) + 16;
        v19 = ((char *)(v15)) + 64;
        v20 = ((char *)(v15)) + 80;
        v21 = ((char *)(v15)) + 96;
        v22 = ((char *)(v15)) + 112;
        v23 = v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v18, 0, 2);
        v24 = v_eq64x2(v23, 0);
        v25 = v_truncsats32to16x4(v24);
        v26 = v_eq32x4(v24, v24);
        v27 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v26);
        if (((uint8_t)v27 & 1) != 0) {
            *(uint32_u *)v15 = 0;
        }
        v28 = v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2);
        if (((uint8_t)(v27 >> 16) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v29 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v23);
        v30 = v_truncsats32to16x8(v_eq64x4(v29, v256(0, 0, 0, 0)));
        v31 = concat256_128(v_truncsats32to16x8(v29), v30);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v26) & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        v32 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2), v28);
        v33 = concat256_128(v_truncsats32to16x8(v32), v30);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128) ^ v26) >> 16) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v34 = v_eq64x2(v28, 0);
        v35 = v_truncsats32to16x4(v34);
        v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v_eq32x4(v34, v34));
        if (((uint8_t)(v36 >> 32) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        if (((uint8_t)(v36 >> 48) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        v37 = v_eq64x4(v32, v256(0, 0, 0, 0));
        v38 = v_truncsats32to16x8(v37);
        v39 = concat256_128(v38, v38);
        v40 = v_shuffle64x4(v39, v39, 0, 2, 1, 3);
        v41 = v_eq32x4(trunc128_256(v40), trunc128_256(v40));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v40, 128) ^ v41) >> 32) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v41) >> 48) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        v42 = ((char *)(v15)) + 160;
        v43 = ((char *)(v15)) + 176;
        v44 = ((char *)(v15)) + 128;
        v45 = ((char *)(v15)) + 144;
        v46 = ((char *)(v15)) + 192;
        v47 = ((char *)(v15)) + 208;
        v48 = ((char *)(v15)) + 224;
        v49 = ((char *)(v15)) + 240;
        v50 = v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2);
        v51 = v_eq64x2(v50, 0);
        v52 = v_truncsats32to16x4(v51);
        v53 = v_eq32x4(v51, v51);
        v54 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v53);
        if (((uint8_t)v54 & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v55 = v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2);
        if (((uint8_t)(v54 >> 16) & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v56 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2), v50);
        v57 = v_truncsats32to16x8(v_eq64x4(v56, v256(0, 0, 0, 0)));
        v58 = concat256_128(v_truncsats32to16x8(v56), v57);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) ^ v53) & 1) != 0) {
            *(uint32_u *)v42 = 0;
        }
        v59 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2), v55);
        v60 = concat256_128(v_truncsats32to16x8(v59), v57);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v53) >> 16) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        v61 = v_eq64x2(v55, 0);
        v62 = v_truncsats32to16x4(v61);
        v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v_eq32x4(v61, v61));
        if (((uint8_t)(v63 >> 32) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        if (((uint8_t)(v63 >> 48) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        v64 = v_eq64x4(v59, v256(0, 0, 0, 0));
        v65 = v_truncsats32to16x8(v64);
        v66 = concat256_128(v65, v65);
        v67 = v_shuffle64x4(v66, v66, 0, 2, 1, 3);
        v68 = v_eq32x4(trunc128_256(v67), trunc128_256(v67));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v67, 128) ^ v68) >> 32) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v68) >> 48) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v1->f0x12_16 = v13;
        v1->f0x8_64 = (uint64_t)v12;
        v11 = v1->f0x10_16;
    }
    v1->f0x10_16 = v11 + 1;
    v69 = (uint32_t)(uint16_t)v11 << 4;
    v70 = ((char *)((void *)v12)) + v69;
    *(uint32_u *)v70 = a2;
    *(ptr_u *)(((char *)(v70)) + 8) = v9;
    if (v1->f0x0_8 == 0) {
        v71 = v1->f0x10_16;
        if (v71 != 0) {
            v72 = (struct s_143c1d770_33 *)v1->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_140a03670)(v72, ((char *)((void *)v72)) + ((uint32_t)v71 << 4), v71,   &v69);
        }
        v1->f0x0_8 = 1;
    }
    if (v9 != NULL) {
        v9->f0x8_8 = a3;
        return 1;
    }
    return 0;
}

uint64_t sub_143c1dc60(uint8_t a1)
{
    uint64_t v1;

    v1 = sub_14537e620();
    if ((uint8_t)v1 == a1) {
        return   v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142365df0)(a1)));
}

void sub_143c1dc90(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t local_8;
    uint32_t local_4;

    local_4 = a2;
    local_8 = a1;
    sub_141120480(&local_8, &local_4, a3, 0);
    return;
}

void sub_143c1dcc0(uint32_t a1)
{
    struct s_143c1dcc0_32 *v1;
    uint64_t v2, v7, v8, v9, v10, v12;
    void *v3, *v4, *v6, *v11, *v13;
    uint32_t v5;
    uint8_t local_78[88];

    v1 = (struct s_143c1dcc0_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 13)));
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0xc8_64;
    sub_140324570(((struct s_140324570_0 *)(local_78)), v3, v3 != NULL);
    v4 = (void *)v1->f0x28_64;
    v5 = v1->f0x24_32;
    if (v5 == 0) {
        v6 = v4;
    } else {
        v7 = (uint64_t)v5 << 3;
        v8 = v7 - 8;
        v9 = 0;
        for (;;) {
            v6 = ((char *)(v4)) + v9;
            if (*(uint64_u *)v6 == v2) break;
            v9 = v9 + 8;
            if (v7 == v9) goto L_b14;
        }
        if (v8 != v9) {
            v10 = v9 + 8;
            do {
                v11 = *(ptr_u *)(((char *)(v4)) + v10);
                if ((uint64_t)v11 != v2) {
                    *(ptr_u *)v6 = v11;
                    v6 = ((char *)(v6)) + 8;
                }
                v10 = v10 + 8;
            } while (v7 != v10);
        }
    }
    v12 = (uint64_t)v5 << 3;
    v13 = ((char *)(v4)) + v12;
    if (v6 != v13) {
        memmove(v6, v13, v12 + v1->f0x28_64 - (uint64_t)v13);
        v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v13 - (uint64_t)v6) >> 3);
    }
L_b14:
    VCALL(v2, 0)(v2, 1);
    sub_140f139d0(v1);
    sub_140324490(((struct s_140324490_0 *)(local_78)));
    return;
}

void sub_143c1ddc0(uint32_t a1, struct s_143c1ddc0_1 *a2, float a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v2;
    struct s_140865e40_1 *v3;
    struct s_140866260_0 *v4;
    uint32_t v5, v6, v7;
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_64[4];
    uint8_t local_60[16];
    uint8_t local_48[16];

    local_6c = a4;
    if (a1 == 0) {
        return;
    }
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_60 = v1;
    *(uint64_u *)&local_60[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140865e40_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_60)));
        if (v3 != NULL) {
            v4 = (struct s_140866260_0 *)sub_1452005b0(156);
            if (v4 != NULL) {
                v5 = a7;
                v6 = a6;
                v7 = a5;
                *(float_u *)local_48 = a3;
                *(uint32_u *)&local_48[4] = v7;
                *(uint32_u *)&local_48[8] = v6;
                *(uint32_u *)&local_48[12] = v5;
                sub_140865e40(((struct s_1401b6170_1 *)(local_60)), v3, &local_6c, local_48);
                sub_144f61e80(local_64);
                local_68 = a1;
                sub_140866260(v4, ((struct s_140196350_32 *)(&local_68)), ((struct s_140001830_35 *)(local_60)));
            }
        }
    }
    return;
}

void sub_143c1dea0(uint32_t a1, uint32_t a2, float a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_141b37710_0 *v1;
    uint32_t v2, v3, v4;
    uint8_t local_88[20];
    uint8_t local_74[12];

    if (a1 != 0) {
        if (a2 != 0) {
            v1 = (struct s_141b37710_0 *)sub_1452005b0(156);
            if (v1 != NULL) {
                v2 = a7;
                v3 = a6;
                v4 = a5;
                sub_144f61e80(local_74);
                *(float_u *)local_88 = a3;
                *(uint32_u *)&local_88[4] = v4;
                *(uint32_u *)&local_88[8] = v3;
                *(uint32_u *)&local_88[12] = v2;
                *(uint32_u *)&local_88[16] = a1;
                *(uint32_u *)&local_74[4] = a2;
                *(uint32_u *)&local_74[8] = a4;
                sub_141b37710(v1, ((struct s_140152900_33 *)(local_88)));
            }
        }
    }
    return;
}

void sub_143c1df70(uint32_t a1, uint32_t a2, uint32_t a3, struct s_143c1df70_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_142b00cc0_1 *v3;
    struct s_142b00cc0_0 *v4;
    struct s_143c1df70_32 *v5;
    uint8_t local_50[19];

    v1 = a4->f0x0_64;
    v2 = a4->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142b00cc0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_50)));
        if (v3 != NULL) {
            v4 = (struct s_142b00cc0_0 *)sub_1413975d0(a3);
            if (v4 != NULL) {
                v5 = (struct s_143c1df70_32 *)a5;
                *(uint32_u *)local_50 = 0;
                *(uint32_u *)&local_50[8] = a2;
                *(uint32_u *)&local_50[4] = a1;
                sub_144f61e80(local_50);
                *(uint32_u *)&local_50[12] = pshufb((uint128_t)v5->f0x0_32, 0x3020001);
                *(uint8_t *)&local_50[16] = v5->f0x4_8;
                *(uint8_t *)&local_50[17] = v5->f0x5_8;
                *(uint8_t *)&local_50[18] = v5->f0x6_8;
                sub_142b00cc0(v4, v3, ((struct s_142b00cc0_2 *)(local_50)));
            }
        }
    }
    return;
}
