#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/renderer/renderer_1404e5d90.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/system/system_140f22be0.h"
#include "americas/src/sub_story/game/system/system_140f22c30.h"
#include "americas/src/sub_story/game/peds/peds_141031f10.h"
#include "americas/src/sub_story/game/vfx/vfx_1412664b0.h"
#include "americas/src/sub_story/game/task/ai_1415294b0.h"
#include "americas/src/sub_story/game/task/ai_141529660.h"
#include "americas/src/sub_story/game/scene/scene_141584390.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/physics/physics_14198c9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ca00.h"
#include "americas/src/sub_story/game/peds/peds_141bac370.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/network/network_141df8350.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/physics/physics_14267ea20.h"
#include "americas/src/sub_story/game/physics/physics_14267ea60.h"
#include "americas/src/sub_story/game/physics/physics_14267efd0.h"
#include "americas/src/sub_story/game/physics/physics_14267f0a0.h"
#include "americas/src/sub_story/game/task/ai_1429e5760.h"
#include "americas/src/sub_story/game/renderer/renderer_142b327b0.h"
#include "americas/src/sub_story/game/physics/physics_142b6b090.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/scene/scene_142c16740.h"
#include "americas/src/sub_story/game/scene/scene_142c16750.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/script/script_142f6e360.h"
#include "americas/src/sub_story/game/script/script_142f74a70.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/task/ai_143530200.h"
#include "americas/src/sub_story/game/peds/peds_1438043f0.h"
#include "americas/src/sub_story/game/task/ai_143804550.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/peds/peds_143c04490.h"
#include "americas/src/sub_story/game/peds/peds_143c052d0.h"
#include "americas/src/sub_story/game/peds/peds_143cccb50.h"
#include "americas/src/sub_story/game/task/ai_143cd5650.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/system/datbHandle.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457681b0.h"
#include "americas/src/sub_story/game/physics/physics_145cbfd30.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"

uint64_t sub_143cd9810(struct s_143cd9810_0 *a1)
{
    struct s_143cd9810_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x1709abe3666b28f6;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cd9810_32 *)a1->f0x0_64;
    v2 = sub_143cdbae0(v1->f0x0_32, ((void *)(v1->f0x8_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9870(struct s_143cd9870_0 *a1)
{
    struct s_143cd9870_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9;
    uint32_t v5;
    uint64_t local_20;
    uint128_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xecbfed88a18a9d7f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cd9870_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x30_64;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 24);
    v5 = v1->f0x10_32;
    v4 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    local_20 = v4;
    if (((v2 + 0x1fffff >= v4) & (v2 <= v4)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_20 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_20 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v4 = local_20;
        }
    }
    v9 = sub_143cdb8a0(v4, v6, v5, ((struct s_143cdb8a0_3 *)(&local_18)), v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9950(struct s_143cd9950_0 *a1)
{
    void *v1;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9dbd999782d7b7f1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (void *)a1->f0x0_64;
    local_28 = *(uint128_u *)(((char *)(v1)) + 8);
    sub_143cdb790(*(uint32_u *)v1, ((struct s_140004ce0_1 *)(&local_28)));
    *(uint64_u *)a1->f0x8_64 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd99c0(struct s_143cd99c0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa69c6cb4b1160f03;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb780();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9a00(struct s_143cd9a00_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xa47b83e466ca7a14;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb770();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9a40(struct s_143cd9a40_0 *a1)
{
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc4988e95a49c8290;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    local_28 = *(uint128_u *)a1->f0x0_64;
    sub_143cdb6f0(((struct s_140007b80_0 *)(&local_28)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9aa0(struct s_143cd9aa0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc8464bdf931e95a6;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb6e0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9af0(struct s_143cd9af0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9b1c7a04c6e4296c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb6d0(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9b40(struct s_143cd9b40_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6c6c9cd486741bc3;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb690(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9b90(struct s_143cd9b90_0 *a1)
{
    struct s_143cd9b90_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xae2aa13ab3174218;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cd9b90_32 *)a1->f0x0_64;
    sub_143cdb680(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9be0(struct s_143cd9be0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x10793bf8ff8b4b75;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb670(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9c30(struct s_143cd9c30_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf25ed533a8cc8962;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb3f0(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9c80(struct s_143cd9c80_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf003d3b9496d287e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb3d0();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9cc0(struct s_143cd9cc0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8508e2cb3193b91f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb3c0(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9d10(struct s_143cd9d10_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcbd31fb762aae2c8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb3b0(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9d60(struct s_143cd9d60_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x281b084452bf53d8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb3a0(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9db0(struct s_143cd9db0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7d23a5ef4a67e1df;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdb390(*(uint64_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9e00(struct s_143cd9e00_0 *a1)
{
    struct s_143cd9e00_32 *v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x719237e0c685cb26;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cd9e00_32 *)a1->f0x0_64;
    v2 = v1->f0x40_32;
    local_28 = *(uint128_u *)(((char *)((void *)v1)) + 48);
    local_38 = *(uint128_u *)(((char *)((void *)v1)) + 32);
    local_48 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_143cdb250(v1->f0x0_32 != 0, v1->f0x8_32 != 0, &local_48, &local_38, ((uint64_t)(&local_28)), v2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9ea0(struct s_143cd9ea0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8eb367d7044b2f79;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143cdb0c0(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9f00(struct s_143cd9f00_0 *a1)
{
    struct s_143cd9f00_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x421665a2b8669a5f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cd9f00_32 *)a1->f0x0_64;
    v2 = sub_143cdb090(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9f60(struct s_143cd9f60_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb10c245be06c34aa;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = sub_143cdb070(*(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cd9fc0(struct s_143cd9fc0_0 *a1)
{
    struct s_143cd9fc0_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x684aeed2590d8249;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cd9fc0_32 *)a1->f0x0_64;
    sub_143cdb030(v1->f0x0_32, v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda010(struct s_143cda010_0 *a1)
{
    struct s_143cda010_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xaafe785d7df794de;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda010_32 *)a1->f0x0_64;
    v2 = sub_143cdafc0(v1->f0x0_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda070(struct s_143cda070_0 *a1)
{
    struct s_143cda070_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x79e95f6c9dc103fc;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda070_32 *)a1->f0x0_64;
    v2 = sub_143cdaf70(v1->f0x0_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda0d0(struct s_143cda0d0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x28de783e70651b27;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cdaf60(*(uint32_u *)a1->f0x0_64);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda120(struct s_143cda120_0 *a1)
{
    struct s_143cda120_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_143cdaf00_1 *v5;
    uint8_t local_28[16];

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x9226b32ec3f94787;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda120_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_143cdaf00_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_28)));
    }
    sub_143cdaf00(local_28, v5, v2 != 0);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_28;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda1b0(struct s_143cda1b0_0 *a1)
{
    struct s_143cda1b0_32 *v1;
    uint32_t v2;
    bool v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x64e3c88d01d91b9f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda1b0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x18_32 != 0;
    local_28 = *(uint128_u *)v1;
    v4 = sub_143cdae90(&local_28, v2, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda220(struct s_143cda220_0 *a1)
{
    struct s_143cda220_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xad59f6f01770b280;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda220_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_143cdae20(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda290(struct s_143cda290_0 *a1)
{
    struct s_143cda290_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc7e1919b2766ae15;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda290_32 *)a1->f0x0_64;
    v2 = v1->f0x18_64;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_143cdace0(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda300(struct s_143cda300_0 *a1)
{
    struct s_143cda300_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x850203f98e3e5c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda300_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_143cdabd0(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda370(struct s_143cda370_0 *a1)
{
    struct s_143cda370_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xcb9b2320262e3240;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda370_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143cdab90(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda3d0(struct s_143cda3d0_0 *a1)
{
    struct s_143cda3d0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x8e544e68210c0e4f;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda3d0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143cdab20(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda430(struct s_143cda430_0 *a1)
{
    struct s_143cda430_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x889d0264bb249d8d;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda430_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143cdaab0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda490(struct s_143cda490_0 *a1)
{
    struct s_143cda490_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6b9d823f6721fbb8;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda490_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143cdaa40(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda4f0(struct s_143cda4f0_0 *a1)
{
    struct s_143cda4f0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3b4dc664b99d2889;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda4f0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143cda9c0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda550(struct s_143cda550_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x59921bfd86fe1993;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_1457681b0();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda590(struct s_143cda590_0 *a1)
{
    struct s_143cda590_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3f960d8d8dcaad87;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda590_32 *)a1->f0x0_64;
    v2 = sub_143cda960(v1->f0x0_32, (uint8_t)v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda5f0(struct s_143cda5f0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x973e4d2e393ff19e;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cda950();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda630(struct s_143cda630_0 *a1)
{
    struct s_143cda630_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x7748093dba78c8b0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda630_32 *)a1->f0x0_64;
    sub_143cda930(v1->f0x0_32, (uint8_t)v1->f0x8_32, v1->f0x10_32 != 0);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda690(struct s_143cda690_0 *a1)
{
    struct s_143cda690_32 *v1;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb1c3c94cf4dac29b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda690_32 *)a1->f0x0_64;
    sub_143cda920(v1->f0x0_32, (uint8_t)v1->f0x8_32);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda6e0(struct s_143cda6e0_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xb6d82eb7fc834996;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143cda910();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda720(struct s_143cda720_0 *a1)
{
    struct s_143cda720_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x85f775e2d4580a78;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda720_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v3 = sub_143cda8d0(&local_28, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda780(struct s_143cda780_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x3f7352f891fcaf8b;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    ((void (*)(FD_ANYARGS))sub_143cda8c0)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)a1->f0x0_64 != 0));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143cda7d0(struct s_143cda7d0_0 *a1)
{
    struct s_143cda7d0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint128_t local_28;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd7b73299bfa908e6;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143cda7d0_32 *)a1->f0x0_64;
    v2 = v1->f0x18_32;
    v3 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    v4 = sub_143cda840(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

int32_t sub_143cda840(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    void *v2;
    struct s_14198c9e0_0 *v3;
    struct s_14198c9e0_0 *v5;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = *(uint128_t *)a1;
    v1 = ((uint64_t)(sub_1404372d0(((struct s_1404372d0_0 *)(local_28)))));
    if (v1 == 0) {
        return 0;
    }
    *(uint32_u *)local_28 = 0;
    v2 = (void *)sub_144e3bfa0(((void *)(v1)));
    v3 = (struct s_14198c9e0_0 *)sub_144e8f430(v2, *(uint32_u *)&g_149dc6254);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_14198c9e0_0 *)sub_14198c9e0(v3, a2);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            sub_14267ea20(v5, local_28);
            v4 = *(uint32_u *)local_28;
        }
    }
    return (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == a3);
}

void sub_143cda8c0(void)
{
    sub_1432380f0(); return;
}

int32_t sub_143cda8d0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = ((uint64_t)(sub_1404372d0(((struct s_1404372d0_0 *)(&local_18)))));
    if (v1 == 0) {
        return 0;
    }
    return sub_14267eaf0(v1, a2);
}

void sub_143cda910(void)
{
    *(uint8_t *)&g_1492df760 = 0;
    return;
}

void sub_143cda920(uint32_t a1, uint8_t a2)
{
    sub_143cda930(a1, a2, 1); return;
}

void sub_143cda930(uint32_t a1, uint8_t a2, uint8_t a3)
{
    if (*(uint8_t *)&g_1492df760 == 0) {
        ((struct class_146186388 *)(*(uint64_u *)&g_1492df768))->sub_14267efd0(a1, a2, a3); return;
    }
    return;
}

void sub_143cda950(void)
{
    *(uint8_t *)&g_1492df760 = 1;
    return;
}

int8_t sub_143cda960(uint32_t a1, uint8_t a2)
{
    struct s_143cda960_32 *v1;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_1492df768));
    return sub_14267f0a0(((void *)(v1->f0x8_64)), v1->f0x10_32, a1, a2);
}

void *sub_143cda980(uint16_t a1, struct s_143cda980_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = a1;
    v2 = (void *)memcpy(((void *)(a2->f0x8_64)), ((void *)(a2->f0x0_64)), a2->f0x1c_32 * v1);
    a2->f0x20_32 = v1 * a2->f0x1c_32;
    a2->f0x24_16 = 0;
    return v2;
}

int32_t sub_143cda9c0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_14198c9e0_0 *v4;
    struct s_14198c9e0_0 *v5;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = *(uint128_t *)a1;
    v1 = ((uint64_t)(sub_1404372d0(((struct s_1404372d0_0 *)(local_28)))));
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)local_28 = 0;
        v3 = (void *)sub_144e3bfa0(((void *)(v1)));
        v4 = (struct s_14198c9e0_0 *)sub_144e8f430(v3, *(uint32_u *)&g_149dc6254);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = (struct s_14198c9e0_0 *)sub_14198c9e0(v4, a2);
            if (v5 == NULL) {
                v2 = 0;
            } else {
                sub_14267ea20(v5, local_28);
                v2 = *(uint32_u *)local_28;
            }
        }
    }
    return v2;
}

uint64_t sub_143cdaa40(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    void *v3;
    struct s_14198c9e0_0 *v4;
    struct s_14198c9e0_0 *v5;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_20 = 0;
    local_18 = v1;
    v2 = ((uint64_t)(sub_1404372d0(((struct s_1404372d0_0 *)(&local_18)))));
    if (v2 != 0) {
        v3 = (void *)sub_144e3bfa0(((void *)(v2)));
        v4 = (struct s_14198c9e0_0 *)sub_144e8f430(v3, *(uint32_u *)&g_149dc6254);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = (struct s_14198c9e0_0 *)sub_14198c9e0(v4, a2);
            if (v5 != NULL) {
                sub_145cbfd30(v5, &local_20);
                return local_20;
            }
        }
    }
    return 0;
}

int32_t sub_143cdaab0(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    struct s_14198c9e0_0 *v5;
    struct s_140f22be0_0 *v6;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_2c = 0;
    local_28 = v1;
    v2 = ((uint64_t)(sub_1404372d0(((struct s_1404372d0_0 *)(&local_28)))));
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)sub_144e3bfa0(((void *)(v2)));
        v5 = (struct s_14198c9e0_0 *)sub_144e8f430(v4, *(uint32_u *)&g_149dc6254);
        if (v5 == NULL) {
            v3 = 0;
        } else {
            v6 = (struct s_140f22be0_0 *)sub_14198c9e0(v5, a2);
            if (v6 == NULL) {
                v3 = 0;
            } else {
                sub_140f22be0(v6, &local_2c);
                v3 = local_2c;
            }
        }
    }
    return v3;
}

int8_t sub_143cdab20(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint64_t v2;
    void *v3;
    struct s_14198c9e0_0 *v4;
    struct s_14198c9e0_0 *v5;
    uint8_t local_19;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_19 = 0;
    local_18 = v1;
    v2 = ((uint64_t)(sub_1404372d0(((struct s_1404372d0_0 *)(&local_18)))));
    if (v2 != 0) {
        v3 = (void *)sub_144e3bfa0(((void *)(v2)));
        v4 = (struct s_14198c9e0_0 *)sub_144e8f430(v3, *(uint32_u *)&g_149dc6254);
        if (v4 != NULL) {
            v5 = (struct s_14198c9e0_0 *)sub_14198c9e0(v4, a2);
            if (v5 != NULL) {
                sub_14198ca00(v5, &local_19);
                return local_19 & 1;
            }
        }
    }
    return 0 & 1;
}

int32_t sub_143cdab90(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = ((uint64_t)(sub_1404372d0(((struct s_1404372d0_0 *)(&local_18)))));
    if (v1 == 0) {
        return 0;
    }
    return sub_14267ea90(((void *)(v1)), a2);
}

int8_t sub_143cdabd0(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;
    void *v2, *v3, *v13;
    struct class_146208500 *v4;
    struct s_143cdabd0_32 *v5;
    uint64_t v6, v7, v8, v9, v12, v14;
    bool v10;
    uint32_t v11;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_2c = a3;
    local_28 = v1;
    v2 = (void *)sub_1404372d0(((struct s_1404372d0_0 *)(&local_28)));
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = (void *)sub_144e3bfa0(v2);
    v4 = (struct class_146208500 *)sub_144e8f430(v3, *(uint32_u *)&g_149dc6254);
    if (v4 != NULL) {
        ((struct class_146208500 *)(v4))->sub_14267ee60(a2, &local_2c);
        return v2 != NULL;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0488));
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
            v4 = ((struct class_146208500 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v4);
            }
            ((struct class_146208500 *)(v4))->ctor_2();
            sub_145290d80(sub_144e3bfa0(v2), v4);
            v14 = v4->vt->vf1(v4);
            VCALL(v2, 4)(v2, (uint32_t)v14);
            ((struct class_146208500 *)(v4))->sub_14267ee60(a2, &local_2c);
            return v2 != NULL;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

int8_t sub_143cdace0(void *a1, uint32_t a2, uint64_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    return sub_143cdad00(&local_18, a2, a3);
}

int8_t sub_143cdad00(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2, *v12;
    struct class_146208500 *v3;
    struct s_143cdad00_32 *v4;
    uint64_t v5, v6, v7, v8, v11, v13;
    bool v9;
    uint32_t v10;
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    v1 = (void *)sub_1404372d0(((struct s_1404372d0_0 *)(&local_38)));
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (void *)sub_144e3bfa0(v1);
    v3 = (struct class_146208500 *)sub_144e8f430(v2, *(uint32_u *)&g_149dc6254);
    if (v3 != NULL) {
        ((struct class_146208500 *)(v3))->sub_14267ed90(a2, a3);
        return v1 != NULL;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0488));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v3 = ((struct class_146208500 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v3);
            }
            ((struct class_146208500 *)(v3))->ctor_2();
            sub_145290d80(sub_144e3bfa0(v1), v3);
            v13 = v3->vt->vf1(v3);
            VCALL(v1, 4)(v1, (uint32_t)v13);
            ((struct class_146208500 *)(v3))->sub_14267ed90(a2, a3);
            return v1 != NULL;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

int8_t sub_143cdae20(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    return sub_143cdae40(&local_18, a2, a3);
}

int8_t sub_143cdae40(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;
    void *v2;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_2c = a3;
    local_28 = v1;
    v2 = (void *)sub_1404372d0(((struct s_1404372d0_0 *)(&local_28)));
    if (v2 != NULL) {
        sub_14384f980(v2, a2, &local_2c);
    }
    return v2 != NULL;
}

int8_t sub_143cdae90(void *a1, uint32_t a2, uint8_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    return sub_143cdaeb0(&local_18, a2, a3);
}

int8_t sub_143cdaeb0(void *a1, uint32_t a2, uint8_t a3)
{
    uint128_t v1;
    void *v2;
    uint8_t local_29;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    local_29 = a3;
    local_28 = v1;
    v2 = (void *)sub_1404372d0(((struct s_1404372d0_0 *)(&local_28)));
    if (v2 != NULL) {
        sub_142b6c1f0(v2, a2, &local_29);
    }
    return v2 != NULL;
}

void sub_143cdaf00(void *a1, struct s_143cdaf00_1 *a2, uint8_t a3)
{
    struct s_143cdaf00_32 *v1;
    struct s_143cdaf00_33 *v2;

    *(uint128_t *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143cdaf00_32 *)sub_14526f780(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a3 == 0) {
        v2 = ((struct s_140002c80_32 *)(((char *)((void *)v1)) + 7056));
    } else {
        v2 = (struct s_143cdaf00_33 *)v1->f0x1b78_64;
        if (v2 == NULL) {
            return;
        }
    }
    sub_1412664b0(((void *)(v2->f0x8_64)), ((void *)(v2->f0x10_64)), a1); return;
}

void sub_143cdaf60(uint32_t a1)
{
    sub_142b35870(a1); return;
}

int32_t sub_143cdaf70(uint32_t a1, uint32_t a2)
{
    struct s_1438043f0_0 *v1, *v2;
    uint32_t local_c;

    local_c = a2;
    v1 = (struct s_1438043f0_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_1438043f0_0 *)sub_1438043f0(v1, &local_c, 5, 0);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_143cdafc0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141df8350_0 *v1;
    uint32_t local_30;
    uint8_t local_2c[8];

    local_30 = a2;
    v1 = (struct s_141df8350_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), a1);
    if (v1 != NULL) {
        sub_14055fef0(((struct s_14002aae0_0 *)(local_2c)));
        *(uint32_u *)local_2c = a3;
        *(uint32_u *)&local_2c[4] = a4;
        sub_141df8350(v1, ((struct s_14005d3e0_0 *)(local_2c)), &local_30, 5);
    }
    return v1 != NULL;
}

void sub_143cdb030(uint32_t a1, uint32_t a2)
{
    struct s_141bf2130_0 *v1;
    uint32_t local_4;

    local_4 = a2;
    v1 = (struct s_141bf2130_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), a1);
    if (v1 != NULL) {
        sub_141bf2130(v1, &local_4);
    }
    return;
}

int8_t sub_143cdb070(uint32_t a1)
{
    bool v1;

    v1 = sub_142f6e360(a1) != 0;
    return v1;
}

int32_t sub_143cdb090(uint32_t a1, uint32_t a2)
{
    struct s_143cdb090_32 *v1;

    v1 = (struct s_143cdb090_32 *)sub_142f6e360(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143804550(((struct s_140163360_0 *)(v1->f0x70_64)), a2);
}

int32_t sub_143cdb0c0(uint32_t a1)
{
    struct s_143cdb0c0_35 *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_143cdb0c0_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    if ((uint8_t)sub_143cdb130(v2, a1) == 0) {
        return 0;
    }
    return sub_142f6ce90(a1);
}

int8_t sub_143cdb130(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v11;
    struct s_143cdb130_32 *v2, *v3;
    uint64_t v5, v6, v7, v8;
    void *v9, *v10;

    v1 = *(uint32_u *)&g_1492dfb1c;
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1492dfb20));
    if (v1 == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v5 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v6 = v5 - 12;
        v7 = 0;
        for (;;) {
            v3 = ((struct s_14001b020_1 *)(((char *)((void *)v2)) + v7));
            if ((uint8_t)sub_143cdb240(a1, a2, *(uint32_u *)v3, *(uint32_u *)(((char *)((void *)v3)) + 4)) != 0) break;
            v7 = v7 + 12;
            if (v5 == v7) {
                return v1 != v1;
            }
        }
        if (v6 == v7) {
            v4 = v1;
        } else {
            v8 = v7 + 12;
            do {
                v9 = ((char *)((void *)v2)) + v8;
                if ((uint8_t)sub_143cdb240(a1, a2, *(uint32_u *)v9, *(uint32_u *)(((char *)(v9)) + 4)) == 0) {
                    v3->f0x8_32 = *(uint32_u *)(((char *)(v9)) + 8);
                    v3->f0x0_64 = *(uint64_u *)v9;
                    v3 = ((struct s_14001b020_1 *)(((char *)((void *)v3)) + 12));
                }
                v8 = v8 + 12;
            } while (v5 != v8);
            v4 = *(uint32_u *)&g_1492dfb1c;
        }
    }
    v10 = ((char *)((void *)v2)) + (uint64_t)v1 * 12;
    if (v3 == v10) {
        return v1 != v4;
    }
    memmove(v3, v10, (uint64_t)v4 * 12 + *(uint64_u *)&g_1492dfb20 - (uint64_t)v10);
    v11 = (uint32_t)(((uint64_t)v10 - (uint64_t)v3) >> 2) * 0x55555555 + *(uint32_u *)&g_1492dfb1c;
    *(uint32_u *)&g_1492dfb1c = v11;
    return v1 != v11;
}

int8_t sub_143cdb240(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return ((a2 ^ a4) | (a1 ^ a3)) == 0;
}

void sub_143cdb250(uint8_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    float v1;
    uint32_t v2;
    struct s_140b9b080_1 *v3;
    uint64_t v4;
    bool v5;
    uint128_t v6;
    void *v7;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = as_f32(a6);
    local_58 = *(uint128_t *)a3;
    sub_144dece80(((struct s_1401decb0_0 *)(&local_bc)), &local_58, 0);
    v2 = local_bc;
    v3 = (struct s_140b9b080_1 *)sub_144f57850(v2);
    sub_144d9d8a0((uint16_t)(v2 >> 16), &local_c0);
    v4 = sub_140b9b080(0, v3, local_c0);
    v5 = f32_unordered(v1, -1.0f);
    if (f32_lessgreater(v1, -1.0f) || v5) {
        v6 = (uint128_t)as_u32(v1);
    } else {
        v6 = *(uint32_u *)(((char *)(sub_144ee7630())) + 464);
    }
    v7 = (void *)a5;
    if (a1 != 0) {
        local_68 = *(uint128_t *)v7;
        local_78 = *(uint128_t *)a4;
        local_88 = *(uint128_t *)a3;
        sub_143108cc0(&local_88, ((struct s_140005030_32 *)(&local_78)), &local_68, v6, (uint32_t)v4, 0);
    }
    if (a2 != 0) {
        local_98 = *(uint128_t *)v7;
        local_a8 = *(uint128_t *)a4;
        local_b8 = *(uint128_t *)a3;
        sub_143b6c4f0(&local_b8, ((struct s_140005030_32 *)(&local_a8)), &local_98, v6, (uint32_t)v4);
    }
    return;
}

void sub_143cdb390(uint64_t a1)
{
    sub_142c16740(a1); return;
}

void sub_143cdb3a0(uint64_t a1)
{
    sub_142c16e10(a1); return;
}

void sub_143cdb3b0(uint64_t a1)
{
    sub_142c17070(a1); return;
}

void sub_143cdb3c0(uint64_t a1)
{
    sub_142c17950(a1); return;
}

void sub_143cdb3d0(void)
{
    uint32_t local_c;

    sub_144f61e80(&local_c);
    sub_140beca00(local_c); return;
}

void sub_143cdb3f0(uint64_t a1)
{
    void *v1, *v5, *v13, *v15, *v18, *v19, *v21, *v22;
    uint32_t v2, v4, v8, v14, v16;
    uint64_t v3, v6, v10, v11, v12, v17, v20;
    uint8_t v7;
    struct s_143cdb3f0_35 *v9;

    v1 = *(ptr_u *)&g_1492df6b8;
    v2 = *(uint32_u *)&g_1492df6b4;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    if (v2 == 0) {
        v4 = 0;
        v5 = v1;
    } else {
        v6 = (uint64_t)v2 << 3;
        v5 = ((char *)(v1)) + v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)v1;
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v7 = v9->f0x8_8;
                }
                if ((int32_t)v8 > -1) goto continue_b13;
                v10 = *(uint64_u *)v3 + ((v8 & 0xf) << 6);
                if ((*(uint64_u *)(*(uint64_u *)(v10 + 5520) + ((v8 >> 4) & 0xffff) * *(uint32_u *)(v10 + 5532)) & 0xffffffffffffff) == a1) {
                    v5 = v1;
                    break;
                }
            continue_b13:
                if (v6 == 8) break;
                v1 = ((char *)(v1)) + 8;
                v6 = v6 - 8;
            }
            v4 = *(uint32_u *)&g_1492df6b4;
            v1 = *(ptr_u *)&g_1492df6b8;
        } else {
            v11 = *(uint64_u *)v3 + 5512;
            v12 = 0;
            do {
                v13 = ((char *)(v1)) + v12;
                v14 = *(uint32_u *)v13;
                if ((int32_t)v14 <= -1 && (v15 = ((void *)(v11 + ((v14 & 0xf) << 6))), (*(uint64_u *)(*(uint64_u *)(((char *)(v15)) + 8) + ((v14 >> 4) & 0xffff) * *(uint32_u *)(((char *)(v15)) + 20)) & 0xffffffffffffff) == a1)) {
                    v4 = v2;
                    v5 = v13;
                    goto L_b18;
                }
                v12 = v12 + 8;
            } while (v6 != v12);
            v4 = v2;
        }
    }
L_b18:
    if ((uint64_t)v5 == (uint64_t)v1 + ((uint64_t)v4 << 3)) {
        return;
    }
    v16 = *(uint32_u *)v5;
    v17 = v4 - 1;
    v18 = ((char *)(v1)) + (v17 << 3);
    if (v18 != v5) {
        *(uint64_u *)v5 = *(uint64_u *)v18;
        v17 = *(uint32_u *)&g_1492df6b4 - 1;
    }
    *(uint32_u *)&g_1492df6b4 = v17;
    if (v16 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (void *)*(uint64_t __seg_gs *)0x58;
    v20 = *(uint64_u *)v19 + 5208;
    v21 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v20 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v21)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(ptr_u *)v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v22 = *(ptr_u *)v3;
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v22)) + 5512)), v16, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v20 << 3)) + 129) & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v21))); return;
}

void sub_143cdb670(uint64_t a1)
{
    sub_1429e5760(((struct s_140003fc0_0 *)(*(uint64_u *)&g_1492e0450)), a1); return;
}

void sub_143cdb680(uint32_t a1, uint32_t a2)
{
    sub_142f6d230(a1, a2); return;
}

void sub_143cdb690(uint32_t a1)
{
    void *v1;

    if (a1 != 0) {
        v1 = (void *)sub_140a54d90();
        if (v1 != NULL) {
            VCALL(v1, 21)(v1, 19, a1, 0, 1);
        }
    }
    return;
}

void sub_143cdb6d0(uint32_t a1)
{
    sub_143b2be60(a1); return;
}

void sub_143cdb6e0(uint32_t a1)
{
    sub_143b2af00(a1); return;
}

void sub_143cdb6f0(struct s_143cdb6f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_143530200_1 *v3;
    struct s_143cdb6f0_32 *v4;
    uint32_t v5;
    struct s_143cdb6f0_33 *v6;
    struct s_143530200_0 *v7;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143530200_1 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143cdb6f0_32 *)sub_14520d610();
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_144e52850(v5) != 0) {
        v6 = (struct s_143cdb6f0_33 *)sub_144da6540(v5);
        if (v6 != NULL) {
            v7 = (struct s_143530200_0 *)v6->f0x10c8_64;
            if (v7 != NULL) {
                sub_143530200(v7, v3); return;
            }
        }
    }
    return;
}

void sub_143cdb770(void)
{
    sub_143b2bfe0(); return;
}

void sub_143cdb780(void)
{
    sub_143b2b750(); return;
}

void sub_143cdb790(uint32_t a1, struct s_143cdb790_1 *a2)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v6, v7, v9;
    void *v4, *v5;
    uint32_t local_44;

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        sub_142f69970(a1, 0, 0); return;
    }
    local_44 = a1;
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    v5 = NULL;
    do {
        v6 = v2;
        v7 = v3 << 2;
        v8 = *(uint32_u *)(a2->f0x0_64 + v7);
        if (v3 != v6) {
            v9 = v6;
        } else {
            v9 = (v2 < 2 ? 1 : v2 >> 1) + v2;
            v5 = (void *)sub_144d9c140(4, v9 << 2);
            if (v2 != 0) {
                memcpy(v5, v4, v6 << 2);
            }
            if (v4 == NULL) {
                v4 = v5;
            } else {
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            }
        }
        *(uint32_u *)(((char *)(v4)) + v7) = v8;
        v3 = v3 + 1;
        v2 = v9;
    } while (v1 != v3);
    sub_142f69970(a1, (uint32_t)v3, v5);
    if (v5 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v5))); return;
}

int8_t sub_143cdb8a0(uint64_t a1, uint64_t a2, uint32_t a3, struct s_143cdb8a0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v8, v10, v11, v12, v13;
    struct s_143cdb8a0_33 *v4;
    uint32_t v5;
    uint128_t v6, v7;
    v256_t v9;
    uint8_t local_98[40];
    uint8_t local_70[40];
    uint8_t local_48[40];

    v1 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_70 = a1;
    if (((v1 + 0x1fffff >= a1) & (v1 <= a1)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)local_70 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)local_70 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    if ((uint8_t)sub_143cdb9f0(a2) == 0) {
        return 0;
    }
    v4 = (struct s_143cdb8a0_33 *)sub_143cdba00(*(uint64_u *)(a4->f0x0_64 + 16), a4->f0x8_64);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_32;
    sub_1444b5900(local_48, ((struct s_1444b5900_1 *)(*(uint64_u *)(((char *)(sub_141529660())) + 0xb030))), a2);
    *(v256_u *)&local_70[8] = v256(0, 0, 0, 0);
    if ((uint16_t)v5 == 0xffff || (uint16_t)((v5 >> 16) - 1) > 0xfffd) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (uint64_t)local_98 + ((uint64_t)((uint32_t)(uint16_t)v5 >> 6) << 3) + 48;
        *(uint64_u *)v8 = *(uint64_u *)v8 | ((uint64_t)1 << ((uint8_t)v5 & 0x3f));
        v9 = *(v256_u *)&local_70[8];
        v6 = trunc128_256(v9);
        v7 = extract128_256(v9, 128);
    }
    if (ne1_256(concat256_128(v7, v6), v256(0, 0, 0, 0))) {
        v10 = 0;
        do {
            v11 = (uint64_t)local_98 + (v10 << 3);
            v12 = *(uint64_u *)(v11 + 48);
            v13 = *(uint64_u *)(v11 + 80) & v12;
            if (v10 > 2) break;
            v10 = v10 + 1;
        } while (v12 == v13);
        if (v12 != v13) {
            return 0;
        }
    }
    sub_143cdba50(a2, a3, *(uint64_u *)(a4->f0x0_64 + 16), a4->f0x8_64, a5);
    return 1;
}

int32_t sub_143cdb9f0(uint64_t a1)
{
    return sub_1444b5780(a1);
}

void *sub_143cdba00(uint64_t a1, uint64_t a2)
{
    void *v1;
    uint64_t local_18;

    sub_140c27280(&local_18, ((struct s_140c27280_1 *)(((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750)), a2);
    v1 = (void *)sub_141529660();
    return (void *)sub_1415294b0(v1, local_18);
}

void sub_143cdba50(uint32_t a1, int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    struct s_143cdba50_32 *v2;
    uint64_t v3, v4;

    v1 = (void *)a5;
    v2 = (struct s_143cdba50_32 *)sub_143cdba00(a3, a4);
    if (v2 == NULL) {
        return;
    }
    v3 = ((uint32_t)a3 & 3) != 1 ? a3 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    v4 = ((uint64_t)(sub_14448ae30(a1, v2->f0x8_32)));
    memcpy(v1, ((void *)(a2 * (uint64_t)v2->f0xa_16 + v4)), *(uint16_u *)(v3 + 112)); return;
}

int8_t sub_143cdbae0(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_142f74a70(a1)));
    if (v1 != 0) {
        *(uint128_u *)a2 = *(uint128_u *)v1;
    }
    return v1 != 0;
}
