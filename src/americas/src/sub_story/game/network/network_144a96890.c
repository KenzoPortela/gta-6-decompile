#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144a96890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/network/network_1412c54d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/script/script_14183eea0.h"
#include "americas/src/sub_story/game/network/network_141b67140.h"
#include "americas/src/sub_story/game/physics/physics_141c729d0.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3ed70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5960.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/physics/physics_14267dfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866920.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/streaming/streaming_142b2fff0.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/animation/animation_142b89ad0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/scene/scene_1438663c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c084b0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0bb00.h"
#include "americas/src/sub_story/game/network/network_143c1a1c0.h"
#include "americas/src/sub_story/game/animation/animation_143cd80e0.h"
#include "americas/src/sub_story/game/network/network_143cdd150.h"
#include "americas/src/sub_story/game/streaming/streaming_143e886a0.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/text/text_1444c59b0.h"
#include "americas/src/sub_story/game/text/text_1444c5a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450a250.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/task/ai_1449e1c50.h"
#include "americas/src/sub_story/game/task/ai_1449f0570.h"
#include "americas/src/sub_story/game/scene/scene_144a155d0.h"
#include "americas/src/sub_story/game/scene/scene_144a15610.h"
#include "americas/src/sub_story/game/task/ai_144b3dbe0.h"
#include "americas/src/sub_story/game/task/ai_144b41d60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"
#include "americas/src/sub_story/game/camera/camera_1456cee50.h"
#include "americas/src/sub_story/game/network/network_14586bc00.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b7c0.h"
#include "americas/src/sub_story/game/audio/audio_145cae8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8b2c0.h"

uint64_t sub_144a96890(struct s_144a96890_0 *a1)
{
    struct s_144a96890_32 *v1;
    struct s_141079700_0 *v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xead93914f4f2ae6f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a96890_32 *)a1->f0x0_64;
    v2 = (struct s_141079700_0 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v3 = sub_144a99350(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96900(struct s_144a96900_0 *a1)
{
    struct s_144a96900_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x50c39669fe3b360b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a96900_32 *)a1->f0x0_64;
    v2 = sub_144a99310(v1->f0x0_32, v1->f0x8_8, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}

int8_t sub_144a96960(struct s_144a96960_0 *a1)
{
    struct s_144a96960_32 *v1;
    uint64_t v2, v6;
    void *v3, *v4;
    uint32_t v5;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xbdc5878f83a3a124;
    }
    v1 = (struct s_144a96960_32 *)a1->f0x0_64;
    v2 = v1->f0x28_64;
    v3 = (void *)v1->f0x20_64;
    v4 = (void *)v1->f0x18_64;
    v5 = v1->f0x10_32;
    local_18 = *(uint128_u *)v1;
    v6 = sub_144a99170(&local_18, v5, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_144a969c0(struct s_144a969c0_0 *a1)
{
    struct s_144a969c0_32 *v1;
    void *v2, *v3, *v4;
    uint64_t v5;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd46664df32f38cb;
    }
    v1 = (struct s_144a969c0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x20_64;
    v3 = (void *)v1->f0x18_64;
    v4 = (void *)v1->f0x10_64;
    local_18 = *(uint128_u *)v1;
    v5 = sub_144a99060(&local_18, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

uint64_t sub_144a96a20(struct s_144a96a20_0 *a1)
{
    struct s_144a96a20_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf99b968cfed35c94;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a96a20_32 *)a1->f0x0_64;
    v2 = sub_144a98f80(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96a80(struct s_144a96a80_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x658ec017f69f28bd;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144a98f30(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96ae0(struct s_144a96ae0_0 *a1)
{
    struct s_144a96ae0_32 *v1;
    uint32_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3662484a019ec053;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a96ae0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144a98ee0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96b40(struct s_144a96b40_0 *a1)
{
    struct s_144a96b40_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd24bf2c8f2e87588;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a96b40_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144a98e70(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96ba0(struct s_144a96ba0_0 *a1)
{
    struct s_144a96ba0_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x13271b19192bee83;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a96ba0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144a98d90(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96c00(struct s_144a96c00_0 *a1)
{
    struct s_144a96c00_32 *v1;
    uint32_t v2;
    bool v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2d38d84fa78de555;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a96c00_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x18_32 != 0;
    local_28 = *(uint128_u *)v1;
    v4 = sub_144a98d00(&local_28, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96c70(struct s_144a96c70_0 *a1)
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2018d503e01ec7b9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(v1 + 16);
    local_38 = *(uint128_u *)v1;
    sub_145b3b7c0(&local_38, &local_28);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96ce0(struct s_144a96ce0_0 *a1)
{
    struct s_144a96ce0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x94ef6a4aa5cac471;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a96ce0_32 *)a1->f0x0_64;
    sub_144a98bf0(v1->f0x0_32, v1->f0x8_32 != 0, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32 != 0, v1->f0x28_32 != 0, v1->f0x30_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96d60(struct s_144a96d60_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4ed3fb8c7eaa94af;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_145e8b2c0(&local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96dc0(struct s_144a96dc0_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd972c27b2c02fcc7;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144a98bb0(&local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96e20(struct s_144a96e20_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x34ec359184e16ae4;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_144a98b80(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96e80(struct s_144a96e80_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe74f4f76b292cf54;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144a98b50(&local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96ee0(struct s_144a96ee0_0 *a1)
{
    struct s_144a96ee0_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x20a01c981840d3de;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a96ee0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144a98ad0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96f40(struct s_144a96f40_0 *a1)
{
    struct s_144a96f40_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1f5bce28ede0fa6c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a96f40_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144a98a10(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a96fa0(struct s_144a96fa0_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8c99943a75b1953c;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144a989d0(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97000(struct s_144a97000_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x87c62b6d23fb0355;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144a98990(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97060(struct s_144a97060_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xef7c1021fb479a54;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144a98950(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a970c0(struct s_144a970c0_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2d7b769ca314da58;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_144a98910(&local_28);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97120(struct s_144a97120_0 *a1)
{
    struct s_144a97120_32 *v1;
    bool v2;
    uint32_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb453528fa42c4386;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97120_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32 != 0;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_144a988a0(&local_28, v3 != 0, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97190(struct s_144a97190_0 *a1)
{
    struct s_144a97190_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xbcaea8542f700da7;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97190_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_144a987d0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a971f0(struct s_144a971f0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x550d1281090d5ca;
    }
    sub_140004b40(&g_14aad44e0);
    *(uint64_u *)a1->f0x8_64 = 0;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97240(struct s_144a97240_0 *a1)
{
    struct s_144a97240_32 *v1;
    uint64_t v2, v3, v5;
    struct s_144a980c0_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf2c2773992b8f9d5;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97240_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144a980c0_0 *)sub_14526e340(local_18);
    }
    v5 = sub_144a987b0(v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a972c0(struct s_144a972c0_0 *a1)
{
    struct s_144a972c0_32 *v1;
    uint64_t v2, v3, v5;
    struct s_144a980c0_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2bc0fe348fec8a58;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a972c0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144a980c0_0 *)sub_14526e340(local_18);
    }
    v5 = sub_144a98780(v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97340(struct s_144a97340_0 *a1)
{
    struct s_144a97340_32 *v1;
    uint128_t v2, v3;
    uint32_t v4, v5;
    uint64_t v6, v7;
    struct s_144a980c0_0 *v8;
    uint8_t local_48[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x587717a8282d4b8;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97340_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x10_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x18_32;
    v6 = v1->f0x0_64;
    v7 = v1->f0x8_64;
    *(uint64_u *)local_48 = v6;
    *(uint64_u *)&local_48[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_144a980c0_0 *)sub_14526e340(local_48);
    }
    sub_144a986b0(v8, v3, v5 != 0, v2, v4 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a973f0(struct s_144a973f0_0 *a1)
{
    struct s_144a973f0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;
    struct s_144a980c0_0 *v7;
    uint8_t local_28[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x55f9012af0cbdab9;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a973f0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_28 = v5;
    *(uint64_u *)&local_28[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_144a980c0_0 *)sub_14526e340(local_28);
    }
    sub_144a985e0(v7, v4 != 0, v3 != 0, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97480(struct s_144a97480_0 *a1)
{
    struct s_144a97480_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;
    struct s_144a980c0_0 *v7;
    uint8_t local_28[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb3ab82d2dbb08f37;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97480_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_28 = v5;
    *(uint64_u *)&local_28[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_144a980c0_0 *)sub_14526e340(local_28);
    }
    sub_144a985a0(v7, v4 != 0, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97510(struct s_144a97510_0 *a1)
{
    struct s_144a97510_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v7, v8;
    struct s_145224ba0_1 *v6;
    struct s_144a980c0_0 *v9;
    uint8_t local_38[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x83c662d6df1ccf6c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97510_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x10_64;
    v5 = v1->f0x18_64;
    *(uint64_u *)local_38 = v4;
    *(uint64_u *)&local_38[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_145224ba0_1 *)sub_14526e340(local_38);
        v1 = (struct s_144a97510_32 *)a1->f0x0_64;
    }
    v7 = v1->f0x0_64;
    v8 = v1->f0x8_64;
    *(uint64_u *)local_38 = v7;
    *(uint64_u *)&local_38[8] = v8;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_144a980c0_0 *)sub_14526e340(local_38);
    }
    sub_144a98540(v9, v6, v3 != 0, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a975e0(struct s_144a975e0_0 *a1)
{
    struct s_144a975e0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;
    struct s_144a980c0_0 *v7;
    uint8_t local_48[16];
    uint128_t local_38;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3362498efa85da30;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a975e0_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)&local_48[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_144a980c0_0 *)sub_14526e340(local_48);
    }
    sub_144a98470(v7, &local_38, v4 != 0, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97690(struct s_144a97690_0 *a1)
{
    struct s_144a97690_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;
    struct s_144a980c0_0 *v7;
    uint8_t local_48[16];
    uint128_t local_38;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe3ee692db50ba708;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97690_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    local_38 = *(uint128_u *)((void *)v1 + 16);
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)&local_48[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_144a980c0_0 *)sub_14526e340(local_48);
    }
    sub_144a98390(v7, &local_38, v4 != 0, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97740(struct s_144a97740_0 *a1)
{
    struct s_144a97740_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    struct s_145224ba0_1 *v7;
    struct s_144a980c0_0 *v10;
    uint8_t local_48[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf07c6f2318f45846;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97740_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    v5 = v1->f0x10_64;
    v6 = v1->f0x18_64;
    *(uint64_u *)local_48 = v5;
    *(uint64_u *)&local_48[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_145224ba0_1 *)sub_14526e340(local_48);
        v1 = (struct s_144a97740_32 *)a1->f0x0_64;
    }
    v8 = v1->f0x0_64;
    v9 = v1->f0x8_64;
    *(uint64_u *)local_48 = v8;
    *(uint64_u *)&local_48[8] = v9;
    if (v8 == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_144a980c0_0 *)sub_14526e340(local_48);
    }
    sub_144a982d0(v10, v7, v4 != 0, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97810(struct s_144a97810_0 *a1)
{
    struct s_144a97810_32 *v1;
    uint64_t v2, v3;
    struct s_144a980c0_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x14471d15b8105fbf;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97810_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144a980c0_0 *)sub_14526e340(local_18);
    }
    sub_144a982b0(v4);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97880(struct s_144a97880_0 *a1)
{
    struct s_144a97880_32 *v1;
    uint64_t v2, v3;
    struct s_144a980c0_0 *v4;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x4ed2f7ff9a6627cb;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97880_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144a980c0_0 *)sub_14526e340(local_18);
    }
    sub_144a98290(v4);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a978f0(struct s_144a978f0_0 *a1)
{
    struct s_144a978f0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf7e0789049d65d67;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a978f0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = (void *)v1->f0x18_64;
    local_28 = *(uint128_u *)((void *)v1 + 8);
    v5 = sub_144a98200(v1->f0x0_32, &local_28, v4, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97970(struct s_144a97970_0 *a1)
{
    struct s_144a97970_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa36f4c9ed04768bf;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97970_32 *)a1->f0x0_64;
    v2 = sub_144a981a0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a979d0(struct s_144a979d0_0 *a1)
{
    struct s_144a979d0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xfe5f8dcbacbcacd3;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a979d0_32 *)a1->f0x0_64;
    v2 = sub_144a98160(v1->f0x0_32, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97a30(struct s_144a97a30_0 *a1)
{
    struct s_144a97a30_32 *v1;
    uint128_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x43cc5356ffa9dd51;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97a30_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_144a98110)(v1->f0x0_32, v1->f0x8_32,   &v2);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v2;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97a90(struct s_144a97a90_0 *a1)
{
    struct s_144a97a90_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_144a980c0_0 *v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6c780bc5bbf8c1c0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144a97a90_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_144a980c0_0 *)sub_14526e340(local_18);
    }
    sub_144a98090(v5, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97b10(struct s_144a97b10_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9816d9ffe7914407;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_144a98080();
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97b60(struct s_144a97b60_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x29f5e41241bf2b67;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = sub_144a97e70();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97bb0(struct s_144a97bb0_0 *a1)
{
    uint128_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x44d7211106d733b8;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_144a97e30)(&local_28,   &v1);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97c20(struct s_144a97c20_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x263fb676cf507ebb;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144a97e20(*(uint32_u *)a1->f0x0_64);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97c70(struct s_144a97c70_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xdb6f2b9cddee9300;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144a97da0(&local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_144a97cd0(struct s_144a97cd0_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc94a506aa60a6c2;
    }
    sub_140004b40(&g_14aad44e0);
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_144a97d30(&local_28);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return sub_144d9dab0(&g_14aad44e0);
}

int32_t sub_144a97d30(struct s_144a97d30_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_144a97d30_32 *v4;
    struct s_144a97d30_33 *v5;
    struct s_144a97d30_34 *v6;
    struct s_144a97d30_35 *v7;
    int16_t v8;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_144a97d30_32 *)sub_140d35050(local_18);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_144a97d30_33 *)sub_144e25990(v4->f0x9c_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v6 = (struct s_144a97d30_34 *)v5->f0x18_64;
                v7 = (struct s_144a97d30_35 *)v6->f0x1a8_64;
                v8 = v7->f0x34_16;
                v3 = v8 - (int32_t)(int16_t)sub_145376d30(v6->f0x170_64, v7);
            }
        }
    }
    return v3;
}

int8_t sub_144a97da0(struct s_144a97da0_0 *a1)
{
    uint64_t v1, v2, v6;
    struct s_144a97da0_32 *v3;
    struct s_144a97da0_33 *v4;
    uint32_t v5;
    int32_t v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144a97da0_32 *)sub_140d35050(local_20);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0xfa_8 != 1) {
        return 0;
    }
    v4 = (struct s_144a97da0_33 *)sub_144ebbf10(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((int32_t)v4->f0x2c4_32 < 1) {
        return 1;
    }
    v5 = 0;
    do {
        v6 = sub_145056820(v4, v5);
        if ((uint8_t)v6 != 0) break;
        v7 = v5 + 1;
        v5 = v7;
    } while ((int32_t)v5 < (int32_t)v4->f0x2c4_32);
    return (uint8_t)v6 ^ 1;
}

void sub_144a97e20(float a1)
{
    *(float_u *)&g_146dc9b8c = a1;
    return;
}

void sub_144a97e30(struct s_144a97e30_0 *a1)
{
    uint64_t v1, v2;
    struct s_142b89ad0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142b89ad0_0 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            sub_142b89ad0(v3); return;
        }
    }
    return;
}

int32_t sub_144a97e70(void)
{
    void *v1, *v5;
    struct s_144a97e70_32 *v2;
    uint32_t v3, v14;
    uint16_t v4;
    struct s_144a97e70_33 *v6;
    struct s_1412c54d0_0 *v7;
    uint128_t v8, v9, v10, v11, v16, v18;
    float v12, v19, v20;
    struct s_144a97e70_34 *v13;
    struct s_144e40a00_0 *v15;
    struct s_144e40a00_0 *v17;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a4b9c50;
    v2 = (struct s_144a97e70_32 *)sub_142864cc0(0x9060820d, *(uint8_t *)(v1 + 260));
    if (v2 == NULL) {
    L_b17:
        v3 = 0;
    L_b18:
        return v3;
    }
    v4 = v2->f0x194_16;
    v5 = v1 + 261;
    if (v4 != (uint16_t)*(uint8_t *)v5 && v4 != (uint16_t)*(uint8_t *)(v1 + 262)) {
        return 0;
    }
    v6 = (struct s_144a97e70_33 *)sub_140e93e80(v2->f0x88_64, v2->f0x19a_8);
    if (v6 == NULL || (uint8_t)(v6->f0xfa_8 - 12) > 2) {
        return 0;
    }
    v7 = (struct s_1412c54d0_0 *)sub_1412c54d0(v6);
    if (v7 == NULL) {
        return 0;
    }
    local_58 = *(uint128_t *)((void *)v7 + 112);
    sub_144dc3790(&local_58, &local_68);
    v8 = v_fsub32x4(local_68, *(uint128_u *)(v1 + 224));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32(rsqrtss((uint32_t)v11));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32))) > 5.0f) {
        return 0;
    }
    v13 = (struct s_144a97e70_34 *)sub_1406ca280(v6);
    if (v13 == NULL) {
        return 0;
    }
    v14 = v13->f0x240_32;
    if (v2->f0x194_16 != (uint16_t)*(uint8_t *)v5) {
        if (v14 != 0) {
            return 0;
        }
        v15 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
        if (v15 == NULL) {
            return 0;
        }
        sub_144e40a00(v15, &local_68);
        v16 = local_68;
        v3 = ((uint64_t)&local_68 & 0xffffffffffffff00) | 1;
    } else {
        if (v14 > 5) {
            return 0;
        }
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        switch ((uint64_t)v14) {
        case 0: case 3: case 5:
            v17 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
            if (v17 == NULL) goto L_b17;
            sub_144e40a00(v17, &local_68);
            v16 = local_68;
            break;
        case 1: case 2:
            return 0;
        case 4:
            goto L_b18;
        default:
            __unreachable();
        }
    }
    v18 = v_fmul32x4(v16, v16);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    if (1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32)))) {
        return v3;
    }
    return 0;
}

uint64_t sub_144a98080(void)
{
    return sub_142866920();
}

void sub_144a98090(struct s_144a980c0_0 *a1, uint8_t a2)
{
    struct s_144a98090_32 *v1;

    v1 = (struct s_144a98090_32 *)sub_144a980b0(a1);
    if (v1 != NULL) {
        v1->f0x5f8_8 = a2;
    }
    return;
}

uint64_t sub_144a980b0(struct s_144a980c0_0 *a1)
{
    return sub_144a980c0(a1);
}

void *sub_144a980c0(struct s_144a980c0_0 *a1)
{
    struct s_144a980c0_32 *v1;
    struct s_144a980c0_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_144a980c0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144a980c0_33 *)sub_144f3ea60(v1->f0x650_64, 252, 3);
            if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 252) {
                return (void *)v2;
            }
        }
    }
    return NULL;
}

void sub_144a98110(uint32_t a1, uint32_t a2)
{
    struct s_144a98110_32 *v1;

    if ((uint8_t)sub_141ca4790(a1, 0) != 0) {
        v1 = (struct s_144a98110_32 *)sub_141ca4760(a1);
        if (v1->f0x8_16 > a2) {
            sub_14267dfe0((uint64_t)a2 * 80 + v1->f0x0_64); return;
        }
    }
    return;
}

int32_t sub_144a98160(uint32_t a1, void *a2)
{
    uint64_t v1;

    *(uint32_u *)a2 = 0;
    v1 = sub_141ca4790(a1, 0);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = *(uint16_u *)(sub_141ca4760(a1) + 8);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_144a981a0(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    struct s_144a981a0_32 *v2;

    if ((uint8_t)sub_141ca4790(a1, 0) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144a981a0_32 *)sub_141ca4760(a1);
        if (v2->f0x8_16 <= a2) {
            v1 = 0;
        } else {
            *(uint128_t *)a3 = *(uint128_t *)(v2->f0x0_64 + (uint64_t)a2 * 80);
            v1 = 1;
        }
    }
    return v1;
}

int8_t sub_144a98200(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v4;
    struct s_144a98200_32 *v2;
    uint16_t v3;
    void *v5;
    uint64_t v6;
    uint128_t local_38;

    if ((uint8_t)sub_141ca4790(a1, 0) != 0) {
        v1 = a5;
        v2 = (struct s_144a98200_32 *)sub_141ca4760(a1);
        v3 = v2->f0x8_16;
        v4 = v1 - a4;
        v5 = (void *)v2->f0x0_64;
        local_38 = *(uint128_t *)a2;
        v6 = sub_1453532e0(v5, v3, &local_38, a4, v1 == -1 ? v1 : (v4 > 1 ? v4 : 1));
        *(uint32_u *)a3 = v6;
        if ((int32_t)v6 > -1) {
            return 1;
        }
    }
    return 0;
}

void sub_144a98290(struct s_144a980c0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144a980b0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144b44560(v1); return;
}

void sub_144a982b0(struct s_144a980c0_0 *a1)
{
    struct s_144a982b0_32 *v1;

    v1 = (struct s_144a982b0_32 *)sub_144a980b0(a1);
    if (v1 != NULL) {
        v1->f0x5e8_32 = 0;
    }
    return;
}

void sub_144a982d0(struct s_144a980c0_0 *a1, struct s_145224ba0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    struct s_144b53100_0 *v1;
    uint32_t v2, v3, v5, v6, v7;
    struct s_144a982d0_32 *v4;
    uint8_t local_78[64];

    v1 = (struct s_144b53100_0 *)sub_144a980b0(a1);
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = a5;
    if (a4 == 0) {
        if (a1 == NULL) {
            v3 = 0;
        } else {
            v4 = (struct s_144a982d0_32 *)sub_1452da260(a1);
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v5 = v4->f0x17f8_32;
                if (v5 != 0) {
                    v3 = v5;
                } else {
                    v6 = v4->f0x17f4_32;
                    if (v6 != 0) {
                        v3 = v6;
                    } else {
                        v7 = v4->f0x17f0_32;
                        v3 = v7 != 0 ? v7 : 0xd6ff6d61;
                    }
                }
            }
        }
    } else {
        v3 = a4;
    }
    sub_145224aa0(local_78, a2);
    sub_144b53100(v1, local_78, a3, v3, v2);
    return;
}

void sub_144a98390(struct s_144a980c0_0 *a1, struct s_144a98390_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    struct s_144b53100_0 *v1;
    uint64_t v2, v3;
    struct s_145224ba0_1 *v4;
    uint32_t v5, v6, v8, v9, v10;
    struct s_144a98390_32 *v7;
    uint8_t local_78[16];

    v1 = (struct s_144b53100_0 *)sub_144a980b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_78 = v2;
    *(uint64_u *)&local_78[8] = v3;
    if (v2 == 0) {
        return;
    }
    v4 = (struct s_145224ba0_1 *)sub_1407ba630(local_78);
    if (v4 == NULL) {
        return;
    }
    v5 = a5;
    if (a4 == 0) {
        if (a1 == NULL) {
            v6 = 0;
        } else {
            v7 = (struct s_144a98390_32 *)sub_1452da260(a1);
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = v7->f0x17f8_32;
                if (v8 != 0) {
                    v6 = v8;
                } else {
                    v9 = v7->f0x17f4_32;
                    if (v9 != 0) {
                        v6 = v9;
                    } else {
                        v10 = v7->f0x17f0_32;
                        v6 = v10 != 0 ? v10 : 0xd6ff6d61;
                    }
                }
            }
        }
    } else {
        v6 = a4;
    }
    sub_145224aa0(local_78, v4);
    sub_144b53100(v1, local_78, a3, v6, v5);
    return;
}

void sub_144a98470(struct s_144a980c0_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    struct s_144b53100_0 *v1;
    uint32_t v2, v3, v5, v6, v7;
    struct s_144a98470_32 *v4;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = (struct s_144b53100_0 *)sub_144a980b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a5;
    if (a4 == 0) {
        if (a1 == NULL) {
            v3 = 0;
        } else {
            v4 = (struct s_144a98470_32 *)sub_1452da260(a1);
            if (v4 == NULL) {
                v3 = 0;
            } else {
                v5 = v4->f0x17f8_32;
                if (v5 != 0) {
                    v3 = v5;
                } else {
                    v6 = v4->f0x17f4_32;
                    if (v6 != 0) {
                        v3 = v6;
                    } else {
                        v7 = v4->f0x17f0_32;
                        v3 = v7 != 0 ? v7 : 0xd6ff6d61;
                    }
                }
            }
        }
    } else {
        v3 = a4;
    }
    local_88 = *(uint128_t *)a2;
    sub_14060d1c0(local_78, &local_88);
    sub_144b53100(v1, local_78, a3, v3, v2);
    return;
}

void sub_144a98540(struct s_144a980c0_0 *a1, struct s_145224ba0_1 *a2, uint8_t a3, uint128_t a4)
{
    struct s_144b51540_0 *v1;
    uint8_t local_68[64];

    v1 = (struct s_144b51540_0 *)sub_144a980b0(a1);
    if (((a2 == NULL) | (v1 == NULL)) == 0) {
        sub_145224aa0(local_68, a2);
        sub_144b51540(v1, local_68, a3, a4);
    }
    return;
}

void sub_144a985a0(struct s_144a980c0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    struct s_144b43d90_0 *v1;

    v1 = (struct s_144b43d90_0 *)sub_144a980b0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144b43d90(v1, a2, a3, a4); return;
}

void sub_144a985e0(struct s_144a980c0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_144a985e0_32 *v1;
    uint8_t local_88[96];

    v1 = (struct s_144a985e0_32 *)sub_144a980b0(a1);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&local_88[8] = 0xbf800000bf800000;
    *(uint32_u *)&local_88[16] = 0x471c4000;
    *(uint128_t *)&local_88[32] = 0;
    *(uint64_u *)&local_88[48] = 0xffffffff00000000;
    *(uint64_u *)&local_88[56] = 0xffffffffffffffff;
    *(uint16_u *)&local_88[64] = 1;
    *(uint8_t *)&local_88[80] = 0;
    *(uint64_u *)&local_88[88] = 0xffffffffffffffff;
    if ((a2 | a3) == 1) {
        *(uint8_t *)&local_88[80] = a3 != 0 ? (uint32_t)(a2 | 2) : 1;
    }
    *(uint32_u *)&local_88[84] = 1;
    sub_144b43ad0(v1, local_88);
    if (v1->f0x368_8 != a4) {
        v1->f0x368_8 = a4;
    }
    return;
}

void sub_144a986b0(struct s_144a980c0_0 *a1, uint128_t a2, uint8_t a3, uint128_t a4, uint8_t a5)
{
    struct s_144b41170_0 *v1;
    uint128_t v2;
    float v3;
    uint64_t v4;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_144b41170_0 *)sub_144a980b0(a1);
    if (v1 == NULL) {
        return;
    }
    if (a5 == 0) {
        v2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)a2))), 0, 32);
        *(uint32_u *)local_48 = v2;
        *(uint64_u *)&local_48[8] = 0x500000000;
        sub_1409c7a60(local_48, v2);
        v3 = *(float_u *)local_48;
        v4 = *(uint64_u *)&local_48[8];
    } else {
        v3 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
        v4 = 0x500000002;
    }
    *(float_u *)local_58 = v3;
    *(uint32_u *)&local_58[4] = 0x3f000000;
    *(uint64_u *)&local_58[8] = v4;
    sub_144b41170(v1, local_58, a3, a4, 1);
    return;
}

int32_t sub_144a98780(struct s_144a980c0_0 *a1)
{
    struct s_144b43950_0 *v1;

    v1 = (struct s_144b43950_0 *)sub_144a980c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144b43950(v1);
}

int8_t sub_144a987b0(struct s_144a980c0_0 *a1)
{
    struct s_144a987b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144a987b0_32 *)sub_144a980c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x5f8_8;
    }
    return v2;
}

void sub_144a987d0(void *a1, uint8_t a2)
{
    struct s_144a987d0_32 *v1;
    uint8_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144a987d0_32 *)sub_144a98810(&local_18);
    if (v1 != NULL) {
        v2 = v1->f0x4b0_8;
        if ((v2 & 1) != a2) {
            v1->f0x4b0_8 = (v2 & 0xfe) | a2;
        }
    }
    return;
}

void *sub_144a98810(void *a1)
{
    uint128_t v1;
    struct s_144a98810_32 *v2;
    struct s_144a98810_33 *v3;
    struct s_144a98810_34 *v4;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return NULL;
    }
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return NULL;
    }
    v2 = (struct s_144a98810_32 *)sub_140d35050(local_10);
    if (v2 != NULL) {
        v3 = (struct s_144a98810_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144a98810_34 *)sub_1408a3b20(v3->f0x78_64, 464);
            if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 464) {
                return (void *)v4;
            }
        }
    }
    return NULL;
}

void sub_144a988a0(void *a1, uint8_t a2, uint8_t a3)
{
    struct s_144a988a0_32 *v1;
    uint8_t v2, v3, v4;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144a988a0_32 *)sub_144a98810(&local_28);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4b0_8;
    if ((v2 & 8) >> 3 == a2) {
        v3 = v2;
    } else {
        v4 = (v2 & 0xf7) | (a2 << 3);
        v1->f0x4b0_8 = v4;
        v3 = v4;
    }
    if ((v3 & 4) >> 2 != a3) {
        v1->f0x4b0_8 = (a3 << 2) | (v3 & 0xfb);
    }
    return;
}

__regs_t sub_144a98910(void *a1)
{
    void *v1;
    uint128_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (void *)((void * (*)(FD_ANYARGS))sub_144a98810)(&local_18,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_1449e1c50(v1 + 1104));
}

__regs_t sub_144a98950(void *a1)
{
    void *v1;
    uint128_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (void *)((void * (*)(FD_ANYARGS))sub_144a98810)(&local_18,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_144a15610(v1 + 1104));
}

__regs_t sub_144a98990(void *a1)
{
    void *v1;
    uint128_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (void *)((void * (*)(FD_ANYARGS))sub_144a98810)(&local_18,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_1449f0f80(v1 + 1104));
}

__regs_t sub_144a989d0(void *a1)
{
    void *v1;
    uint128_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (void *)((void * (*)(FD_ANYARGS))sub_144a98810)(&local_18,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    return __tailcall(sub_1449f0f70(v1 + 1104));
}

void sub_144a98a10(void *a1, uint128_t a2)
{
    uint128_t v1;
    struct s_144a98a10_32 *v2;
    uint64_t v3;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = *(uint128_u *)a1;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_48 = v1;
        *(uint64_u *)&local_48[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_144a98a10_32 *)sub_140d35050(local_48);
            v1 = *(uint128_u *)a1;
        }
    }
    local_38 = v1;
    v3 = sub_144a98810(&local_38);
    if (v3 != 0) {
        sub_1449c4590(v3 + 1104, a2);
        if (__builtin_expect(!!(0.0f >= as_f32((uint32_t)a2)), 0)) {
            sub_140acb390(sub_144eb3550(v2->f0x9c_32)); return;
        }
    }
    return;
}

__regs_t sub_144a98ad0(void *a1, float a2)
{
    void *v1;
    uint128_t v2;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (void *)((void * (*)(FD_ANYARGS))sub_144a98810)(&local_28,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    if (0.0f >= a2) {
        return __tailcall(sub_144a15610(v1 + 1104));
    }
    return __tailcall(sub_144a155d0(v1 + 1104, insert128(0x3e800000, as_u32(f32_min_x86(0.25f, a2)), 0, 32)));
}

int8_t sub_144a98b50(void *a1)
{
    struct s_144a98b50_32 *v1;
    uint8_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144a98b50_32 *)sub_144a98810(&local_18);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x46d_8;
    }
    return v2;
}

int32_t sub_144a98b80(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_14[4];

    v1 = sub_1404a22b0(a1);
    if ((uint8_t)v1 != 0) {
        sub_1400bf810(a1, local_14, 0);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_144a98bb0(struct s_144a98bb0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144a98bb0_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a98bb0_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            return sub_1438663c0(v3->f0x9c_32);
        }
    }
    return 0;
}

void sub_144a98bf0(uint32_t a1, uint8_t a2, float a3, float a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2;
    struct s_144a98bf0_32 *v3;
    struct s_144a98bf0_33 *v4;
    struct s_144a98bf0_34 *v5;
    struct s_141083140_0 *v6;
    struct s_144a98bf0_35 *v7;
    uint32_t v8;
    struct s_144a98bf0_36 *v9;

    v1 = a5;
    v2 = a6;
    if (a7 != 0) {
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 != NULL) {
            v4 = (struct s_144a98bf0_33 *)sub_144da10f0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_144a98bf0_34 *)sub_144eb7510(v4->f0x660_64, 14);
                if (v5 != NULL) {
                    v6 = (struct s_141083140_0 *)v5->f0x5f8_64;
                    if (v6 != NULL) {
                        sub_141083140(v6);
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141ca4790(a1, 0) == 0), 0)) {
        return;
    }
    v7 = (struct s_144a98bf0_35 *)sub_141ca4760(a1);
    v8 = v7->f0x20_32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v9 = (struct s_144a98bf0_36 *)sub_1456cee50(v7);
        v7->f0x20_32 = ((uint32_t)v2 << 3) | v8 | 4;
        v9->f0x1c_16 = (v9->f0x1c_32 & 0xfffffff7) + ((uint64_t)v1 << 3);
        v9->f0x20_32 = as_u32(a3);
        v9->f0x24_f32 = a4 + a4;
    } else {
        v7->f0x20_32 = v8 & 0xfffffff3;
    }
    sub_141083230(*(uint64_u *)&g_14ab56e38, 1); return;
}

int8_t sub_144a98d00(struct s_144a98d00_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_141c729d0_1 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141c729d0_1 *)sub_140d35050(local_28);
        if (v3 == NULL) {
            return 1;
        }
        if (a3 == 0) {
            sub_1424ef6e0(a2);
        } else {
            if ((uint8_t)sub_141b67140(a2) != 0) {
                return sub_145cae8f0(v3, a2);
            }
            if ((uint8_t)sub_1424ef6a0(a2) == 0) {
                if ((int32_t)sub_14586bc00() >= 50) {
                    return 0;
                }
                sub_1424ef720(a2);
            }
        }
        return sub_145cae8f0(v3, a2);
    }
    return 1;
}

void sub_144a98d90(void *a1, float a2)
{
    struct s_144a98d90_32 *v1;
    struct s_144a98d90_33 *v2;
    struct s_144a98d90_34 *v3;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144a98d90_32 *)sub_144a98e00(&local_28);
    if (v1 != NULL) {
        v2 = (struct s_144a98d90_33 *)sub_14523f870(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144a98d90_34 *)sub_145050850(v2->f0x754_32, v2->f0x758_64, 0xf8c4fcf4);
            if (v3 != NULL) {
                v3->f0x94_32 = as_u32(a2);
            }
        }
    }
    return;
}

void *sub_144a98e00(struct s_144a98e00_0 *a1)
{
    uint64_t v1, v2, v5;
    struct s_144a98e00_32 *v3;
    uint8_t v4;
    struct s_1401d89d0_1 *v6;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return NULL;
    }
    v3 = (struct s_144a98e00_32 *)sub_140350170(local_10);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x30_8;
    if (v4 == 4) {
        return (void *)v3;
    }
    if (v4 == 3) {
        v5 = sub_144310e90(v3);
        if (v5 != 0) {
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                return sub_1401d89d0(v5 + 128, v6);
            }
        }
    }
    return NULL;
}

void sub_144a98e70(void *a1, float a2)
{
    struct s_144a98e70_32 *v1;
    struct s_144a98e70_33 *v2;
    struct s_144a98e70_34 *v3;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_144a98e70_32 *)sub_144a98e00(&local_28);
    if (v1 != NULL) {
        v2 = (struct s_144a98e70_33 *)sub_14523f870(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144a98e70_34 *)sub_145050850(v2->f0x754_32, v2->f0x758_64, 0xf8c4fcf4);
            if (v3 != NULL) {
                v3->f0x9c_32 = as_u32(a2);
            }
        }
    }
    return;
}

void sub_144a98ee0(struct s_144a98ee0_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144a98ee0_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a98ee0_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            v4 = sub_144db7a10(v3->f0x9c_32);
            if (v4 != 0) {
                *(uint32_u *)(v4 + ((int64_t)a2 << 2) + 560) = 0;
            }
        }
    }
    return;
}

void sub_144a98f30(struct s_144a98f30_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144a98f30_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a98f30_32 *)sub_140d35050(local_10);
        if (v3 != NULL) {
            v4 = sub_144db7a10(v3->f0x9c_32);
            if (v4 != 0) {
                *(uint128_u *)(v4 + 560) = 0;
            }
        }
    }
    return;
}

int32_t sub_144a98f80(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v6, *v11;
    uint128_t v8, v12;

    v1 = a2;
    v2 = sub_1405f2ef0();
    v3 = *(uint32_u *)&g_14a922ed0;
    v4 = (uint32_t)v2 + a2;
    if (v3 == 0) {
        v5 = (v1 & 0xffffffffffffff00) | 1;
        sub_142b26aa0(a1, v4, 1);
        return v5;
    }
    v6 = *(ptr_u *)&g_14a922ed8;
    v7 = v3 - 1;
    v8 = (uint8_t)a1 & 0x7f;
    v9 = a1 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v6 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a1) goto continue_144a98ff4;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    v5 = (v1 & 0xffffffffffffff00) | 1;
                    sub_142b26aa0(a1, v4, 1);
                    return v5;
                }
                if ((uint8_t)sub_144e3f230(*(uint32_u *)(v6 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20), v4) == 0) {
                    v1 = v4;
                    v5 = (v1 & 0xffffffffffffff00) | 1;
                    sub_142b26aa0(a1, v4, 1);
                    return v5;
                }
                return 0;
            continue_144a98ff4:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v5 = (v1 & 0xffffffffffffff00) | 1;
    sub_142b26aa0(a1, v4, 1);
    return v5;
}

int8_t sub_144a99060(void *a1, void *a2, void *a3, void *a4)
{
    int32_t v1, v4, v6, v7, v10, v12, v13, v14, v16, v19;
    uint64_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_144a99060_32 *v15;
    uint8_t v17, v18;
    uint64_t local_40;
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    sub_145258940(&local_38, &local_40);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_14a922c10;
        v2 = local_40;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (v13 << 4)) != v2) goto continue_144a990f5;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b12;
                    v15 = *(ptr_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    if (v15 == NULL) goto break_b12;
                    v16 = v15->f0x64_32;
                    if (v16 == 0) goto break_b12;
                    *(uint32_u *)a2 = v16;
                    *(uint8_t *)a3 = v15->f0x68_8;
                    v17 = v15->f0x69_8;
                    v18 = 1;
                    *(uint8_t *)a4 = v17;
                    return v18;
                continue_144a990f5:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b12:
    *(uint32_u *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v17 = 0;
    v18 = 0;
    *(uint8_t *)a4 = v17;
    return v18;
}

int32_t sub_144a99170(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v9, *v12;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v15, v20, v21;
    uint64_t v3;
    uint128_t v6, v10;
    struct s_141fc5960_0 *v16;
    struct s_144a99170_32 *v17;
    struct s_144a99170_33 *v18;
    struct s_144a99170_34 *v19;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint128_t *)a4 = 0;
    *(uint32_u *)v1 = 0;
    local_48 = *(uint128_u *)a1;
    sub_145258940(&local_48, &local_58);
    v2 = *(uint32_u *)&g_14a922c08;
    if (v2 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a922c10;
    v3 = local_58;
    v5 = v2 - 1;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = (uint32_t)v3 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v12 + (v14 << 4)) != v3) goto continue_144a99220;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                v16 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                if (v16 == NULL) {
                    return 0;
                }
                local_68 = 0;
                local_70 = 0;
                local_50 = 0;
                local_60 = 0;
                sub_141fc5960(v16, a2, &local_50, &local_60, &local_68, &local_70);
                v17 = (struct s_144a99170_32 *)local_50;
                if (v17 == NULL) {
                    v18 = (struct s_144a99170_33 *)local_60;
                    if (v18 == NULL) {
                        v18 = (struct s_144a99170_33 *)local_68;
                        if (__builtin_expect(!!(v18 == NULL), 1)) {
                            v19 = (struct s_144a99170_34 *)local_70;
                            if (v19 == NULL) {
                                return 0;
                            }
                            *(uint32_u *)a3 = v19->f0x20_32;
                            *(uint128_t *)a4 = *(uint128_t *)((void *)v19 + 64);
                            v20 = v19->f0x50_32;
                            *(uint32_u *)v1 = v20;
                            return 1;
                        }
                    }
                    *(uint128_t *)a4 = *(uint128_t *)((void *)v18 + 16);
                    v20 = v18->f0x20_32;
                    *(uint32_u *)v1 = v20;
                    return 1;
                }
                *(uint32_u *)a3 = v17->f0x10_32;
                return 1;
            continue_144a99220:
                v21 = (v13 - 1) & v13;
                v13 = v21;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

int8_t sub_144a99310(uint32_t a1, uint8_t a2, void *a3)
{
    return sub_144a99320(a1, a2, a3);
}

int8_t sub_144a99320(uint32_t a1, uint8_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_142b2f610(a1, a2);
    if (v1 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)v1;
    }
    return v1 != 0;
}

int8_t sub_144a99350(struct s_144a99350_0 *a1, struct s_141079700_0 *a2)
{
    uint64_t v1, v2;
    struct s_144a99350_32 *v3;
    struct s_144a99350_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144a99350_32 *)sub_14133bbd0(local_18);
    if (v3 != NULL) {
        v4 = (struct s_144a99350_33 *)sub_144eaa5c0(v3->f0x9c_32);
        if (a2 == NULL || v4 == NULL) {
            return 0;
        }
        sub_141079700(a2, v4->f0x2010_64, v4->f0x2018_64);
        return 1;
    }
    return 0;
}
