#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144bf9c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/scene/scene_14042c020.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e880.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/scene/scene_1415819b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/task/ai_1419b36e0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_141bef8f0.h"
#include "americas/src/sub_story/game/stats/stats_141ca78d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/stats/stats_141d7b380.h"
#include "americas/src/sub_story/game/scene/scene_142145ef0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/audio/audio_14245c5b0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_1424629c0.h"
#include "americas/src/sub_story/game/system/system_14246fc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d780.h"
#include "americas/src/sub_story/game/script/script_1429e1180.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/script/script_142aa2a30.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f711b0.h"
#include "americas/src/sub_story/game/script/script_142f71b60.h"
#include "americas/src/sub_story/game/script/script_142f73650.h"
#include "americas/src/sub_story/game/script/script_142f738a0.h"
#include "americas/src/sub_story/game/script/script_142f738f0.h"
#include "americas/src/sub_story/game/animation/animation_14314db20.h"
#include "americas/src/sub_story/game/animation/animation_143158db0.h"
#include "americas/src/sub_story/game/physics/physics_143164640.h"
#include "americas/src/sub_story/game/physics/physics_143164770.h"
#include "americas/src/sub_story/game/task/ai_1434f2de0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_143ad6610.h"
#include "americas/src/sub_story/game/peds/peds_143ad6780.h"
#include "americas/src/sub_story/game/renderer/renderer_143c04ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c04d30.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0bb00.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/script/script_1446b4be0.h"
#include "americas/src/sub_story/game/peds/peds_1446ca4a0.h"
#include "americas/src/sub_story/game/peds/peds_14471a300.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfd530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457f5a00.h"
#include "americas/src/sub_story/game/frontend/frontend_145803700.h"
#include "americas/src/sub_story/game/frontend/frontend_145803ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803c00.h"
#include "americas/src/sub_story/game/audio/audio_1458d9930.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a3f60.h"
#include "americas/src/sub_story/game/network/network_1459bab00.h"
#include "americas/src/sub_story/game/streaming/streaming_145caaca0.h"

uint64_t sub_144bf9c50(struct s_144bf9c50_0 *a1)
{
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x873f10c9063a3585;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfd420(&local_20, *(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bf9cb0(struct s_144bf9cb0_0 *a1)
{
    struct s_144bf9cb0_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7c8340831ac2e852;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bf9cb0_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x20_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    local_38 = *(uint128_u *)v1;
    sub_1459bab00(&local_38, ((struct s_140007b80_0 *)(&local_28)), v5, v4, v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bf9d30(struct s_144bf9d30_0 *a1)
{
    struct s_144bf9d30_32 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4a5be6d558397ab4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bf9d30_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x20_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    local_38 = *(uint128_u *)v1;
    sub_144bfd0f0(((struct s_140007b80_0 *)(&local_38)), ((struct s_140007b80_0 *)(&local_28)), v5, v4, v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bf9db0(struct s_144bf9db0_0 *a1)
{
    struct s_144bf9db0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6445ce99f491aaec;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bf9db0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    local_38 = *(uint128_u *)v1;
    sub_144bfcf50(((struct s_140007b80_0 *)(&local_38)), &local_28, v4, v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bf9e30(struct s_144bf9e30_0 *a1)
{
    struct s_144bf9e30_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd88c5e8ed0750f17;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bf9e30_32 *)a1->f0x0_64;
    v2 = v1->f0x50_32;
    v3 = v1->f0x58_32;
    v5 = v1->f0x40_32;
    v4 = v1->f0x48_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 48);
    local_38 = *(uint128_u *)(((char *)((void *)v1)) + 32);
    local_48 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    local_58 = *(uint128_u *)v1;
    sub_144bfc960(&local_58, ((struct s_14007c4d0_32 *)(&local_48)), ((struct s_14007c4d0_32 *)(&local_38)), &local_28, v5, v4, v2 != 0, v3);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bf9ef0(struct s_144bf9ef0_0 *a1)
{
    void *v1;
    v256_t v2, v3, v4;
    uint8_t local_98[128];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5192505eb68d5fdd;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    v4 = *(v256_u *)(((char *)(v1)) + 64);
    *(v256_u *)&local_98[96] = *(v256_u *)(((char *)(v1)) + 96);
    *(v256_u *)&local_98[64] = v4;
    *(v256_u *)&local_98[32] = v3;
    *(v256_u *)local_98 = v2;
    sub_144bfc4a0(((struct s_144bfc4a0_0 *)(local_98)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bf9f70(struct s_144bf9f70_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9fb305d8317cb29f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_144bfc2e0(((struct s_1400548c0_2 *)(*(uint64_u *)a1->f0x0_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bf9fd0(struct s_144bf9fd0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x77d63490511c522f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_145803780(((struct s_145803780_0 *)(*(uint64_u *)a1->f0x0_64)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa020(struct s_144bfa020_0 *a1)
{
    struct s_144bfa020_32 *v1;
    uint32_t v2, v4, v5, v6;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb92f63573df1af55;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa020_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = *(uint128_u *)v1;
    v4 = v1->f0x38_32;
    v5 = v1->f0x28_32;
    v6 = v1->f0x20_32;
    local_38 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    local_28 = v3;
    sub_145803700(&local_28, &local_38, v6, v5, v2, v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa0a0(struct s_144bfa0a0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb77087c73d8c5a47;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfbef0(((struct s_144bfbef0_0 *)(*(uint64_u *)a1->f0x0_64)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa0f0(struct s_144bfa0f0_0 *a1)
{
    struct s_144bfa0f0_32 *v1;
    uint32_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5b775f9d69a86e56;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa0f0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    local_38 = *(uint128_u *)v1;
    sub_144bfb980(&local_38, ((struct s_140007b80_0 *)(&local_28)), v4, v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa170(struct s_144bfa170_0 *a1)
{
    struct s_144bfa170_32 *v1;
    uint32_t v2, v4;
    bool v3;
    uint64_t v5;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3660b6150cc4169;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa170_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x28_32 != 0;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v5 = sub_144bfb8e0(((struct s_140007b80_0 *)(&local_28)), v4 != 0, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa1e0(struct s_144bfa1e0_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa3f46d34a1c2db17;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144bfb880(((struct s_140007b80_0 *)(&local_28)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa240(struct s_144bfa240_0 *a1)
{
    struct s_144bfa240_32 *v1;
    uint32_t v2;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xee3a097b6582f6eb;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa240_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    local_38 = *(uint128_u *)v1;
    sub_142145ef0(((struct s_140007b80_0 *)(&local_38)), ((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa2b0(struct s_144bfa2b0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4b2bd70bfa29e6a0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_144bfb840(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa310(struct s_144bfa310_0 *a1)
{
    struct s_144bfa310_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2a4be507a09ef9be;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa310_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144bfb7c0(&local_28, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa370(struct s_144bfa370_0 *a1)
{
    struct s_144bfa370_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xba3c26dca234fada;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa370_32 *)a1->f0x0_64;
    v2 = sub_144bfb7b0(v1->f0x0_32, v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa3d0(struct s_144bfa3d0_0 *a1)
{
    struct s_144bfa3d0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xbc924bc5db36a6e2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa3d0_32 *)a1->f0x0_64;
    v2 = sub_144bfb400(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa430(struct s_144bfa430_0 *a1)
{
    struct s_144bfa430_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9bd692ef6b654cdc;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa430_32 *)a1->f0x0_64;
    v2 = sub_144bfb3f0(v1->f0x0_32, v1->f0x8_32, ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa490(struct s_144bfa490_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xaaf5d19f69153025;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_144bfb370(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa4f0(struct s_144bfa4f0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xaac8a97b64b0f9e2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_144bfb2f0(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa550(struct s_144bfa550_0 *a1)
{
    struct s_144bfa550_32 *v1;
    uint64_t v2, v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe762788d92177600;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa550_32 *)a1->f0x0_64;
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    v3 = sub_144bfb230(((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa5c0(struct s_144bfa5c0_0 *a1)
{
    struct s_144bfa5c0_32 *v1;
    uint64_t v2, v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x31b01d2da84efe7b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa5c0_32 *)a1->f0x0_64;
    v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1->f0x10_32 != 0);
    local_28 = *(uint128_u *)v1;
    v3 = sub_144bfb160(((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa630(struct s_144bfa630_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x40aab1ccd2216464;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfb100(*(uint32_u *)a1->f0x0_64 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa680(struct s_144bfa680_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xccf4c8d984f88d22;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfb0b0(*(uint32_u *)a1->f0x0_64 != 0, __noarg);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa6d0(struct s_144bfa6d0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5f757fe3cea9dc72;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_144bfb050((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)a1->f0x0_64 != 0), __noarg);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa730(struct s_144bfa730_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc84dc8f4af232cc2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfb020(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa780(struct s_144bfa780_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xdb74d23e4e9a5483;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfb010(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa7d0(struct s_144bfa7d0_0 *a1)
{
    struct s_144bfa7d0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x244be52884a66c63;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfa7d0_32 *)a1->f0x0_64;
    sub_144bfafe0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa820(struct s_144bfa820_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xee3cb3e2d33ed8e3;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfafb0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa870(struct s_144bfa870_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe7e736536514d7a2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfaf80(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa8c0(struct s_144bfa8c0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8b892584415e06fd;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfaf70(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa910(struct s_144bfa910_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xfe4f0e7cbea7e1b1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfaf60(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa960(struct s_144bfa960_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3c7ee4beee8ad7ec;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_1459a3f60(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfa9b0(struct s_144bfa9b0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8f6c949be6e14a40;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfaed0(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfaa00(struct s_144bfaa00_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd103e595ae436c39;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfaec0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfaa50(struct s_144bfaa50_0 *a1)
{
    struct s_144bfaa50_32 *v1;
    uint64_t v2, v3;
    struct s_144bfae70_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x44c88ed01f49e127;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfaa50_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bfae70_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    sub_144bfae70(v4);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfaac0(struct s_144bfaac0_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcdd971810f05c6db;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144bfadb0(((struct s_140007b80_0 *)(&local_28)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfab20(struct s_144bfab20_0 *a1)
{
    struct s_144bfab20_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7bc29bddf6231cc4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfab20_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_144bfad10(((struct s_140007b80_0 *)(&local_28)), v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfab90(struct s_144bfab90_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb73045758be4bd10;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfacf0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfabe0(struct s_144bfabe0_0 *a1)
{
    struct s_144bfabe0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3a047146dd236909;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_144bfabe0_32 *)a1->f0x0_64;
    sub_144bfacd0(v1->f0x0_32, v1->f0x8_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfac30(struct s_144bfac30_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x19de3eec8cae3a6a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_144bfacc0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_144bfac80(struct s_144bfac80_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf9059d2f1c83f07a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_1457f5a00();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

void sub_144bfacc0(uint32_t a1)
{
    sub_144862400(a1); return;
}

void sub_144bfacd0(uint32_t a1, uint8_t a2)
{
    if (a1 == 0) {
        return;
    }
    sub_1415819b0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), a1, a2, 0); return;
}

void sub_144bfacf0(uint32_t a1)
{
    if (a1 == 0) {
        return;
    }
    sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), a1); return;
}

int8_t sub_144bfad10(struct s_144bfad10_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v8, v9;
    struct s_144bfad10_32 *v3;
    void *v5, *v7;
    uint16_t v6;
    struct s_144bfad10_34 *v10;
    bool v11;
    uint8_t v12;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144bfad10_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_140de5ee0(v3->f0x9c_32)));
    if (a3 > 3 || v4 == 0) {
        return 0;
    }
    v5 = (void *)(v4 + (uint64_t)a3 * 1392);
    v6 = *(uint16_u *)(((char *)(v5)) + 1192);
    if (v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)(((char *)(v5)) + 1184);
    v8 = ((uint64_t)v6 << 3) - 8;
    v9 = 0;
    for (;;) {
        v10 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v7)) + v9) + 8)));
        v11 = v10->f0x10_32 == a2;
        v12 = v11;
        if (v11) {
            return v12;
        }
        if (v8 != v9) {
            v9 = v9 + 8;
        } else {
            break;
        }
    }
    return v12;
}

int8_t sub_144bfadb0(struct s_144bfadb0_0 *a1)
{
    uint64_t v1, v2, v5;
    struct s_144bfadb0_32 *v3;
    uint32_t v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144bfadb0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    if ((uint8_t)sub_140b436b0(v3, 2) == 0) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_145430e70(v4, 147) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v4, 133) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v4, 36) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145430e70(v4, 154) == 0) {
        if ((uint8_t)sub_145430e70(v4, 158) == 0) {
            if ((uint8_t)sub_145430e70(v4, 159) == 0) {
                v5 = sub_145430e70(v4, 73);
                return (uint8_t)v5 ^ 1;
            }
        }
    }
    return 0;
}

void sub_144bfae70(struct s_144bfae70_0 *a1)
{
    struct s_144bfae70_32 *v1;

    if ((uint8_t)sub_140b436b0(a1, 4) != 0) {
        v1 = (struct s_144bfae70_32 *)sub_144dd7540(a1->f0x9c_32);
        if ((v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
            sub_14078d0c0(v1, 0x200000010); return;
        }
    }
    return;
}

void sub_144bfaec0(uint32_t a1)
{
    sub_142f71c20(a1); return;
}

void sub_144bfaed0(uint64_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    sub_1459a3f80(((uint64_t)(&local_8)));
    return;
}

int8_t sub_144bfaef0(struct s_144bfaef0_0 *a1, struct s_144bfaef0_1 *a2)
{
    uint64_t v1;
    uint32_t local_24;
    uint64_t local_20;

    VCALL(a2, 2)(a2, &local_24);
    if (local_24 == 0xc14bed68 && a2->f0x1c_32 == *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x8_64 + 8) + 840)) {
        local_20 = *(uint64_u *)a1->f0x0_64;
        v1 = sub_14112e880(((struct s_140005030_32 *)(((char *)((void *)a2)) + 16)), &local_20);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_144bfaf60(uint32_t a1)
{
    sub_142f71af0(a1); return;
}

void sub_144bfaf70(uint32_t a1)
{
    sub_142f054c0(a1); return;
}

void sub_144bfaf80(uint32_t a1)
{
    struct s_142a993f0_0 *v1;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_142a993f0_0 *)sub_142aa6c00(((struct s_14098f600_0 *)(*(uint64_u *)&g_14ab739c0)), &local_4);
    if (v1 == NULL) {
        return;
    }
    sub_142aa2a30(v1); return;
}

void sub_144bfafb0(uint32_t a1)
{
    struct s_144bfafb0_32 *v1;

    v1 = (struct s_144bfafb0_32 *)sub_1409c9040(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), a1);
    if (v1 == NULL) {
        return;
    }
    sub_142460ab0(((struct s_1401cb630_33 *)(v1->f0x360_64)), 0); return;
}

void sub_144bfafe0(uint32_t a1, uint32_t a2)
{
    struct s_1409c9040_0 *v1;
    struct s_142461ab0_0 *v2;
    uint32_t local_4;

    v1 = ((struct s_1409c9040_0 *)(*(ptr_u *)&g_14ab5cdf8));
    local_4 = a2;
    v2 = (struct s_142461ab0_0 *)sub_1409c9040(v1, a1);
    if (v2 != NULL) {
        sub_142461ab0(v2, &local_4);
    }
    return;
}

void sub_144bfb010(uint32_t a1)
{
    sub_1424629c0(((struct s_1424629c0_0 *)(*(uint64_u *)&g_14ab5cdf8)), a1); return;
}

void sub_144bfb020(uint32_t a1)
{
    struct s_145caaca0_0 *v1;

    v1 = (struct s_145caaca0_0 *)sub_1409c9040(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), a1);
    if (v1 == NULL) {
        return;
    }
    sub_145caaca0(v1); return;
}

int32_t sub_144bfb050(uint8_t a1, uint64_t a2)
{
    struct s_140643db0_16 *v1;
    uint32_t local_1c;

    v1 = (struct s_140643db0_16 *)sub_140643db0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), (a2 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        return 0;
    }
    sub_1419770a0(&local_1c, 8, a1);
    return sub_14245c5b0(v1, local_1c, a1);
}

void sub_144bfb0b0(uint8_t a1, uint64_t a2)
{
    struct s_140643db0_16 *v1;
    uint32_t local_1c;

    v1 = (struct s_140643db0_16 *)sub_140643db0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), (a2 & 0xffffffffffffff00) | 1);
    if (v1 != NULL) {
        sub_1419770a0(&local_1c, 8, a1);
        sub_142432610(v1, 8, local_1c, a1);
    }
    return;
}

void sub_144bfb100(uint8_t a1)
{
    struct s_144bfb100_32 *v1;
    struct s_1414e4fc0_0 *v2;
    uint32_t local_1c;

    v1 = ((struct s_14042c020_36 *)(*(ptr_u *)&g_14ab5cdf8));
    v2 = (struct s_1414e4fc0_0 *)sub_140643e00(v1->f0xfa0_32, ((void *)(v1->f0xfa8_64)));
    if (v2 != NULL) {
        sub_1419770a0(&local_1c, 8, a1);
        sub_142432610(v2, 8, local_1c, a1);
    }
    return;
}

int8_t sub_144bfb160(struct s_144bfb160_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6;
    struct s_14183b4c0_0 *v3;
    struct s_14245c5b0_0 *v5;
    uint32_t local_44;
    uint8_t local_40[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14183b4c0_0 *)sub_140350170(((struct s_1404372d0_0 *)(local_40)));
    if (v3 == NULL) {
        return 0;
    }
    sub_1419770a0(&local_44, 8, (uint8_t)a2);
    local_28 = 0;
    if ((uint8_t)sub_141977810(v3, ((struct s_1412df150_1 *)(&local_28))) != 0) {
        sub_142432790(((struct s_14161a790_33 *)(local_40)), 1, local_44, 8, 0, (uint8_t)a2);
        ((void (*)(FD_ANYARGS))sub_14246fc60)(&local_28, local_40,   &v4);
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v5 = (struct s_14245c5b0_0 *)sub_14183b4c0(v3);
    if (v5 != NULL) {
        v6 = sub_14245c5b0(v5, local_44, (uint8_t)a2);
        return v6;
    }
    return 0;
}

int8_t sub_144bfb230(struct s_144bfb230_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_14183b4c0_0 *v3;
    struct s_1414e4fc0_0 *v4;
    uint32_t local_44;
    uint8_t local_40[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14183b4c0_0 *)sub_140350170(((struct s_1404372d0_0 *)(local_40)));
    if (v3 == NULL) {
        return 0;
    }
    sub_1419770a0(&local_44, 8, (uint8_t)a2);
    local_28 = 0;
    if ((uint8_t)sub_141977810(v3, ((struct s_1412df150_1 *)(&local_28))) == 0) {
        v4 = (struct s_1414e4fc0_0 *)sub_14183b4c0(v3);
        if (v4 == NULL) {
            return 0;
        }
        sub_142432610(v4, 8, local_44, (uint8_t)a2);
    } else {
        sub_1401773e0(((struct s_1401773e0_0 *)(local_40)), 2, local_44, 8);
        sub_14246fc60(((struct s_1407ad8e0_0 *)(&local_28)), ((struct s_140003340_34 *)(local_40)));
    }
    return 1;
}

int8_t sub_144bfb2f0(uint32_t a1)
{
    uint64_t v1;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_24[20];

    *(uint128_t *)local_38 = 0;
    sub_140194450(((struct s_144dd3390_0 *)(sub_144ddb100(0))), a1, ((struct s_140194450_2 *)(local_38)));
    v1 = *(uint64_u *)local_38;
    if (v1 != 0) {
        sub_1419770a0(&local_3c, 8, 0);
        sub_1401773e0(((struct s_1401773e0_0 *)(local_24)), 1, local_3c, 8);
        sub_14246fc60(((struct s_1407ad8e0_0 *)(local_38)), ((struct s_140003340_34 *)(local_24)));
    }
    return v1 != 0;
}

int8_t sub_144bfb370(uint32_t a1)
{
    uint64_t v1;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_24[20];

    *(uint128_t *)local_38 = 0;
    sub_140194450(((struct s_144dd3390_0 *)(sub_144ddb100(0))), a1, ((struct s_140194450_2 *)(local_38)));
    v1 = *(uint64_u *)local_38;
    if (v1 != 0) {
        sub_1419770a0(&local_3c, 8, 0);
        sub_1401773e0(((struct s_1401773e0_0 *)(local_24)), 2, local_3c, 8);
        sub_14246fc60(((struct s_1407ad8e0_0 *)(local_38)), ((struct s_140003340_34 *)(local_24)));
    }
    return v1 != 0;
}

int8_t sub_144bfb3f0(uint32_t a1, uint64_t a2, void *a3)
{
    return sub_142f738a0(a1, a2, a3);
}

uint64_t sub_144bfb400(uint32_t a1, uint64_t a2)
{
    struct s_140aeb590_16 *v1;
    uint32_t v2, v9, v12, v13, v19;
    struct s_144bfb400_32 *v3;
    uint64_t v4, v5, v6, v7, v14, v15, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    void *v8, *v16, *v18, *v20;
    struct s_1407cd3d0_1 *v10;
    struct s_144bfb400_33 *v11;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint32_t local_5c;
    uint8_t local_58[17];

    *(uint128_t *)local_78 = 0;
    if ((uint8_t)sub_142f738f0(a1, a2, ((struct s_140003fc0_0 *)(local_78))) == 0) {
        v1 = NULL;
    } else if (*(uint32_u *)&local_78[4] == 0) {
        v1 = NULL;
    } else {
        sub_144f61f00(&local_5c);
        v2 = local_5c;
        if (v2 == 0) {
            v1 = NULL;
        } else {
            v3 = (struct s_144bfb400_32 *)sub_144f61f30(v2);
            if (v3 == NULL) {
                v1 = NULL;
            } else if (v3->f0x344_8 != 7) {
                v1 = (struct s_140aeb590_16 *)sub_140aeb590(0, *(uint32_u *)&local_78[4], ((struct s_1408f6da0_32 *)(&g_14abc3cb0)));
                if (*(uint32_u *)&local_78[4] != 0) {
                    v4 = 0;
                    do {
                        v5 = *(uint64_u *)&g_14abce178;
                        local_80 = 0;
                        if (v5 == 0) {
                            v6 = *(uint64_u *)&g_14abce1e8;
                            v7 = (uint64_t)&local_80 - v6;
                            if (((v7 > 0xffffff) | ((uint64_t)&local_80 < v6)) == 0) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
                            }
                        }
                        v8 = *(ptr_u *)(*(uint64_u *)&local_78[8] + (v4 << 3));
                        v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 2))(v8);
                        if (v9 <= 4) {
                            switch ((uint64_t)v9) {
                            case 0:
                                v10 = (struct s_1407cd3d0_1 *)&g_14abc4288;
                                break;
                            case 1:
                                v11 = (struct s_144bfb400_33 *)sub_144f61f30(local_5c);
                                v10 = (struct s_1407cd3d0_1 *)v11->f0x268_64;
                                if (v10 == NULL) {
                                    *(uint64_u *)local_68 = 0xfb9ed3d410edb0d9;
                                    v12 = v11->f0x248_32;
                                    if (v12 != 0) {
                                        v13 = v12 - 1;
                                        v14 = v11->f0x250_64;
                                        v15 = v13 & 0x10edb0d9;
                                        v16 = (void *)(v14 + (v15 << 4));
                                        v17 = *(uint64_u *)v16;
                                        if (v17 != 0xfb9ed3d410edb0d9 && v17 != 0) {
                                            v18 = (void *)(v14 + 16);
                                            do {
                                                v15 = (uint32_t)(((v15 << 4) + (uint64_t)v18 - v14) >> 4) & v13;
                                                v16 = (void *)(v14 + (v15 << 4));
                                                v17 = *(uint64_u *)v16;
                                            } while (v17 != 0 && v17 != 0xfb9ed3d410edb0d9);
                                        }
                                        if (v17 != 0) {
                                            v19 = ((uint64_t)v16 - v14) >> 4;
                                            for (;;) {
                                                if (v12 == v19) break;
                                                v20 = (void *)(v14 + ((uint64_t)v19 << 4));
                                                if (*(uint64_u *)v20 == 0) goto continue_144bfb5d3;
                                                if (v19 == v12) break;
                                                v10 = ((struct s_1407cd390_32 *)(*(ptr_u *)(((char *)(v20)) + 8)));
                                                v11->f0x268_64 = (uint64_t)v10;
                                                if (v10 != NULL) goto L_b38;
                                                goto L_b46;
                                            continue_144bfb5d3:
                                                v19 = v19 + 1;
                                            }
                                        }
                                    }
                                    v10 = (struct s_1407cd3d0_1 *)sub_140c275f0(((struct s_140c275f0_0 *)(v11->f0x270_64)), 0xfb9ed3d410edb0d9);
                                    if (v10 == NULL) {
                                        v11->f0x268_64 = 0;
                                        goto L_b46;
                                    }
                                    sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v11)) + 584)), ((struct s_1400155c0_1 *)(local_58)), local_68);
                                    if (*(uint8_t *)&local_58[16] != 1) {
                                        v11->f0x268_64 = (uint64_t)v10;
                                    } else {
                                        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v10;
                                        v11->f0x268_64 = (uint64_t)v10;
                                    }
                                }
                            L_b38:
                                *(uint32_u *)local_68 = *(uint32_u *)VCALL(v8, 1)(v8);
                                sub_1407cd3d0(local_58, v10, local_68);
                                v21 = *(uint64_u *)local_58;
                                local_80 = v21;
                                v22 = *(uint64_u *)&g_14abce178;
                                if (((v22 + 0x1fffff >= v21) & (v22 <= v21)) == 1) {
                                    v23 = *(uint64_u *)&g_14abce1e8;
                                    v24 = (uint64_t)&local_80 - v23;
                                    if (((v24 > 0xffffff) | ((uint64_t)&local_80 < v23)) == 0) {
                                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
                                    }
                                }
                                break;
                            case 2:
                                v10 = (struct s_1407cd3d0_1 *)&g_14abc47d8;
                                break;
                            case 3:
                                v10 = (struct s_1407cd3d0_1 *)&g_14abc44a8;
                                break;
                            case 4:
                                v25 = VCALL(v8, 1)(v8);
                                if (v25 == 0) goto L_b46;
                                sub_1417593b0(local_58, ((void *)(*(uint64_u *)v25)));
                                goto L_b43;
                            default:
                                __unreachable();
                            }
                            if (__builtin_expect(!!(local_80 != 0), 0)) {
                                sub_140e5eee0(v1, &local_80);
                                goto continue_b48;
                            }
                            sub_1407cd3d0(local_58, v10, ((void *)(VCALL(v8, 1)(v8))));
                        L_b43:
                            v26 = *(uint64_u *)local_58;
                            local_80 = v26;
                            v27 = *(uint64_u *)&g_14abce178;
                            if (((v27 + 0x1fffff >= v26) & (v27 <= v26)) == 1) {
                                v28 = *(uint64_u *)&g_14abce1e8;
                                v29 = (uint64_t)&local_80 - v28;
                                if (((v29 > 0xffffff) | ((uint64_t)&local_80 < v28)) == 0) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v29 >> 9)) = 1;
                                }
                            }
                        }
                    L_b46:
                        if (local_80 != 0) {
                            sub_140e5eee0(v1, &local_80);
                        }
                    continue_b48:
                        v4 = v4 + 1;
                    } while (v4 < *(uint32_u *)&local_78[4]);
                }
            } else {
                v1 = NULL;
            }
        }
    }
    *(uint32_u *)&local_78[4] = 0;
    v30 = *(uint64_u *)&local_78[8];
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    return (uint64_t)v1;
}

int32_t sub_144bfb7b0(uint32_t a1, uint64_t a2, void *a3)
{
    return sub_142f73650(a1, a2, a3);
}

void sub_144bfb7c0(void *a1, uint32_t a2)
{
    struct s_144bfb7c0_32 *v1;
    uint8_t local_d8[176];

    *(uint128_u *)local_d8 = *(uint128_u *)a1;
    v1 = (struct s_144bfb7c0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_d8)));
    if (sub_1458d9930(v1->f0x9c_32) != 0) {
        sub_14542ba00(((struct s_14542ba00_0 *)(local_d8)));
        *(ptr_u *)&local_d8[168] = v1;
        *(uint32_u *)&local_d8[72] = 2;
        *(uint32_u *)&local_d8[76] = a2;
        *(uint16_u *)&local_d8[86] = 2;
        *(uint64_u *)&local_d8[88] = 0;
        sub_140952e10(((struct s_140952e10_0 *)(local_d8)), 0);
    }
    return;
}

int32_t sub_144bfb840(uint32_t a1)
{
    uint64_t local_18;
    uint32_t local_10;

    local_18 = 0;
    local_10 = 0;
    sub_144f61e80(&local_10);
    return sub_14452fa00(((struct s_140bf5280_0 *)(*(uint64_u *)&g_14ab73228 + 304)), a1, ((struct s_14001b020_1 *)(&local_18)));
}

int8_t sub_144bfb880(struct s_144bfb880_0 *a1)
{
    uint64_t v1, v2;
    struct s_144bfb880_32 *v3;
    struct s_144bfb880_33 *v4;
    uint8_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144bfb880_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            sub_1438500b0(v3);
            v4 = (struct s_144bfb880_33 *)sub_144fa1860(v3->f0x9c_32);
            v5 = 1;
            if (v4 == NULL) {
                return v5;
            }
            v4->f0xe4e_8 = v4->f0xe4e_8 & 0xfd;
            return v5;
        }
    }
    return 0;
}

int8_t sub_144bfb8e0(struct s_144bfb8e0_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_144bfb8e0_32 *v3;
    struct s_144bfb8e0_33 *v4;
    uint8_t v5;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144bfb8e0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_30)));
    if (v3 != NULL) {
        if ((uint8_t)sub_14385f5d0(v3) != 0) {
            sub_14384fe90(v3, a4, a3);
            v4 = (struct s_144bfb8e0_33 *)sub_144fa1860(v3->f0x9c_32);
            v5 = 1;
            if (v4 == NULL) {
                return v5;
            }
            v4->f0xe48_64 = (v4->f0xe48_64 & 0xfff7ffffffffffff) | ((uint64_t)(a2 ^ 1) << 51);
            return v5;
        }
    }
    return 0;
}

void sub_144bfb980(void *a1, struct s_144bfb980_1 *a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    bool v1;
    uint64_t v2, v3;
    struct s_144bfb980_33 *v4;
    uint32_t v5;
    int32_t v6, v7, v8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_60[24];

    v1 = a4 != -2;
    if (((a3 != -1) & (a3 < 1)) != 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_a8 = v2;
    *(uint64_u *)&local_a8[8] = v3;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_144bfb980_33 *)sub_140d35050(((struct s_1404372d0_0 *)(local_a8)));
    if (v4 == NULL) {
        return;
    }
    v5 = a4 + 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = a5;
    v7 = v4->f0x9c_32;
    v8 = (uint32_t)(a3 > 0) | 2;
    if (a4 == -1) {
        if (sub_144eb3750(v7) == 0) {
            *(uint32_u *)local_78 = v8;
            *(uint128_u *)&local_78[4] = 0;
            *(uint32_u *)&local_78[20] = 0;
            local_98 = *(uint128_u *)a1;
            sub_144bfbd00(&local_98, v4, ((struct s_140001830_35 *)(local_78)), v6);
        }
    } else if (v5 < (int32_t)sub_144db6280(*(uint64_u *)(sub_144eb3780(v7) + 8))) {
        *(uint32_u *)local_60 = v8;
        *(uint128_u *)&local_60[4] = 0;
        *(uint32_u *)&local_60[20] = 0;
        local_88 = *(uint128_u *)a1;
        sub_144bfbaf0(&local_88, ((struct s_14003d350_38 *)(v4)), (uint32_t)v1 + 5, (uint32_t)v5, v6, ((uint64_t)(local_60)));
    }
    return;
}

void sub_144bfbaf0(void *a1, struct s_144bfbaf0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5, v6, v7, v10, v13;
    uint64_t v2, v4;
    struct s_144bfbaf0_34 *v3;
    uint8_t v8;
    struct s_144bfbaf0_33 *v9;
    struct s_144bfbaf0_32 *v11;
    uint128_t v12, v14;
    struct class_146663950 *v15;
    uint8_t local_288[64];
    uint8_t local_248[392];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    v1 = *(uint32_u *)&local_248[64];
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!(v4 != (uint64_t)a2), 0)) {
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v7 = 0x1ffff;
        } else {
            v8 = a2->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_248[64] = v7;
    }
    if (*(uint32_u *)&local_248[112] != a3) {
        *(uint32_u *)&local_248[112] = a3;
    }
    v11 = (struct s_144bfbaf0_32 *)a6;
    if (*(uint32_u *)&local_248[136] != a4) {
        *(uint32_u *)&local_248[136] = a4;
    }
    v12 = *(uint64_u *)&local_248[200];
    v13 = a5;
    *(uint64_u *)&local_288[56] = v11->f0x10_64;
    v14 = *(uint128_u *)v11;
    *(uint128_u *)&local_288[40] = v14;
    if ((((uint128_t)v11->f0x10_64 ^ v12) | (v14 ^ *(uint128_u *)&local_248[184])) != 0) {
        *(uint64_u *)&local_248[200] = v11->f0x10_64;
        *(uint128_u *)&local_248[184] = *(uint128_u *)v11;
    }
    *(uint32_u *)&local_248[388] = (uint32_t)sub_145803ac0(0xffffffff);
    *(uint32_u *)&local_248[308] = v13;
    v15 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_248)));
    *(uint128_t *)local_288 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(local_288)), ((struct s_1400016d0_33 *)(v15)), 48, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_144bfbd00(void *a1, struct s_144bfbd00_1 *a2, struct s_144bfbd00_2 *a3, float a4)
{
    int8_t v1;
    uint32_t v2, v5, v6, v9;
    uint64_t v3;
    struct s_144bfbd00_34 *v4;
    uint8_t v7;
    struct s_144bfbd00_33 *v8;
    uint128_t v10, v11;
    struct class_146663950 *v12;
    uint8_t local_288[64];
    uint8_t local_248[392];

    v1 = *(uint8_t *)(sub_144eb3780(a2->f0x9c_32) + 64);
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    v2 = *(uint32_u *)&local_248[64];
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && (uint32_t)v3 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a2) goto L_b2;
            }
        }
    }
    v7 = a2->f0x30_8;
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_248[64] = (((uint32_t)v7 & 0x1f) << 17) | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000) | v9;
L_b2:
    if (*(uint32_u *)&local_248[112] != 6) {
        *(uint32_u *)&local_248[112] = 6;
    }
    if (*(uint32_u *)&local_248[136] != (uint32_t)v1) {
        *(uint32_u *)&local_248[136] = v1;
    }
    v10 = *(uint64_u *)&local_248[200];
    *(uint64_u *)&local_288[56] = a3->f0x10_64;
    v11 = *(uint128_u *)a3;
    *(uint128_u *)&local_288[40] = v11;
    if (__builtin_expect(!!((((uint128_t)a3->f0x10_64 ^ v10) | (v11 ^ *(uint128_u *)&local_248[184])) != 0), 0)) {
        *(uint64_u *)&local_248[200] = a3->f0x10_64;
        *(uint128_u *)&local_248[184] = *(uint128_u *)a3;
    }
    *(uint32_u *)&local_248[388] = (uint32_t)sub_145803ac0(0xffffffff);
    *(float_u *)&local_248[308] = a4;
    v12 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_248)));
    *(uint128_t *)local_288 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(local_288)), ((struct s_1400016d0_33 *)(v12)), 48, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_144bfbef0(struct s_144bfbef0_0 *a1)
{
    uint64_t v1, v2, v4, v5, v8, v10, v23, v28, v30;
    struct s_144bfbef0_33 *v3;
    struct s_144bfbef0_34 *v6;
    uint32_t v7, v11, v12, v13, v16, v17, v26, v33;
    struct s_144bfbef0_41 *v9;
    uint8_t v14;
    struct s_144bfbef0_40 *v15;
    uint128_t v18, v19, v20, v21, v36;
    struct s_144bfbef0_37 *v22;
    void *v24, *v27, *v31;
    struct s_144bfbef0_38 *v25;
    struct s_144bfbef0_39 *v29;
    float v32, v34;
    bool v35;
    struct class_1466652d0 *v37;
    uint8_t local_298[24];
    uint8_t local_278[56];
    uint128_t local_238;
    uint8_t local_228[208];
    uint8_t local_148[21];
    uint8_t local_130[96];
    uint8_t local_58[44];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x28_64;
    v2 = a1->f0x30_64;
    *(uint64_u *)local_228 = v1;
    *(uint64_u *)&local_228[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144bfbef0_33 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_228)));
    }
    if ((uint8_t)sub_1414a1c90(v3, 1) == 0) {
        return;
    }
    v4 = a1->f0x18_64;
    v5 = a1->f0x20_64;
    *(uint64_u *)local_228 = v4;
    *(uint64_u *)&local_228[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_144bfbef0_34 *)sub_14526e340(((struct s_1404372d0_0 *)(local_228)));
        if (v6 != NULL) {
            if ((uint8_t)sub_14522d0a0(v6->f0x9c_32) != 0) {
                return;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_298[16] = 0;
        *(uint128_t *)local_298 = 0;
    }
    sub_145803c00(((struct s_145803c00_0 *)(local_298)), a1->f0x84_32);
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v7 = *(uint32_u *)&local_228[64];
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!(v10 != (uint64_t)v3), 0)) {
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v13 = 0x1ffff;
        } else {
            v14 = v3->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_228[64] = v13;
    }
    v17 = a1->f0x80_32;
    v18 = *(uint64_u *)&local_298[16];
    *(uint64_u *)&local_278[32] = *(uint64_u *)&local_298[16];
    *(uint32_u *)&local_130[60] = v17;
    v19 = *(uint128_t *)local_298;
    v20 = *(uint64_u *)&local_228[200];
    *(uint128_u *)&local_278[16] = v19;
    if (((v18 ^ v20) | (v19 ^ *(uint128_u *)&local_228[184])) != 0) {
        v21 = *(uint128_t *)local_298;
        *(uint64_u *)&local_228[200] = *(uint64_u *)&local_298[16];
        *(uint128_u *)&local_228[184] = v21;
    }
    v22 = (struct s_144bfbef0_37 *)a1->f0x0_64;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        if ((v22->f0x14_8 & 4) != 0) {
            v24 = (void *)v22->f0x28_64;
        } else {
            v24 = ((char *)((void *)v22)) + 40;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v24,   &v23);
    }
    *(uint32_u *)&local_58[32] = v23;
    v25 = (struct s_144bfbef0_38 *)a1->f0x8_64;
    if (v25 == NULL) {
        v26 = 0;
    } else {
        if ((v25->f0x14_8 & 4) != 0) {
            v27 = (void *)v25->f0x28_64;
        } else {
            v27 = ((char *)((void *)v25)) + 40;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v27,   &v28);
        v26 = v28;
    }
    v29 = (struct s_144bfbef0_39 *)a1->f0x10_64;
    *(uint32_u *)&local_58[36] = v26;
    if (v29 == NULL) {
        v30 = 0;
    } else {
        if ((v29->f0x14_8 & 4) != 0) {
            v31 = (void *)v29->f0x28_64;
        } else {
            v31 = ((char *)((void *)v29)) + 40;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v31,   &v30);
    }
    *(uint32_u *)&local_58[40] = v30;
    v32 = a1->f0x90_f32;
    v33 = a1->f0x94_32;
    v34 = *(float_u *)&local_130[88];
    v35 = f32_unordered(v32, v34);
    if (f32_lessgreater(v32, v34) || v35 || v33 != *(uint32_u *)&local_130[92]) {
        *(float_u *)&local_130[88] = v32;
        *(uint32_u *)&local_130[92] = v33;
    }
    sub_1451b9ca0(local_58, ((char *)((void *)a1)) + 160);
    sub_145071840(((struct s_1400ff690_0 *)(local_278)));
    if ((uint8_t)sub_145803ae0(((struct s_1400ff690_0 *)(local_278)), ((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 64))) != 0) {
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_278)), ((struct s_1401013c0_1 *)(local_148)), 1.1920929e-7f) == 0) {
            v36 = *(uint128_t *)local_278;
            *(uint64_u *)&local_148[13] = *(uint64_u *)&local_278[13];
            *(uint128_t *)local_148 = v36;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_130)), ((struct s_1400028d0_0 *)(&local_278[24])));
            *(uint64_u *)&local_130[24] = *(uint64_u *)&local_278[48];
        }
    }
    v37 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_228)));
    local_238 = *(uint128_u *)&a1->f0x18_64;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_238)), ((struct s_1400016d0_33 *)(v37)), 53, 0.0, 0, 0, 0, 0, 0);
    return;
}

int8_t sub_144bfc2e0(struct s_144bfc2e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v9, v10, v11, v12, v15;
    struct s_144bfc2e0_32 *v6;
    uint32_t v7, v14;
    struct s_144bfc2e0_34 *v8;
    bool v13;
    void *v16, *v17, *v18;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_78)))));
    if (v3 == 0) {
        return 0;
    }
    v4 = a1->f0x10_64;
    v5 = a1->f0x18_64;
    *(uint64_u *)local_78 = v4;
    *(uint64_u *)&local_78[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_144bfc2e0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_78)));
        if (v6 != NULL) goto L_b6;
    }
    local_58 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_58, &local_38);
    local_68 = local_38;
    v6 = (struct s_144bfc2e0_32 *)sub_14285d780(&local_68);
    if (v6 == NULL) {
        return 0;
    }
L_b6:
    if ((uint8_t)sub_144f666d0(v6->f0x9c_32) == 0) {
        return 0;
    }
    v7 = *(uint32_u *)(v6->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v7) == 0) {
        if ((uint8_t)sub_144fc64b0(v7) == 0) {
            return 0;
        }
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            sub_14471a300(((struct class_1463ca1c0 *)(v17)), v6, 0);
            v18 = ((char *)(v17)) + 494;
            *(uint8_t *)v18 = *(uint8_t *)v18 | 4;
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v17)), 165, 0.0, 0, 0, 0, 0, 0);
            return 1;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_144bfc4a0(struct s_144bfc4a0_0 *a1)
{
    int32_t v1;
    struct class_146527990 *v2;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[64];

    sub_145071840(((struct s_1400ff690_0 *)(local_48)));
    v1 = a1->f0x38_32;
    if (((v1 != -1) & (v1 < 1)) != 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x10_32 == 0 && a1->f0x14_32 == 0 && a1->f0x18_32 == 0 && a1->f0x1c_32 == 0 && a1->f0x20_32 == 0 && a1->f0x24_32 == 0 && a1->f0x28_32 == 0 && a1->f0x2c_32 == 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 80))) & 7) == 0) goto L_b6;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_68 = *(uint128_u *)&a1->f0x20_32;
    local_78 = *(uint128_u *)&a1->f0x10_32;
    sub_144bfc5d0(((struct s_1400ff690_0 *)(local_48)), ((struct s_14007c4d0_32 *)(&local_78)), ((struct s_14007c4d0_32 *)(&local_68)), &local_58);
L_b6:
    v2 = (struct class_146527990 *)sub_144bfc730(((struct s_1404e9720_34 *)(local_48)), a1);
    local_88 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(&local_88)), ((struct s_1400016d0_33 *)(v2)), 47, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_144bfc5d0(struct s_14096b6e0_0 *a1, struct s_144bfc5d0_1 *a2, struct s_144bfc5d0_2 *a3, void *a4)
{
    uint32_t v1, v2, v3, v7, v8, v9;
    uint64_t v4, v5, v10, v11;
    struct s_14096b6e0_1 *v6;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    if ((v1 | v2 | v3) != 0 || a2->f0xc_32 != 0) {
        if (__builtin_expect(!!(a3->f0x0_32 != 0 || a3->f0x4_32 != 0 || a3->f0x8_32 != 0), 0)) {
            return;
        }
        if (a3->f0xc_32 != 0) {
            return;
        }
        v4 = ((uint64_t)a2->f0xc_32 << 32) | v3;
        v5 = ((uint64_t)v2 << 32) | v1;
        *(uint64_u *)local_58 = v5;
        *(uint64_u *)&local_58[8] = v4;
        if (v5 == 0) {
            return;
        }
        v6 = (struct s_14096b6e0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_58)));
        if (v6 == NULL) {
            return;
        }
    } else {
        v6 = NULL;
    }
    v7 = a3->f0x0_32;
    v8 = a3->f0x4_32;
    v9 = a3->f0x8_32;
    if ((v7 | v8 | v9) != 0 || a3->f0xc_32 != 0) {
        if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0) {
            return;
        }
        if (a2->f0xc_32 != 0) {
            return;
        }
        v10 = ((uint64_t)a3->f0xc_32 << 32) | v9;
        v11 = ((uint64_t)v8 << 32) | v7;
        *(uint64_u *)local_58 = v11;
        *(uint64_u *)&local_58[8] = v10;
        if (v11 == 0) {
            return;
        }
        v6 = (struct s_14096b6e0_1 *)sub_140d35050(((struct s_1404372d0_0 *)(local_58)));
        if (v6 == NULL) {
            return;
        }
    } else if (v6 == NULL) {
        local_48 = *(uint128_t *)a4;
        sub_145338810(((struct s_1401013c0_1 *)(a1)), &local_48);
        return;
    }
    local_38 = *(uint128_t *)a4;
    sub_14096b6e0(a1, v6, &local_38, 0);
    return;
}

struct class_146527990 *sub_144bfc730(struct s_145072400_1 *a1, struct s_144bfc730_1 *a2)
{
    float v1, v13, v26;
    uint128_t v2;
    uint32_t v3, v4, v5, v9, v10, v11, v12, v14, v15, v22;
    uint64_t v6, v17, v18, v19, v20, v23;
    struct s_1400854e0_1 *v7;
    void *v8, *v24;
    struct s_144bfc730_32 *v16;
    bool v21;
    struct class_146527990 *v25;
    uint128_t local_e8;
    uint8_t local_d8[128];

    v1 = (float)(int32_t)a2->f0x38_32;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v3 = a2->f0x30_32;
    v4 = ((uint32_t)a2->f0x3c_8 ^ 1) << 4;
    v5 = a2->f0x3e_8 == 0 ? v4 : v4 + 8;
    if (v3 == 0) {
        v6 = 2;
        v7 = NULL;
    } else {
        v8 = (void *)sub_1429e1180(v3);
        if (v8 == NULL) {
            v6 = 2;
            v7 = NULL;
        } else {
            v7 = (struct s_1400854e0_1 *)sub_1419b3800(v8);
            v6 = 1;
        }
    }
    v9 = a2->f0x70_32 != 1 ? v5 | (uint32_t)v6 : (uint32_t)(v5 + v6 + 4);
    v10 = a2->f0x75_8 == 0 ? v9 : v9 + 32;
    v11 = a2->f0x76_8 == 0 ? v10 : v10 + 64;
    if (a2->f0x77_8 != 0 || a2->f0x78_8 == 1) {
        v12 = v11 | 0x200;
    } else {
        v12 = v11;
    }
    v13 = v1 * 0.001f;
    v14 = a2->f0x79_8 == 0 ? v12 : v12 | 0x800;
    v15 = a2->f0x7a_8 == 0 ? v14 : v14 | 0x1000;
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((struct class_146527990 *)(((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17));
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
            }
            sub_1410975e0(((struct class_1464029b0 *)(local_d8)), a1);
            *(uint128_t *)&local_d8[112] = 0;
            ((struct class_146527990 *)(v25))->ctor(((struct s_140792d60_1 *)(local_d8)), v15);
            *(float_u *)(((char *)((void *)v25)) + 480) = v13;
            sub_143ad8950(v25, v7);
            *(uint128_t *)(((char *)((void *)v25)) + 512) = v2;
            *(uint128_t *)(((char *)((void *)v25)) + 544) = v2;
            *(uint128_t *)(((char *)((void *)v25)) + 528) = *(uint128_t *)(((char *)((void *)a2)) + 80);
            *(uint32_u *)(((char *)((void *)v25)) + 772) = a2->f0x34_32;
            *(uint32_u *)(((char *)((void *)v25)) + 488) = a2->f0x48_32;
            v26 = a2->f0x44_f32;
            if (v26 != -1.0f) {
                *(uint64_u *)local_d8 = 0x3f00000000000000;
                *(uint64_u *)&local_d8[8] = 0;
                sub_1409c7a60(((struct s_140341340_1 *)(local_d8)), v26);
                local_e8 = *(uint128_u *)local_d8;
                sub_143ad8970(v25, ((struct s_140007b80_0 *)(&local_e8)));
            }
            return v25;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
}

void sub_144bfc960(void *a1, struct s_144bfc960_1 *a2, struct s_144bfc960_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4, v8, v9, v10, v15, v16, v17, v19, v24, v27, v31, v32, v36, v44, v54;
    uint64_t v5, v6, v11, v12, v28, v29, v39, v40, v41, v42, v45, v49, v50, v51, v52, v55;
    struct s_14096b6e0_1 *v7, *v13;
    uint128_t v14;
    struct s_144bfc960_33 *v18;
    struct s_144bfc960_34 *v20;
    struct s_144bfc960_35 *v21;
    uint8_t v22, v23, v35;
    struct s_144bfc960_36 *v25;
    struct s_144bfc960_37 *v26;
    struct s_144bfc960_38 *v30;
    struct s_144bfc960_39 *v33;
    struct s_144bfc960_40 *v34;
    int32_t v37;
    struct s_144bfc960_41 *v38;
    bool v43, v53;
    void *v46, *v47, *v56, *v57;
    struct s_144bfc960_44 *v48;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a6;
    if (v1 > 100) {
        return;
    }
    v3 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    v4 = a2->f0x8_32;
    if ((v2 | v3 | v4) != 0 || a2->f0xc_32 != 0) {
        if (a3->f0x0_32 != 0 || a3->f0x4_32 != 0 || a3->f0x8_32 != 0) {
            return;
        }
        if (a3->f0xc_32 != 0) {
            return;
        }
        v5 = ((uint64_t)a2->f0xc_32 << 32) | v4;
        v6 = ((uint64_t)v3 << 32) | v2;
        *(uint64_u *)local_c8 = v6;
        *(uint64_u *)&local_c8[8] = v5;
        if (v6 == 0) {
            return;
        }
        v7 = (struct s_14096b6e0_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_c8)));
        if (v7 == NULL) {
            return;
        }
    } else {
        v7 = NULL;
    }
    v8 = a3->f0x0_32;
    v9 = a3->f0x4_32;
    v10 = a3->f0x8_32;
    if ((v8 | v9 | v10) != 0 || a3->f0xc_32 != 0) {
        if (__builtin_expect(!!(a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0), 0)) {
            return;
        }
        if (a2->f0xc_32 != 0) {
            return;
        }
        v11 = ((uint64_t)a3->f0xc_32 << 32) | v10;
        v12 = ((uint64_t)v9 << 32) | v8;
        *(uint64_u *)local_c8 = v12;
        *(uint64_u *)&local_c8[8] = v11;
        if (v12 == 0) {
            return;
        }
        v13 = (struct s_14096b6e0_1 *)sub_140d35050(((struct s_1404372d0_0 *)(local_c8)));
        if (v13 == NULL) {
            return;
        }
        sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    } else {
        sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
        if (v7 == NULL) {
            local_68 = *(uint128_t *)a4;
            sub_145338810(((struct s_1401013c0_1 *)(local_c8)), &local_68);
            goto L_b22;
        }
        v13 = v7;
    }
    local_58 = *(uint128_t *)a4;
    sub_14096b6e0(((struct s_1400ff690_0 *)(local_c8)), v13, &local_58, 0);
L_b22:
    v14 = *(uint128_u *)a1;
    v15 = a8;
    v16 = a5;
    v17 = v15 != 0 ? v15 : 0xd31265f2;
    if (v14 != 0) {
        *(uint64_u *)local_88 = v14;
        *(uint64_u *)&local_88[8] = (uint64_t)(v14 >> 64);
        if ((uint64_t)v14 != 0) {
            v18 = (struct s_144bfc960_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_88)));
            if (v18 != NULL) {
                v19 = v18->f0x9c_32;
                v20 = (struct s_144bfc960_34 *)sub_144da10f0(v19);
                v21 = (struct s_144bfc960_35 *)sub_144dd7540(v19);
                if (v21 == NULL) {
                    v22 = 0;
                    v23 = 0;
                } else {
                    v24 = v21->f0x10_32;
                    v23 = (v24 >> 11) & 1;
                    v22 = (v24 & 0x20) >> 5;
                }
                if ((v22 | v23) == 1) {
                    v25 = (struct s_144bfc960_36 *)v20->f0x650_64;
                    v26 = (struct s_144bfc960_37 *)v25->f0x38_64;
                    if (v26 != NULL) {
                        if ((v26->f0xd0_32 & 0x7ff) == 191) {
                            v27 = v26->f0x158_32;
                            v28 = (uint64_t)v27 & 0x1ffff;
                            if (v28 == 0x1ffff) {
                                v29 = 0;
                            } else {
                                v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                                if (v30 == NULL) {
                                    v29 = 0;
                                } else {
                                    v31 = v30->f0x30_32;
                                    v32 = *(uint32_u *)(v30->f0x28_64 + (v28 << 2));
                                    v29 = (((v27 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v30->f0x8_32 * (uint32_t)v28 + v30->f0x0_64 : 0;
                                }
                            }
                            if (v29 != (uint64_t)v7) goto L_b56;
                            return;
                        }
                    }
                    if ((v23 & a7) == 1) {
                        v33 = (struct s_144bfc960_39 *)sub_144eb7510(v25, 264);
                        if (v33 != NULL) {
                            v34 = (struct s_144bfc960_40 *)v33->f0x1e8_64;
                            if (v34 == NULL) {
                                v35 = 1;
                            } else {
                                v36 = v34->f0xd0_32;
                                v37 = v36 << 21;
                                v35 = (v37 == 400556032) | (v37 == 62914560);
                                if ((v36 & 0x7ff) != 191 && v37 >> 21 != 30) goto L_b56;
                            }
                            v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v39 = v38->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v39 == 0x1fffe) break;
                                v40 = (uint64_t)(uint32_t)v39 << 2;
                                v41 = (*(uint32_u *)(v38->f0x28_64 + v40) & 0x1ffff) | (v39 & 0xffffffff00000000);
                                v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
                                v43 = v39 == v42;
                                if (v39 == v42) {
                                    v44 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
                                    v45 = v38->f0x28_64 + v40;
                                    *(uint32_u *)v45 = *(uint32_u *)v45 | v38->f0x30_32;
                                    v46 = (void *)v38->f0x0_64;
                                    if (v46 == NULL) break;
                                    v47 = ((char *)(v46)) + v38->f0x8_32 * (uint32_t)v39;
                                    if (v38->f0x18_64 != 0) {
                                        sub_14004c030(v38, v47);
                                    }
                                    local_d0 = 0;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                                        local_d0 = 0;
                                    }
                                    ((struct class_14666a240 *)((struct class_14666a240 *)v47))->ctor(2, v17, ((struct s_1404e9720_34 *)(local_c8)), (float)(int32_t)v1 * 0.01f, v16, ((uint64_t)(&local_d0)));
                                    sub_1434f2de0(v33, ((struct class_1463ca1c0 *)(v47)));
                                    if (v35 == 0) goto L_b56;
                                    return;
                                }
                                v39 = v43 ? v39 : v42;
                            }
                            __trap("bp");
                        }
                    }
                }
            }
        }
    }
L_b56:
    v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v49 = v48->f0x20_64;
    for (;;) {
        if ((uint32_t)v49 == 0x1fffe) break;
        v50 = (uint64_t)(uint32_t)v49 << 2;
        v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
        v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
        v53 = v49 == v52;
        if (v49 == v52) {
            v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
            v55 = v48->f0x28_64 + v50;
            *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
            v56 = (void *)v48->f0x0_64;
            if (v56 == NULL) break;
            v57 = ((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49;
            if (v48->f0x18_64 != 0) {
                sub_14004c030(v48, v57);
            }
            local_d8 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_d8 = 0;
            }
            ((struct class_14666a240 *)((struct class_14666a240 *)v57))->ctor(2, v17, ((struct s_1404e9720_34 *)(local_c8)), (float)(int32_t)v1 * 0.01f, v16, ((uint64_t)(&local_d8)));
            local_78 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v57)), 37, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v49 = v53 ? v49 : v52;
    }
    __trap("bp");
}

void sub_144bfcf50(struct s_144bfcf50_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint64_t v1, v2, v10, v11, v12, v13, v16;
    struct s_144bfcf50_32 *v3;
    struct s_144bfcf50_33 *v4;
    float v5;
    uint128_t v6;
    bool v7, v14;
    void *v8, *v17, *v18;
    struct s_144bfcf50_34 *v9;
    uint32_t v15;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144bfcf50_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_68)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144bfcf50_33 *)sub_144dd7510(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = as_f32(a5);
    v6 = v_shuffle32x4(a4, (uint128_t)as_u32(v5), 0, 4, 2, 3);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)), 0)) {
        v7 = f32_unordered(v5, 0.0f);
        if (f32_lessgreater(v5, 0.0f) || v7) goto L_b9;
    }
    v8 = (void *)v4->f0x20_64;
    if (v8 != NULL) {
        v6 = v_fsub32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)(v8)) + 64)), *(uint128_u *)(((char *)(v8)) + 48));
    }
L_b9:
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (__builtin_expect(!!(v10 == v13), 0)) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            local_48 = *(uint128_t *)a2;
            ((struct class_14666c820 *)((struct class_14666c820 *)v18))->ctor(&local_48, a3, v6, (uint32_t)(v6 >> 32));
            local_58 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_58)), ((struct s_1400016d0_33 *)(v18)), 258, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_144bfd0f0(struct s_144bfd0f0_0 *a1, struct s_144bfd0f0_1 *a2, int32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v10, v12, v16, v17, v20, v25;
    uint64_t v2, v3, v5, v6, v8, v13, v15;
    struct s_144bfd0f0_35 *v4;
    struct s_144bfd0f0_36 *v7;
    bool v9;
    uint128_t v11, v21, v22, v23, v24;
    struct s_144bfd0f0_39 *v14;
    uint8_t v18;
    struct s_144bfd0f0_38 *v19;
    struct class_1466652d0 *v26;
    uint8_t local_2b8[24];
    uint8_t local_298[64];
    uint8_t local_258[392];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a6;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_2b8[16] = 0;
        *(uint128_t *)local_2b8 = 0;
    }
    sub_145803c00(((struct s_145803c00_0 *)(local_2b8)), v1);
    if (((a3 != -1) & (a3 < 1)) != 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_258 = v2;
    *(uint64_u *)&local_258[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144bfd0f0_35 *)sub_140d35050(((struct s_1404372d0_0 *)(local_258)));
    }
    v5 = a1->f0x0_64;
    v6 = a1->f0x8_64;
    *(uint64_u *)local_258 = v5;
    *(uint64_u *)&local_258[8] = v6;
    if (v5 != 0) {
        v7 = (struct s_144bfd0f0_36 *)sub_14526e340(((struct s_1404372d0_0 *)(local_258)));
        if (((v4 != NULL) | (v7 == NULL)) == 0) {
            v4 = (struct s_144bfd0f0_35 *)sub_144dd7510(v7->f0x9c_32);
        }
    }
    if (v4 == NULL) {
        return;
    }
    v8 = sub_141ca78d0(v4, a4);
    v9 = a4 == 0;
    v10 = v9 ? a4 : 6;
    if (!v9) {
        if ((uint8_t)sub_14092e5c0(*(uint64_u *)(sub_144eb3780(v4->f0x9c_32) + 8), (uint32_t)v8) == 0) {
            return;
        }
    }
    v11 = sub_145803ac0((uint32_t)a3);
    *(uint8_t *)&local_2b8[3] = *(uint8_t *)&local_2b8[3] | 1;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
    v12 = *(uint32_u *)&local_258[64];
    v13 = (uint64_t)v12 & 0x1ffff;
    if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v16 = v14->f0x30_32;
            v17 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v15 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
        }
    } else {
        v15 = 0;
    }
    if (__builtin_expect(!!(v15 != (uint64_t)v4), 0)) {
        v18 = v4->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)v4 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_258[64] = (((uint32_t)v18 & 0x1f) << 17) | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000) | v20;
    }
    v21 = *(uint128_t *)local_2b8;
    v22 = *(uint64_u *)&local_2b8[16];
    v23 = *(uint64_u *)&local_258[200];
    *(uint64_u *)&local_298[56] = *(uint64_u *)&local_2b8[16];
    *(uint128_u *)&local_298[40] = v21;
    if (__builtin_expect(!!(((v22 ^ v23) | (v21 ^ *(uint128_u *)&local_258[184])) != 0), 0)) {
        v24 = *(uint128_t *)local_2b8;
        *(uint64_u *)&local_258[200] = *(uint64_u *)&local_2b8[16];
        *(uint128_u *)&local_258[184] = v24;
    }
    if (*(uint32_u *)&local_258[160] != (uint32_t)v8) {
        *(uint32_u *)&local_258[160] = v8;
    }
    v25 = a5;
    if (v10 != *(uint32_u *)&local_258[112]) {
        *(uint32_u *)&local_258[112] = v10;
    }
    *(uint32_u *)&local_258[308] = v25;
    *(uint32_u *)&local_258[388] = v11;
    v26 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_258)));
    *(uint128_t *)local_298 = *(uint128_u *)a1;
    sub_141a5f680(((struct s_141322e40_0 *)(local_298)), ((struct s_1400016d0_33 *)(v26)), 30, 0.0, 0, 0, 0, 0, 0);
    return;
}

void sub_144bfd420(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    if ((uint8_t)sub_141d7b380() != 0) {
        v1 = ((uint64_t)(sub_143158db0(a2)));
        if (v1 != 0) {
            ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_28))->ctor(*(uint64_u *)v1);
            if ((uint8_t)sub_143164640(((struct class_1463cdd30 *)(local_28))) != 0) {
                local_30 = *(uint64_u *)&local_28[8];
                sub_144bfd530(a1, &local_30);
                v2 = *(uint64_u *)a1;
                if (v2 == 0) {
                    return;
                }
                v3 = *(uint64_u *)&g_14abce178;
                local_38 = v2;
                if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
                    v4 = *(uint64_u *)&g_14abce1e8;
                    v5 = (uint64_t)&local_38 - v4;
                    if (((v5 > 0xffffff) | ((uint64_t)&local_38 < v4)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                    }
                }
                sub_143164770(*(uint64_u *)&local_28[8], &local_38);
                return;
            }
        }
    }
    v6 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v6 != 0) {
        return;
    }
    v7 = *(uint64_u *)&g_14abce1e8;
    v8 = (uint64_t)a1 - v7;
    if (((v8 > 0xffffff) | ((uint64_t)a1 < v7)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
    return;
}
