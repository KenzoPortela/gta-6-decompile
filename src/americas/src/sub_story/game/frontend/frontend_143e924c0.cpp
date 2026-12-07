#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e924c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1401f1480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14034ad60.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/script/script_140e5ebf0.h"
#include "americas/src/sub_story/game/script/script_140e5efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/streaming/streaming_141426cf0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/script/script_1414bfe30.h"
#include "americas/src/sub_story/game/peds/peds_1414bfe90.h"
#include "americas/src/sub_story/game/scene/scene_1416703d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bb720.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/script/script_14196e550.h"
#include "americas/src/sub_story/game/script/script_14196e5b0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/stats/stats_141aac6f0.h"
#include "americas/src/sub_story/game/script/script_141b81660.h"
#include "americas/src/sub_story/game/script/script_141dc53d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a02d0.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c8a90.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/stats/stats_1429e1110.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3db00.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/peds/peds_1430200f0.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/camera/camera_1434018e0.h"
#include "americas/src/sub_story/game/camera/camera_143401c10.h"
#include "americas/src/sub_story/game/audio/audio_14376cd10.h"
#include "americas/src/sub_story/game/system/system_143909170.h"
#include "americas/src/sub_story/game/system/system_143909280.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/animation/animation_143cd80e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8a5d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"
#include "americas/src/sub_story/game/animation/animation_145b91c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3150.h"

uint64_t sub_143e924c0(struct s_143e924c0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xbd005e57fd17bd69;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143e95010();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92500(struct s_143e92500_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xaf10cdde830690ed;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143e95000(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92560(struct s_143e92560_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x55ba386b4d608246;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143e94ff0();
    *(uint32_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e925b0(struct s_143e925b0_0 *a1)
{
    struct s_143e925b0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x61afcd525911dc6c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e925b0_32 *)a1->f0x0_64;
    v2 = sub_145bd3150(v1->f0x0_32, v1->f0x8_32, ((struct s_140a4e3c0_0 *)(v1->f0x10_64)), v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92610(struct s_143e92610_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6e17e8e6d54eb2d2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_1417bb720(((void *)(*(uint64_u *)a1->f0x0_64)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92660(struct s_143e92660_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x25fb18b92a6f2fe1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143e94fe0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e926b0(struct s_143e926b0_0 *a1)
{
    struct s_143e926b0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5f33d59170214ea;
    }
    v1 = (struct s_143e926b0_32 *)a1->f0x0_64;
    return ((uint64_t)(sub_143e94f90(((struct s_140450a80_32 *)(v1->f0x0_64)), ((void *)(v1->f0x8_64)), v1->f0x10_32)));
}

uint64_t sub_143e926e0(struct s_143e926e0_0 *a1)
{
    struct s_143e926e0_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6, v7;
    struct s_1420a0320_0 *v8;
    uint8_t local_30[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2a828c7687ae881b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e926e0_32 *)a1->f0x0_64;
    v2 = v1->f0x28_32;
    v3 = v1->f0x20_32;
    v4 = v1->f0x18_32;
    v5 = v1->f0x10_32;
    v6 = v1->f0x0_64;
    v7 = v1->f0x8_64;
    *(uint64_u *)local_30 = v6;
    *(uint64_u *)&local_30[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_1420a0320_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_30)));
    }
    sub_143e94f40(v8, v5, v4, v3, v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92770(struct s_143e92770_0 *a1)
{
    struct s_143e92770_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd8fbd72a131c3cb4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92770_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_143e94ee0(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e927d0(struct s_143e927d0_0 *a1)
{
    struct s_143e927d0_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7b8dbf7f6aee79ed;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e927d0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_143e94e80(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92830(struct s_143e92830_0 *a1)
{
    struct s_143e92830_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x69669a8b7d0ee1ed;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92830_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_143e94e20(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92890(struct s_143e92890_0 *a1)
{
    struct s_143e92890_32 *v1;
    bool v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb59b3dec8efbb72b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92890_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_143e94dc0(((struct s_140007b80_0 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e928f0(struct s_143e928f0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1db1e7d1420c2fdb;
    }
    v1 = sub_143e94d90(((void *)(*(uint64_u *)a1->f0x0_64)));
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_143e92930(struct s_143e92930_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7a229effc2f1539c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143e94d60();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92970(struct s_143e92970_0 *a1)
{
    struct s_143e92970_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb21eaeecffe1b337;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92970_32 *)a1->f0x0_64;
    sub_143e94d50(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e929c0(struct s_143e929c0_0 *a1)
{
    struct s_143e929c0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3f78690e9bf05522;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e929c0_32 *)a1->f0x0_64;
    v2 = sub_143e94cd0(((void *)(v1->f0x0_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92a20(struct s_143e92a20_0 *a1)
{
    struct s_143e92a20_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe7a071149a73631c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92a20_32 *)a1->f0x0_64;
    v2 = sub_143e94bd0(v1->f0x0_32, ((struct s_140567160_44 *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92a80(struct s_143e92a80_0 *a1)
{
    struct s_143e92a80_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa438c806b972b667;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92a80_32 *)a1->f0x0_64;
    v2 = sub_143e94b90(v1->f0x0_32, ((struct s_140001830_35 *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92ae0(struct s_143e92ae0_0 *a1)
{
    struct s_143e92ae0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x69ba2f8a74d8585d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92ae0_32 *)a1->f0x0_64;
    v2 = sub_143e94a90(v1->f0x0_64, ((struct s_140e5ee80_2 *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92b40(struct s_143e92b40_0 *a1)
{
    struct s_143e92b40_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb1c514f4193141c0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92b40_32 *)a1->f0x0_64;
    v2 = sub_143e94a60(v1->f0x0_32, ((void *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92ba0(struct s_143e92ba0_0 *a1)
{
    struct s_143e92ba0_32 *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb4050785364d865a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92ba0_32 *)a1->f0x0_64;
    sub_143e94a10(((uint64_t)(&local_28)), v1->f0x0_32, v1->f0x8_64);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92c10(struct s_143e92c10_0 *a1)
{
    struct s_143e92c10_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5efc49f088f38578;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92c10_32 *)a1->f0x0_64;
    v2 = sub_143e949e0(v1->f0x0_32, ((void *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92c70(struct s_143e92c70_0 *a1)
{
    struct s_143e92c70_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe303b820846f6e53;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92c70_32 *)a1->f0x0_64;
    v2 = sub_143e947a0(v1->f0x0_32, ((struct s_143e947a0_1 *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92cd0(struct s_143e92cd0_0 *a1)
{
    struct s_143e92cd0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3d6802361c5bbb26;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92cd0_32 *)a1->f0x0_64;
    v2 = sub_143e94770(v1->f0x0_32, ((void *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92d30(struct s_143e92d30_0 *a1)
{
    struct s_143e92d30_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcf51cd7fe7bfd8a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92d30_32 *)a1->f0x0_64;
    v2 = sub_143e94740(v1->f0x0_32, ((struct s_140057970_32 *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92d90(struct s_143e92d90_0 *a1)
{
    struct s_143e92d90_32 *v1;
    uint64_t v2, v7;
    uint32_t v3;
    struct s_143e94670_0 *v4;
    struct s_143e94670_1 *v5;
    uint8_t v6;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8b0cfd21e25b51c4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92d90_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = (struct s_143e94670_0 *)v1->f0x0_64;
    v5 = (struct s_143e94670_1 *)v1->f0x8_64;
    v6 = v1->f0x38_32 != 0;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 40);
    v7 = sub_143e94670(v4, v5, v3, v2, __unset(stack_28), __unset(stack_30), v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v7;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92e10(struct s_143e92e10_0 *a1)
{
    struct s_143e92e10_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8fa3eb75d0cf4b5b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92e10_32 *)a1->f0x0_64;
    v2 = sub_141b81660(((struct s_140014c20_0 *)(v1->f0x0_64)), ((struct s_140014c20_0 *)(v1->f0x8_64)), ((void *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92e70(struct s_143e92e70_0 *a1)
{
    struct s_143e92e70_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5a39e4ac2eb3f37;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e92e70_32 *)a1->f0x0_64;
    v2 = sub_143e94330(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92ed0(struct s_143e92ed0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x34f5ef7dd059b814;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143e94320(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92f30(struct s_143e92f30_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x5de8427dffaff878;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143e942e0();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92f70(struct s_143e92f70_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x282f8c103da27291;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_141aac6f0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e92fc0(struct s_143e92fc0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7eb09faaf802e5f4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143e942a0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93010(struct s_143e93010_0 *a1)
{
    struct s_143e93010_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xe06c2f161ac98a65;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e93010_32 *)a1->f0x0_64;
    v2 = sub_143e94260(v1->f0x0_32, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93070(struct s_143e93070_0 *a1)
{
    struct s_143e93070_32 *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6c2584ec05513f56;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e93070_32 *)a1->f0x0_64;
    sub_143e940c0(((struct s_14007c4d0_32 *)(&local_28)), v1->f0x0_32, ((struct s_14007c4d0_32 *)(v1->f0x8_64)));
    *(uint128_u *)a1->f0x8_64 = local_28;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e930e0(struct s_143e930e0_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb5ad4707fb5e74a2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_1420a02d0(((struct s_14007c4d0_32 *)(&local_28)), *(uint32_u *)a1->f0x0_64);
    *(uint128_u *)a1->f0x8_64 = local_28;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93140(struct s_143e93140_0 *a1)
{
    struct s_143e93140_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf85ae000cc47e5d3;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e93140_32 *)a1->f0x0_64;
    sub_143e94020(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e931a0(struct s_143e931a0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x278580be56c28ac;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 40);
    local_38 = *(uint128_u *)(((char *)(v1)) + 24);
    local_48 = *(uint128_u *)(((char *)(v1)) + 8);
    v2 = sub_145b91c60(*(uint32_u *)v1, ((struct s_140007b80_0 *)(&local_48)), ((struct s_140007b80_0 *)(&local_38)), ((struct s_140007b80_0 *)(&local_28)));
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93220(struct s_143e93220_0 *a1)
{
    uint32_t v1;
    uint32_t local_1c;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x397ca033246e825a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143e94010(&local_1c);
    v1 = local_1c;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93280(struct s_143e93280_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xde705969afab2e5a;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_14196e550(&local_28);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e932e0(struct s_143e932e0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf2edd71c5a9ae9b1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143e93fa0();
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93330(struct s_143e93330_0 *a1)
{
    struct s_143e93330_32 *v1;
    uint32_t v2;
    bool v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x449c28df1540e7d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e93330_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x18_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_143e93e80(((struct s_140007b80_0 *)(&local_28)), v2, v3);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93390(struct s_143e93390_0 *a1)
{
    struct s_143e93390_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xaf2338ba9f67ec6e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e93390_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143e93da0(((struct s_140007b80_0 *)(&local_28)), v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e933f0(struct s_143e933f0_0 *a1)
{
    struct s_143e933f0_32 *v1;
    struct s_143e93ce0_1 *v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x13afbb72f46085fe;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e933f0_32 *)a1->f0x0_64;
    v2 = (struct s_143e93ce0_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_143e93ce0(((struct s_14007c4d0_32 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93450(struct s_143e93450_0 *a1)
{
    struct s_143e93450_32 *v1;
    struct s_143401950_1 *v2;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcbd44b3a990614bb;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e93450_32 *)a1->f0x0_64;
    v2 = (struct s_143401950_1 *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_143e93b50(((struct s_14007c4d0_32 *)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e934b0(struct s_143e934b0_0 *a1)
{
    uint64_t v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xae81da4d0d6ec694;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    v1 = sub_143e93b20(&local_28);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93510(struct s_143e93510_0 *a1)
{
    struct s_143e93510_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xeda0a7bdcd7ef35d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e93510_32 *)a1->f0x0_64;
    v2 = sub_143e93ab0(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93570(struct s_143e93570_0 *a1)
{
    struct s_143e93570_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xab6e5c88ee520cac;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e93570_32 *)a1->f0x0_64;
    v2 = sub_143e939d0(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e935d0(struct s_143e935d0_0 *a1)
{
    struct s_143e935d0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8ef037d92a900e8f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e935d0_32 *)a1->f0x0_64;
    v2 = sub_143e93940(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93630(struct s_143e93630_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf8878ced629208b4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143e93930();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143e93680(struct s_143e93680_0 *a1)
{
    struct s_143e93680_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7a3440de25f038b4;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143e93680_32 *)a1->f0x0_64;
    sub_143e936d0(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

void sub_143e936d0(uint32_t a1, uint32_t a2)
{
    struct s_143e936d0_32 *v1;
    uint32_t v2, v3, v7, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v28, v29, v30, v33, v38, v39,
        v41, v43;
    void *v4, *v5, *v6, *v8, *v9, *v14, *v26, *v36, *v42;
    uint128_t v11, v15, v27, v37;
    uint64_t v23, v24, v25, v31, v32, v34, v35, v40;

    if ((uint8_t)sub_1407cd910(a1) == 0) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e576c8));
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || ((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = ((char *)(v5)) + 296;
    v7 = *(uint32_u *)v6;
    if (v7 == 0) {
        return;
    }
    v8 = ((char *)(v5)) + 304;
    v9 = *(ptr_u *)v8;
    v10 = v7 - 1;
    v11 = (uint8_t)a2 & 0x7f;
    v12 = a2 >> 7;
    for (;;) {
        v13 = v12 & v10;
        v14 = ((char *)(v9)) + (uint64_t)v13 * 80;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 2) + 16) != a2) goto continue_143e93793;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = v19 >> 4;
                v21 = v20;
                v22 = v18 & 0xf;
                v23 = v7;
                for (;;) {
                    v24 = v20;
                    v25 = v24 * 80;
                    v26 = ((char *)(v9)) + v25;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    v29 = v28 == 0 ? 16 : ctz32(v28);
                    if (__builtin_expect(!!(v20 != v21), 1)) {
                        if (v29 == 0) break;
                        v30 = v23 + 0x1ffffff;
                        v31 = 0;
                        for (;;) {
                            v32 = (uint64_t)v26 + (v31 << 2) + 16;
                            v33 = (*(uint32_u *)v32 >> 7) & v30;
                            if ((v21 < v33 ? (uint32_t)v23 : 0) + (v21 - v33) <= v20 - v33 + (v20 < v33 ? (uint32_t)v23 : 0)) break;
                            v31 = v31 + 1;
                            if (v29 == v31) {
                                v34 = v29;
                                goto L_b26;
                            }
                        }
                        v35 = v22;
                        v36 = ((char *)(v9)) + (uint64_t)v21 * 80;
                        *(uint8_t *)(((char *)(v36)) + v35) = *(uint8_t *)(((char *)(v26)) + v31);
                        *(uint32_u *)(((char *)(v36)) + (v35 << 2) + 16) = *(uint32_u *)v32;
                        v9 = *(ptr_u *)v8;
                        v26 = ((char *)(v9)) + v25;
                        v37 = *(uint128_t *)v26;
                        v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                        v34 = v38 == 0 ? 16 : ctz32(v38);
                    } else {
                        v34 = v29;
                        v31 = v22;
                    }
                    v39 = v34 - 1;
                    if (v39 != (uint32_t)v31) {
                        v40 = (uint32_t)v31;
                        *(uint8_t *)(((char *)(v26)) + v40) = *(uint8_t *)(((char *)(v26)) + v39);
                        *(uint32_u *)(((char *)(v26)) + (v40 << 2) + 16) = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v39 << 2) + 16);
                        v9 = *(ptr_u *)v8;
                        v21 = v24;
                        v22 = v39;
                    } else {
                        v21 = v24;
                        v22 = v31;
                    }
                L_b26:
                    if ((uint32_t)v34 != 16) break;
                    v41 = *(uint32_u *)v6;
                    v20 = (v20 + 1) & (v41 - 1);
                    v23 = v41;
                }
                *(uint8_t *)(((char *)(v9)) + (uint64_t)v21 * 80 + v22) = 128;
                v42 = ((char *)(v5)) + 300;
                *(uint32_u *)v42 = *(uint32_u *)v42 - 1;
                return;
            continue_143e93793:
                v43 = (v17 - 1) & v17;
                v17 = v43;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

int8_t sub_143e93930(void)
{
    return *(uint8_t *)&g_1498f84aa;
}

int32_t sub_143e93940(uint32_t a1, uint32_t a2)
{
    struct s_143e93940_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_143e93940_33 *v5;
    struct s_143e93940_34 *v6;
    struct s_143e93940_35 *v7;

    if ((uint8_t)sub_1407cd910(a1) == 0) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e576c8));
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || ((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = ((struct s_143e93940_33 *)(*(ptr_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 200)));
        if (v5 != NULL) {
            v6 = (struct s_143e93940_34 *)v5->f0x20_64;
            if (v6 != NULL) {
                v7 = (struct s_143e93940_35 *)v6->f0xe8_64;
                return sub_14376cd10(((void *)(v7->f0x0_64)), v7->f0x8_16, a2);
            }
        }
    }
    return 0;
}

int8_t sub_143e939d0(uint32_t a1, uint32_t a2)
{
    struct s_143e939d0_32 *v1;
    uint32_t v2, v3, v6, v8, v10, v11, v14, v15, v16, v17;
    void *v4, *v5, *v7, *v12;
    uint128_t v9, v13;

    if ((uint8_t)sub_1407cd910(a1) == 0) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e576c8));
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || ((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
    v6 = *(uint32_u *)(((char *)(v5)) + 296);
    if (v6 == 0) {
        return 0;
    }
    v7 = *(ptr_u *)(((char *)(v5)) + 304);
    v8 = v6 - 1;
    v9 = (uint8_t)a2 & 0x7f;
    v10 = a2 >> 7;
    for (;;) {
        v11 = v10 & v8;
        v12 = ((char *)(v7)) + (uint64_t)v11 * 80;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2) + 16) == a2) {
                    return (v16 | (v11 << 4)) != -1;
                }
                v17 = (v15 - 1) & v15;
                v15 = v17;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}

int8_t sub_143e93ab0(uint32_t a1, uint32_t a2)
{
    struct s_143e93ab0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint64_t v6;

    if ((uint8_t)sub_1407cd910(a1) == 0) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e576c8));
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
            v6 = sub_141425530(*(uint32_u *)(((char *)(v5)) + 252), ((void *)(*(uint64_u *)(((char *)(v5)) + 256))), a2);
            return (uint32_t)v6 != -1;
        }
    }
    return 0;
}

int8_t sub_143e93b20(void *a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_14196e5b0(&local_18) == 0;
    return v1;
}

void sub_143e93b50(struct s_143e93b50_0 *a1, struct s_143401950_1 *a2)
{
    uint32_t v1, v2, v3, v4, v11;
    struct s_143e93b50_33 *v5;
    uint64_t v6, v7, v8, v9, v12, v15, v16;
    bool v10;
    void *v13, *v14;
    struct s_143e93b50_32 *v17;
    struct s_140315fb0_0 *v18;
    uint8_t local_88[16];

    if (a2 == NULL) {
        return;
    }
    v2 = a1->f0x4_32;
    v1 = a1->f0x0_32;
    v3 = a1->f0x8_32;
    if ((v1 | v2 | v3) == 0 && a1->f0xc_32 == 0) {
        v4 = *(uint32_u *)&g_146dc49b4;
        if (__builtin_expect(!!(v4 > 127 || *(uint8_t *)(g_149e1dae0 + v4) != 1), 0)) {
            return;
        }
        sub_1434018e0(((struct s_1434018e0_0 *)(local_88)), a2);
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                ((struct class_1463bd430 *)((struct class_1463bd430 *)v14))->ctor(((struct s_1400df830_33 *)(local_88)));
                sub_145b6aff0(((struct s_145b6b010_0 *)(g_149e1db60 + (int64_t)*(int32_u *)&g_146dc49b4 * 216)), v14, 262);
                return;
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    if (*(uint32_u *)&g_146dc49b4 != -1) {
        return;
    }
    v15 = ((uint64_t)a1->f0xc_32 << 32) | v3;
    v16 = ((uint64_t)v2 << 32) | v1;
    *(uint64_u *)local_88 = v16;
    *(uint64_u *)&local_88[8] = v15;
    if (v16 != 0) {
        v17 = (struct s_143e93b50_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_88)));
        if (v17 != NULL) {
            v18 = (struct s_140315fb0_0 *)sub_14531ddb0(v17->f0x9c_32);
            if (v18 != NULL) {
                sub_1434018e0(((struct s_1434018e0_0 *)(local_88)), a2);
                sub_1451d3090(v18, ((struct s_140315ed0_1 *)(local_88)));
            }
        }
    }
    return;
}

void sub_143e93ce0(struct s_143e93ce0_0 *a1, struct s_143e93ce0_1 *a2)
{
    uint32_t v1, v2, v3;
    uint8_t v4;
    uint64_t v5, v6;
    struct s_143e93ce0_32 *v7;
    struct s_140315fb0_0 *v8;
    uint8_t local_f8[16];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x38_32 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    if ((v1 | v2 | v3) != 0) {
        v4 = 1;
    } else {
        v4 = a1->f0xc_32 != 0;
    }
    if (v4 == 0 || *(uint32_u *)&g_146dc49b4 != -1) {
        return;
    }
    v5 = ((uint64_t)a1->f0xc_32 << 32) | v3;
    v6 = ((uint64_t)v2 << 32) | v1;
    *(uint64_u *)local_f8 = v6;
    *(uint64_u *)&local_f8[8] = v5;
    if (v6 != 0) {
        v7 = (struct s_143e93ce0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_f8)));
        if (v7 != NULL) {
            v8 = (struct s_140315fb0_0 *)sub_14531ddb0(v7->f0x9c_32);
            if (v8 != NULL) {
                sub_143401c10(((struct s_143401c10_0 *)(local_f8)), ((struct s_143401c30_1 *)(a2)));
                sub_1451d3090(v8, ((struct s_140315ed0_1 *)(local_f8)));
            }
        }
    }
    return;
}

uint64_t sub_143e93da0(struct s_143e93da0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v7;
    struct s_143e93da0_32 *v3;
    struct s_1451d3230_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_143e93da0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1451d3230_0 *)sub_14531ddb0(v3->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    if (a2 > 6) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        v5 = 0;
        break;
    case 1:
        v5 = 1;
        break;
    case 2:
        v6 = sub_1451d3150(v4, 9);
        if ((uint8_t)v6 != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
        v5 = 13;
        break;
    case 3:
        v5 = 4;
        break;
    case 4:
        v5 = 10;
        break;
    case 5:
        v7 = sub_1451d3150(v4, 6);
        if ((uint8_t)v7 != 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v5 = 7;
        break;
    case 6:
        v5 = 3;
        break;
    default:
        __unreachable();
    }
    return sub_1451d3150(v4, v5);
}

void sub_143e93e80(struct s_143e93e80_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v5;
    struct s_143e93e80_32 *v3;
    struct s_14143b0f0_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143e93e80_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14143b0f0_0 *)sub_14531ddb0(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (a2 > 8) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_14143b0f0(v4, 0, 1, a3);
        v5 = 8;
        break;
    case 1:
        v5 = 1;
        break;
    case 2:
        sub_14143b0f0(v4, 9, 1, a3);
        v5 = 13;
        break;
    case 3:
        v5 = 4;
        break;
    case 4:
        v5 = 10;
        break;
    case 5:
        sub_14143b0f0(v4, 6, 1, a3);
        sub_14143b0f0(v4, 29, 1, a3);
        v5 = 7;
        break;
    case 6:
        v5 = 3;
        break;
    case 7:
        v5 = 12;
        break;
    case 8:
        v5 = 27;
        break;
    default:
        __unreachable();
    }
    sub_14143b0f0(v4, v5, 1, a3); return;
}

int32_t sub_143e93fa0(void)
{
    struct s_143e93fa0_32 *v1;
    struct s_143e93fa0_33 *v2;
    struct s_143e93fa0_34 *v3;
    uint32_t v4, v6;
    struct s_143e93fa0_35 *v5;

    v1 = ((struct s_143e93fa0_32 *)(*(ptr_u *)&g_14a02cf00));
    if (((v1 != NULL) & (*(uint64_u *)&g_14a94d9f0 != 0)) != 1) {
        return 0;
    }
    v2 = (struct s_143e93fa0_33 *)v1->f0x7b0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143e93fa0_34 *)v2->f0x50_64;
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v5 = (struct s_143e93fa0_35 *)v3->f0xc8_64;
        if (v5 == NULL) {
            v4 = 0xffffffff;
        } else {
            v6 = v2->f0x58_32;
            if (v6 != 0) {
                return sub_144ee6940(((struct s_140040120_33 *)(*(uint64_u *)(v5->f0x20_64 + 216))), v6);
            }
            v4 = 0;
        }
    }
    return v4;
}

void sub_143e94010(void *a1)
{
    sub_14195fac0(a1); return;
}

void sub_143e94020(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_143e94020_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;

    if ((uint8_t)sub_1407cd910(a1) == 0) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e576c8));
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if (((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
        if ((uint8_t)sub_142664bc0(*(uint8_t *)(((char *)(v5)) + 190)) != 0) {
            if ((uint8_t)sub_143e940b0(((struct s_14265e920_0 *)(*(uint64_u *)(((char *)(v5)) + 200))), a2) != 0) {
                return;
            }
        }
        sub_1416703d0(((struct s_140a5e540_33 *)(v5)), a2, a3); return;
    }
    return;
}

int32_t sub_143e940b0(struct s_14265e920_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        return sub_14265eaf0(a1, a2);
    }
    return 0;
}

void sub_143e940c0(struct s_1402a6520_1 *a1, uint32_t a2, struct s_1410ff7b0_0 *a3)
{
    struct s_143e940c0_32 *v1;
    struct s_143e940c0_33 *v2;
    uint64_t v3, v19;
    struct s_143e940c0_35 *v4;
    uint32_t v5, v7, v8, v12, v16, v17, v18, v20;
    struct s_143e940c0_36 *v6;
    void *v9, *v14, *v15;
    struct s_143e940c0_37 *v10;
    struct s_143e940c0_38 *v11;
    uint128_t v13;
    uint8_t local_68[16];

    *(uint128_u *)a1 = 0;
    if (a3 == NULL) {
        return;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_68)), 0);
    sub_1410ff7b0(a3, ((struct s_1405f0ff0_0 *)(local_68)));
    v1 = (struct s_143e940c0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a2);
    if (v1 != NULL) {
        v2 = (struct s_143e940c0_33 *)v1->f0x130_64;
        if (v2 != NULL) {
            if (v2->f0x30_8 == 3) {
                v3 = ((uint64_t)(sub_1450e1520(v2->f0x9c_32)));
                if (v3 != 0) {
                    v4 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(sub_140a1bb10(((struct s_1405322e0_0 *)(v3 + 88)), *(uint64_u *)local_68, *(uint64_u *)&local_68[8], 0))) + 8)));
                    if (v4 != NULL) {
                        v5 = v4->f0x18_32;
                        if (v5 != 0x1ffff) {
                            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v7 = v5 & 0x1ffff;
                            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                            if ((~v8 & v6->f0x30_32) == 0) {
                                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                                    v9 = (void *)v6->f0x0_64;
                                    if (v9 != NULL) {
                                        v10 = ((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v6->f0x8_32));
                                        sub_1402a6520(v10, a1, 2);
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14aad4560));
    v12 = v11->f0xc_32;
    if (v12 == 0) {
        return;
    }
    v14 = (void *)v11->f0x0_64;
    v13 = *(uint128_t *)local_68;
    v15 = (void *)v11->f0x28_64;
    v16 = v11->f0x30_32;
    v17 = 0;
    do {
        v18 = v17 & 0x1ffff;
        if ((((~*(uint32_u *)(((char *)(v15)) + ((uint64_t)v18 << 2)) & v16) != 0) | (v14 == NULL)) != 0) goto continue_b17;
        v10 = (struct s_143e940c0_37 *)(*(uint64_u *)(((char *)(v14)) + v18 * v11->f0x8_32 + 8) & 0xfffffffffffffff0);
        v19 = ((uint64_t)(sub_144eaa5c0(v10->f0x9c_32)));
        if (__builtin_expect(!!(v19 != 0), 0)) {
            if (v13 == *(uint128_u *)(v19 + 8208)) {
                sub_1402a6520(v10, a1, 2);
                return;
            }
        }
    continue_b17:
        v20 = v17 + 1;
        v17 = v20;
    } while (v12 != v17);
    return;
}

int32_t sub_143e94260(uint32_t a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_8[8];

    if ((uint16_t)a1 == 0xffff) {
        v1 = 0;
    } else if (a2 >> 32 == 0) {
        v1 = 0;
    } else if ((uint32_t)a2 == 0) {
        v1 = 0;
    } else {
        *(uint32_u *)local_8 = a2;
        *(uint32_u *)&local_8[4] = (uint32_t)(a2 >> 32);
        v1 = sub_142777970(((struct s_140005030_32 *)(local_8)), a1);
    }
    return v1;
}

void sub_143e942a0(int32_t a1)
{
    void *v1;

    if ((uint8_t)sub_1407cd910((uint32_t)a1) != 0) {
        v1 = (void *)sub_140a54d90();
        VCALL(v1, 21)(v1, 22, (uint32_t)a1, 0, 1);
    }
    return;
}

void sub_143e942e0(void)
{
    struct s_142afd0e0_0 *v1;
    uint128_t local_28;

    v1 = ((struct s_140150f90_33 *)(*(ptr_u *)&g_14a9ec928));
    local_28 = 0;
    sub_141dc53d0(v1, 4, (uint32_t)sub_1429e1110(), ((struct s_141dc53d0_3 *)(&local_28)), 0);
    return;
}

int8_t sub_143e94320(uint32_t a1)
{
    return sub_142b17fa0(a1);
}

int8_t sub_143e94330(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v13, v14, v15, v17, v18, v22, v25, v26, v29, v30, v31,
        v32, v33;
    uint64_t v2, v6, v7, v16, v19, v20, v21;
    uint8_t v9;
    void *v23, *v27;
    uint128_t v24, v28;
    uint32_t local_28;
    uint32_t local_24;

    local_28 = a1;
    local_24 = a2;
    if (a2 == 0) {
        v2 = *(uint64_u *)&g_1498f8038;
        v1 = *(uint32_u *)&g_1498f8030;
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + v2)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
        if (__builtin_expect(!!(v6 == (uint64_t)v3 * 9), 0)) {
            return 1;
        }
        v7 = v6 + 16 + v2;
        v8 = v3;
        v9 = 0;
        v10 = v1;
        do {
            if (__builtin_expect(!!(*(uint32_u *)v7 != a1), 0)) {
                if (v4 != v8) {
                    for (;;) {
                        v11 = v4 + 1;
                        if (v11 >= v8) {
                            if (v11 == v8) break;
                            v4 = v11;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v11 & 0xf) + ((uint64_t)(v11 >> 4) * 144 + v2)))) {
                                v4 = v11;
                                goto continue_b34;
                            }
                            v4 = v11;
                        }
                    }
                    v4 = v8;
                } else {
                    v8 = v4;
                }
            } else {
                if (v4 != v8) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + v2)))) break;
                        v12 = v4 + 1;
                        if (v8 == v12) {
                            v4 = v8;
                            break;
                        }
                        v4 = v12;
                    }
                }
                sub_14260c2f0(((struct s_14174afa0_0 *)(&g_1498f8030)), v4);
                v13 = *(uint32_u *)&g_1498f8030;
                v2 = *(uint64_u *)&g_1498f8038;
                v9 = 1;
                v14 = v13 << 4;
                if (__builtin_expect(!!(v4 == v14), 0)) {
                    v10 = v13;
                    v8 = v4;
                } else {
                    for (;;) {
                        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)((v4 & 0xf) + ((uint64_t)(v4 >> 4) * 144 + v2)))), 1)) {
                            v10 = v13;
                            v8 = v14;
                            break;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v8 = v14;
                            v10 = v13;
                            v4 = v8;
                            break;
                        }
                        v4 = v15;
                    }
                }
            }
        continue_b34:
            v16 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
            v7 = v2 + v16 + 16;
        } while (v16 != (uint64_t)(v10 << 4) * 9);
        if ((v9 & 1) == 0) {
            return 1;
        }
        v2 = sub_1401f1480(&local_28);
    } else {
        v17 = *(uint32_u *)&g_1498f8030;
        if (v17 == 0) {
            return 0;
        }
        v18 = v17 - 1;
        v19 = ((uint64_t)a2 << 32) | a1;
        v20 = ((a2 >> 1) ^ v19) * 0xff51afd7ed558ccd;
        v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
        v22 = (v21 >> 33) ^ v21;
        v23 = *(ptr_u *)&g_1498f8038;
        v24 = (uint8_t)v22 & 0x7f;
        v25 = v22 >> 7;
        for (;;) {
            v26 = v25 & v18;
            v27 = ((char *)(v23)) + (uint64_t)v26 * 144;
            v28 = *(uint128_t *)v27;
            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v29 != 0), 0)) {
                v30 = (uint16_t)v29;
                for (;;) {
                    v31 = ctz32(v30);
                    if (*(uint64_u *)(((char *)(v27)) + ((uint64_t)v31 << 3) + 16) == v19) {
                        v32 = v31 | (v26 << 4);
                        if (v32 == -1) {
                            return 0;
                        }
                        sub_14260c2f0(((struct s_14174afa0_0 *)(&g_1498f8030)), v32);
                        v2 = sub_142b15600(&local_24, &local_28);
                        if ((uint8_t)v2 == 0) {
                            return 0;
                        }
                        return 1;
                    }
                    v33 = (v30 - 1) & v30;
                    if (v33 == 0) break;
                    v30 = v33;
                }
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0), 0)) {
                return 0;
            }
            v25 = v26 + 1;
        }
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return 1;
}

int32_t sub_143e945c0(struct s_1407cd3d0_1 *a1, struct s_143e945c0_1 *a2, struct s_143e945c0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_38;
    uint8_t local_30[16];

    a3->f0x8_32 = 0x50964f39;
    *(uint64_u *)&local_30[8] = a2->f0x18_64;
    v1 = sub_140e5efb0(((struct s_140040120_33 *)(((char *)((void *)a2)) + 8)), local_30);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1407cd3d0(&local_38, a1, local_30);
    v2 = local_38;
    a3->f0x0_64 = v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= v2) & (v3 <= v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)a3 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)a3 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    return (uint64_t)(uint32_t)v1;
}

int32_t sub_143e94670(struct s_143e94670_0 *a1, struct s_143e94670_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_143e94670_32 *v1;
    void *v2, *v6, *v8;
    uint32_t v3, v4, v7;
    uint8_t v5;
    uint64_t v9;
    struct s_143e94670_33 *v10;
    struct s_143e94670_34 *v11;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143e94670_32 *)a5;
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    if (a2 == NULL) {
        v2 = NULL;
        v3 = 0;
    } else {
        v2 = ((char *)((void *)a2)) + 40;
        v3 = a2->f0x8_32;
    }
    v4 = a1->f0x8_32;
    v5 = a7;
    v6 = ((char *)((void *)a1)) + 40;
    if (v1 == NULL) {
        v7 = 0;
        v8 = NULL;
    } else {
        v7 = v1->f0x8_32;
        v8 = ((char *)((void *)v1)) + 40;
    }
    if ((uint8_t)sub_142b3e1e0(v6, v4, a3, a4, ((uint64_t)(v2)), v3, ((uint64_t)(v8)), v7, v5, ((uint64_t)(local_28))) == 0) {
        v9 = 0;
    } else {
        v10 = (struct s_143e94670_33 *)a6;
        v10->f0x18_32 = *(uint32_u *)local_28;
        v11 = ((struct s_14034ad60_1 *)(*(ptr_u *)&local_28[8]));
        v10->f0x1c_32 = v11->f0x30_32;
        v10->f0x20_32 = v11->f0x34_32;
        v10->f0x24_8 = v11->f0x38_8;
        v9 = sub_1414bfe90(((struct s_140040120_33 *)(v11)), v10);
    }
    return v9;
}

int8_t sub_143e94740(uint32_t a1, struct s_143e94740_1 *a2)
{
    struct s_143e94740_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e94740_32 *)sub_142b1b4e0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        a2->f0x0_32 = v1->f0x4_32;
        a2->f0x8_64 = v2;
    }
    return v1 != NULL;
}

int8_t sub_143e94770(uint32_t a1, void *a2)
{
    struct s_143e94770_32 *v1;

    v1 = (struct s_143e94770_32 *)sub_142b19ab0(a1);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x4_32;
    }
    return v1 != NULL;
}

int32_t sub_143e947a0(uint32_t a1, struct s_143e947a0_1 *a2)
{
    struct s_143e947a0_32 *v1;
    uint32_t v2, v3, v9, v12, v14, v16, v17, v20, v22, v23, v24, v29;
    uint64_t v4, v5, v7, v25, v28;
    void *v6, *v8, *v10, *v13, *v18, *v21, *v26;
    struct s_1451a42f0_0 *v11;
    uint128_t v15, v19;
    struct s_140aeb590_16 *v27;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    if (a1 == 0) {
        return 0;
    }
    sub_144f61f00(&local_44);
    v1 = (struct s_143e947a0_32 *)sub_144f61f30(local_44);
    local_50 = 0xe15bc00599befa8b;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x99befa8b;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xe15bc00599befa8b) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xe15bc00599befa8b);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143e9486b;
                if (v9 == v2) break;
                v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                if (v11 != NULL) goto L_b17;
                return 0;
            continue_143e9486b:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0xe15bc00599befa8b);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        return 0;
    }
    sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v1)) + 584)), ((struct s_1400155c0_1 *)(local_40)), &local_50);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    }
L_b17:
    v12 = *(uint32_u *)&g_1498f8200;
    if (v12 == 0) {
        return 0;
    }
    v13 = *(ptr_u *)&g_1498f8208;
    v14 = v12 - 1;
    v15 = (uint8_t)a1 & 0x7f;
    v16 = a1 >> 7;
    for (;;) {
        v17 = v16 & v14;
        v18 = ((char *)(v13)) + (uint64_t)v17 * 784;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = ((char *)(v18)) + 16;
            v22 = (uint16_t)v20;
            do {
                v23 = ctz32(v22);
                if (*(uint32_u *)(((char *)(v21)) + v23 * 48) != a1) goto continue_143e9492e;
                v24 = (v17 << 4) | v23;
                if (v24 == -1) {
                    return 0;
                }
                v25 = (v23 & 0xf) * 48 + ((uint64_t)v13 + (uint64_t)(v24 >> 4) * 784);
                v26 = (void *)(v25 + 48);
                v27 = (struct s_140aeb590_16 *)((struct s_140aeb590_16 * (*)(FD_ANYARGS))sub_140aeb590)(0, *(uint16_u *)v26, v11, __noarg);
                *(ptr_u *)local_40 = v27;
                v28 = sub_1414bfe30(((struct s_140040120_33 *)(*(uint64_u *)(v25 + 40))), *(uint16_u *)v26, local_40);
                if ((uint8_t)v28 == 0) {
                    return v28;
                }
                a2->f0x0_32 = a1;
                a2->f0x4_32 = *(uint32_u *)(v25 + 28);
                a2->f0x8_32 = *(uint32_u *)(v25 + 32);
                a2->f0x10_64 = (uint64_t)v27;
                a2->f0x18_32 = *(uint32_u *)(v25 + 56);
                return v28;
            continue_143e9492e:
                v29 = (v22 - 1) & v22;
                v22 = v29;
            } while (v22 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
        v16 = v17 + 1;
    }
    return 0;
}

int8_t sub_143e949e0(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_c;

    local_c = a1;
    v1 = (uint32_t)sub_142b15f70(&local_c);
    *(uint32_u *)a2 = v1;
    return v1 != 0;
}

void sub_143e94a10(uint64_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5;
    struct s_143e94a10_32 *v2;
    void *v3;
    uint32_t v6;
    struct s_143e94a10_33 *v7;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_142b16400)(a2,   &v2,   &v3,   &v4);
    if ((uint32_t)v1 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        *(uint8_t *)v3 = 0;
        v7 = (struct s_143e94a10_33 *)sub_142b15ab0((uint32_t)v4);
        if (v7 == NULL) {
            v5 = 0;
            v6 = 0;
        } else {
            *(uint8_t *)v3 = 1;
            v5 = v7->f0x8_64;
            v6 = v1;
        }
    }
    v2->f0x0_64 = v5;
    v2->f0x8_32 = v6;
    v2->f0xc_32 = 32;
    return;
}

int8_t sub_143e94a60(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((uint64_t)(sub_142b14cf0(a1)));
    if (v1 != 0) {
        v2 = *(uint128_u *)(v1 + 4);
        *(uint128_u *)a2 = v_shuffle32x4(v2, v2, 0, 2, 1, 3);
    }
    return v1 != 0;
}

int32_t sub_143e94a90(uint64_t a1, struct s_140e5ee80_2 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17;
    uint64_t v3, v5;
    void *v4, *v10, *v13;
    uint128_t v7, v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1498f81f0;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_1498f81f8;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 1296;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + v15 * 80) == a1) {
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) {
                        return 0;
                    }
                    return sub_140e5ee80(a1, ((struct s_140e5ee80_1 *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 1296 + (v15 & 0xf) * 80 + 32)), a2);
                }
                v17 = (v14 - 1) & v14;
                if (v17 == 0) break;
                v14 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int32_t sub_143e94b90(uint32_t a1, struct s_143e94b90_1 *a2)
{
    uint64_t v1;
    uint8_t local_30[36];

    *(uint32_u *)&local_30[24] = 0;
    *(uint32_u *)&local_30[32] = 0;
    v1 = sub_143e94bd0(a1, ((struct s_140567160_44 *)(local_30)));
    if ((uint8_t)v1 != 0) {
        a2->f0x10_64 = *(uint64_u *)&local_30[16];
        *(uint128_u *)a2 = *(uint128_u *)local_30;
    }
    return v1;
}

int32_t sub_143e94bd0(uint32_t a1, struct s_143e94cb0_2 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1498f81e0;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_1498f81e8;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 1168;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 72) != a1) goto continue_143e94c65;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                return sub_143e94cb0(a1, ((struct s_140052c00_37 *)(((char *)(v6)) + (uint64_t)(v16 >> 4) * 1168 + (uint64_t)(v15 & 0xf) * 72 + 24)), a2);
            continue_143e94c65:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int32_t sub_143e94cb0(uint32_t a1, struct s_143e94cb0_1 *a2, struct s_143e94cb0_2 *a3)
{
    a3->f0x18_32 = a1;
    a3->f0x1c_32 = a2->f0x30_32;
    return sub_1414bfe90(((struct s_140040120_33 *)(a2)), a3);
}

int32_t sub_143e94cd0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint32_t local_3c;
    uint8_t local_38[17];
    uint64_t local_20;

    local_3c = a2;
    v1 = sub_142b13e50(&local_3c, a1, ((char *)(a1)) + 16);
    if ((uint8_t)v1 != 0) {
        v2 = ((uint64_t)a2 << 32) | *(uint32_u *)a1;
        local_20 = v2;
        sub_141f903c0(((struct s_14174afa0_0 *)(&g_1498f8030)), ((struct s_1400155c0_1 *)(local_38)), &local_20);
        if (*(uint8_t *)&local_38[16] == 1) {
            v3 = *(uint32_u *)&local_38[12];
            *(uint64_u *)((uint64_t)(v3 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v3 & 0xf) << 3) + 16) = v2;
        }
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_143e94d50(uint32_t a1, uint32_t a2)
{
    sub_1427c8c00(a1, a2); return;
}

void sub_143e94d60(void)
{
    uint32_t local_c;

    sub_144f61e80(&local_c);
    *(uint8_t *)(((char *)(sub_144f61f30(local_c))) + 921) = 1;
    return;
}

uint64_t sub_143e94d90(void *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (uint32_t)strlen(a1);
    }
    return ((uint64_t)(sub_1406b19e0(a1, v1, 0)));
}

void sub_143e94dc0(struct s_143e94dc0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1420a0320_0 *v3;
    struct s_143e94dc0_32 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1420a0320_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v4 = (struct s_143e94dc0_32 *)sub_1420a0320(v3);
    if (v4 != NULL) {
        v4->f0x10_32 = (v4->f0x10_32 & 0xfdffffff) | ((uint32_t)a2 << 25);
    }
    return;
}

void sub_143e94e20(struct s_143e94e20_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1420a0320_0 *v3;
    struct s_143e94e20_32 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1420a0320_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v4 = (struct s_143e94e20_32 *)sub_1420a0320(v3);
    if (v4 != NULL) {
        v4->f0x10_32 = (v4->f0x10_32 & 0xfeffffff) | ((uint32_t)a2 << 24);
    }
    return;
}

void sub_143e94e80(struct s_143e94e80_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1420a0320_0 *v3;
    struct s_143e94e80_32 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1420a0320_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v4 = (struct s_143e94e80_32 *)sub_1420a0320(v3);
    if (v4 != NULL) {
        v4->f0x10_32 = (v4->f0x10_32 & 0xffbfffff) | ((uint32_t)a2 << 22);
    }
    return;
}

void sub_143e94ee0(struct s_143e94ee0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1420a0320_0 *v3;
    struct s_143e94ee0_32 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1420a0320_0 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
    }
    v4 = (struct s_143e94ee0_32 *)sub_1420a0320(v3);
    if (v4 != NULL) {
        v4->f0x10_32 = (v4->f0x10_32 & 0xff7fffff) | ((uint32_t)a2 << 23);
    }
    return;
}

void sub_143e94f40(struct s_1420a0320_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5)
{
    uint64_t v1;

    if (((a4 > a3) | (a3 > 8)) == 0) {
        v1 = sub_1420a0320(a1);
        if (v1 != 0) {
            sub_143020200(((struct s_143020200_0 *)(v1 + 3952)), a2, (uint32_t)a3, (uint8_t)a4, a5); return;
        }
    }
    return;
}

void *sub_143e94f90(struct s_143e94f90_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v5;
    uint64_t v2, v4;
    int32_t v3;

    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = ((char *)((void *)a1)) + 40;
    }
    v2 = strlen(v1);
    v3 = a3 - 1;
    v4 = (int32_t)((int32_t)v2 < v3 ? (uint32_t)v2 : (uint32_t)v3);
    v5 = (void *)memcpy(a2, v1, v4);
    *(uint8_t *)(((char *)(a2)) + v4) = 0;
    return v5;
}

void sub_143e94fe0(uint32_t a1)
{
    sub_143909280(((struct s_140040120_33 *)(*(uint64_u *)&g_149dc5d20)), a1); return;
}

int32_t sub_143e94ff0(void)
{
    return sub_143909170(((struct s_140bb3ea0_0 *)(*(uint64_u *)&g_149dc5d20)));
}

int32_t sub_143e95000(uint32_t a1)
{
    if (a1 < 2) {
        return sub_1428bb8d0(a1);
    }
    return 0;
}

void sub_143e95010(void)
{
    *(uint8_t *)&g_1498f78a0 = 1;
    return;
}
