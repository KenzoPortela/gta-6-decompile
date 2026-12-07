#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/stats/stats_1401da390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402024b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14021d000.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1403e31f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/scene/scene_14053a1f0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14066f2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/script/script_140810bb0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/renderer/renderer_140a12580.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/system/system_140b18f10.h"
#include "americas/src/sub_story/game/system/system_140b1e4c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_140ba4bb0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140bda5b0.h"
#include "americas/src/sub_story/game/peds/peds_140c31d00.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_140d475f0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f033a0.h"
#include "americas/src/sub_story/game/camera/camera_140f04c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412db1b0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_1412db6a0.h"
#include "americas/src/sub_story/game/network/network_1412db920.h"
#include "americas/src/sub_story/game/network/network_1412dc480.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/audio/audio_14154a390.h"
#include "americas/src/sub_story/game/audio/audio_14155fa00.h"
#include "americas/src/sub_story/game/audio/audio_14156e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141616bc0.h"
#include "americas/src/sub_story/game/task/ai_14172d510.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/renderer/renderer_141774a80.h"
#include "americas/src/sub_story/game/script/script_14183eb70.h"
#include "americas/src/sub_story/game/audio/audio_1419a1ca0.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33a90.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b5cb20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/system/system_141cffb80.h"
#include "americas/src/sub_story/game/network/network_141d274c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f940.h"
#include "americas/src/sub_story/game/network/network_141de0d80.h"
#include "americas/src/sub_story/game/task/ai_141f65640.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/animation/animation_142226b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1422832c0.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1423cfd90.h"
#include "americas/src/sub_story/game/system/system_1423d0060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1423d0c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1423dd590.h"
#include "americas/src/sub_story/game/script/script_14258dc80.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/audio/audio_142a895e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142bb6ba0.h"
#include "americas/src/sub_story/game/scene/scene_142c13be0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14333f9b0.h"
#include "americas/src/sub_story/game/task/ai_1434f2e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/task/ai_1438d12a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b96ba0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f37910.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f2660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f85b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144116640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/scene/scene_14534bd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14534bd60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145386ed0.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145551b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145578a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1457f3160.h"
#include "americas/src/sub_story/game/audio/audio_145822b30.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1420.h"
#include "americas/src/sub_story/game/network/network_145b784b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ea5720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ea5800.h"
#include "americas/src/sub_story/game/stats/stats_145ea5ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ea5b80.h"

void sub_1421bac40(void)
{
    sub_1428d5050(((struct s_141b505a0_0 *)(&g_14999eff0))); return;
}

uint64_t sub_1421bac50(void)
{
    *(ptr_u *)&g_1499f7788 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_1499f7788)))));
}

uint64_t sub_1421bace0(void)
{
    *(ptr_u *)&g_1492d79d0 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_1492d79d0)))));
}

void sub_1421bad70(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147127630 = (void *)&g_1461868a0;
    if (*(uint16_u *)&g_147127642 != 0) {
        v1 = *(uint64_u *)&g_147127638;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1421bada0(void)
{
    uint64_t v1;

    sub_1421bdd30();
    v1 = *(uint64_u *)&g_147127650;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147127650 = 0;
    return;
}

int32_t sub_1421badd0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1421badd0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1471277b8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1421badd0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1471277b0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1421badd0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1471277b8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1471277b0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1471277b0 = 0;
    *(uint32_u *)&g_1471277c0 = 0;
    *(uint32_u *)&g_1471277b8 = 0;
    return 0;
}

void sub_1421bae50(void)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v4;
    uint64_t v3;
    void *v5;

    v1 = *(uint16_u *)&g_149eddc92;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140008d40_0 *)(*(ptr_u *)&g_149eddc88));
    v3 = ((uint32_t)((uint64_t)v1 * 3) << 6) + (uint64_t)v2;
    v4 = v2;
    do {
        sub_1403c9020(v4);
        v5 = ((char *)((void *)v4)) + 16;
        sub_1403c9020(((struct s_140008d40_0 *)(v5)));
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 80)));
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 64)));
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 48)));
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 32)));
        sub_1403c9020(((struct s_140008d40_0 *)(v5)));
        sub_1403c9020(v4);
        v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 192));
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

uint64_t sub_1421baef0(void)
{
    *(ptr_u *)&g_1492d7a08 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_1492d7a08)))));
}

uint64_t sub_1421baf80(void)
{
    *(ptr_u *)&g_148fe0f88 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_148fe0f88)))));
}

void sub_1421bb010(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1471277cc = 0;
    v1 = *(uint64_u *)&g_1471277d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1471277c8 = 0;
    *(uint64_u *)&g_1471277d0 = 0;
    return;
}

void sub_1421bb050(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1471287ac = 0;
    v1 = *(uint64_u *)&g_1471287b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1471287a8 = 0;
    *(uint64_u *)&g_1471287b0 = 0;
    return;
}

void sub_1421bb090(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1471287bc = 0;
    v1 = *(uint64_u *)&g_1471287c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1471287b8 = 0;
    *(uint64_u *)&g_1471287c0 = 0;
    return;
}

void sub_1421bb0d0(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_1471287c8)));
    v1 = *(uint64_u *)&g_1471287d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1471287d0 = 0;
    return;
}

int32_t sub_1421bb110(void)
{
    return sub_144fefc30(&g_1471287e0);
}

void sub_1421bb120(void)
{
    uint64_t v1, v2, v3;
    struct s_1450cb0e0_0 *v4;

    v1 = 8160;
    do {
        if (*(uint16_u *)(g_14ab3ff1a + v1) != 0) {
            v2 = *(uint64_u *)(g_14ab3ff10 + v1);
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        v3 = v1 + (uint64_t)g_14ab3ff08;
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            sub_1450cb0e0(v4, ((void *)(v3)));
        }
        *(uint64_u *)v3 = 0;
        v1 = v1 - 32;
    } while (v1 != -32);
    return;
}

int32_t sub_1421bb180(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1421bb180_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147128808;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1421bb180_32 *)(*(ptr_u *)(*(uint64_u *)&g_147128800 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1421bb180_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147128808;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147128800;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147128800 = 0;
    *(uint32_u *)&g_147128810 = 0;
    *(uint32_u *)&g_147128808 = 0;
    return 0;
}

uint64_t sub_1421bb200(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147128848))->dtor();
}

void sub_1421bb210(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1471288c8;
    v2 = *(uint32_u *)&g_1471288c0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1471288c4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1471288c0 = 0;
    *(uint64_u *)&g_1471288c8 = 0;
    return;
}

void sub_1421bb350(void)
{
    uint64_t v1;

    sub_1421bd2b0();
    v1 = *(uint64_u *)&g_1471288d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1471288d8 = 0;
    return;
}

void sub_1421bb380(void)
{
    uint64_t v1;

    sub_1421bd0b0(((struct s_140003fc0_0 *)(&g_147129070)));
    v1 = *(uint64_u *)&g_147129078;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147129078 = 0;
    return;
}

void sub_1421bb3c0(void)
{
    uint64_t v1;

    sub_1421bd0b0(((struct s_140003fc0_0 *)(&g_147129080)));
    v1 = *(uint64_u *)&g_147129088;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147129088 = 0;
    return;
}

void sub_1421bb400(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147129100 != 0) {
        v1 = *(uint64_u *)&g_1471290f0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1421bb420(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_147129118;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_147129120;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_1421bb450(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14958864c = 0;
    v1 = *(uint64_u *)&g_149588650;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149588648 = 0;
    *(uint64_u *)&g_149588650 = 0;
    return;
}

void sub_1421bb490(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v16, v25, v46, v67, v69, v71;
    bool v3, v26, v68, v73, v77;
    void *v5, *v19, *v22, *v23, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v43, *v44, *v45, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v61, *v62, *v63, *v64;
    uint64_t v9, v10, v12, v13, v17, v20, v21, v24, v27, v28, v47, v48, v65, v66;
    struct s_1421bb490_32 *v14;
    struct s_1421bb490_33 *v15;
    uint16_t v18;
    int64_t v70, v72, v74, v75, v76;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_147129168;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129168, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471291a8;
            v5 = *(ptr_u *)&g_1471291b0;
            v6 = v4 << 4;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                v11 = v4;
            } else {
                v12 = v9 + 16;
                *(uint64_u *)&local_58[8] = v12;
                v13 = v10 + 16;
                do {
                    v14 = ((struct s_1421bb490_32 *)(*(ptr_u *)(((char *)(v5)) + v13 + 8)));
                    if (v14 != NULL) {
                        v15 = (struct s_1421bb490_33 *)v14->f0x8_64;
                        v16 = v14->f0x4_32;
                        if (v16 != 0) {
                            *(ptr_u *)&local_58[16] = v14;
                            v17 = (uint64_t)v16 * 552 + (uint64_t)v15;
                            do {
                                v18 = v15->f0x222_16;
                                if (v18 == 0) goto continue_b33;
                                v19 = (void *)v15->f0x218_64;
                                v20 = (uint32_t)v18 << 5;
                                v21 = 0;
                                do {
                                    v22 = ((char *)(v19)) + v21;
                                    *(uint32_u *)(((char *)(v22)) + 4) = 0;
                                    v23 = ((char *)(v22)) + 8;
                                    v24 = *(uint64_u *)v23;
                                    if (v24 != 0) {
                                        sub_144d9c130(v24);
                                    }
                                    *(uint32_u *)v22 = 0;
                                    *(uint64_u *)v23 = 0;
                                    v21 = v21 + 32;
                                } while (v20 != v21);
                                if (v19 != NULL) {
                                    sub_144d9c130(((uint64_t)(v19)));
                                }
                            continue_b33:
                                v15 = ((struct s_1412db6a0_34 *)(((char *)((void *)v15)) + 552));
                            } while ((uint64_t)v15 != v17);
                            v14 = ((struct s_1421bb490_32 *)(*(ptr_u *)&local_58[16]));
                            v15 = (struct s_1421bb490_33 *)v14->f0x8_64;
                            v12 = *(uint64_u *)&local_58[8];
                        }
                        v14->f0x4_32 = 0;
                        if (v15 != NULL) {
                            sub_144d9c130(((uint64_t)(v15)));
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                    }
                    if (v7 == v6) {
                        v25 = v6;
                        goto continue_b46;
                    }
                    v25 = v7 + 1;
                    for (;;) {
                        v26 = v25 == v6;
                        if (v25 >= v6) {
                            if (v26) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) goto continue_b46;
                        v25 = v25 + 1;
                    }
                    v25 = v6;
                continue_b46:
                    v13 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4) + 16;
                    v7 = v25;
                } while (v13 != v12);
                v11 = *(uint32_u *)&g_1471291a8;
                v5 = *(ptr_u *)&g_1471291b0;
            }
            if (v11 != 0) {
                v27 = (uint64_t)v11 * 272;
                v28 = 0;
                do {
                    v29 = ((char *)(v5)) + v28;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v29)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v29)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v29)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v29)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v29)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v29)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v29)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v29)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v29)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v29)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v29)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v29)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v29)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v29)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v29)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v28 = v28 + 272;
                } while (v27 != v28);
            }
            *(uint32_u *)&g_1471291ac = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_147129168)));
            v45 = *(ptr_u *)&g_1471291b0;
            v46 = *(uint32_u *)&g_1471291a8;
            if (v46 != 0) {
                v47 = (uint64_t)v46 * 272;
                v48 = 0;
                do {
                    v49 = ((char *)(v45)) + v48;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v49)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v49)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v49)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v49)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v49)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v49)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = ((char *)(v49)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = ((char *)(v49)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = ((char *)(v49)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = ((char *)(v49)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = ((char *)(v49)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = ((char *)(v49)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v49)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v49)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = ((char *)(v49)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v48 = v48 + 272;
                } while (v47 != v48);
                v45 = *(ptr_u *)&g_1471291b0;
            }
            *(uint32_u *)&g_1471291ac = 0;
            if (v45 != NULL) {
                sub_144d9c130(((uint64_t)(v45)));
            }
            *(uint32_u *)&g_1471291a8 = 0;
            *(uint64_u *)&g_1471291b0 = 0;
            sub_145ea5b80();
            v65 = *(uint64_u *)&g_1471291a0;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
            *(uint32_u *)&g_147129198 = 0;
            *(uint64_u *)&g_1471291a0 = 0;
            return;
        }
        v66 = v1;
        v67 = atomic_cas32((uint64_t)&g_147129168, v1, v1 + 0x10000);
        v68 = v1 == v67;
        if (v1 != v67) {
            v1 = v68 ? v66 : (uint64_t)v67;
            continue;
        }
        v69 = ((uint32_t)*(uint64_u *)&g_147129178 >> 7) & 0xffffff;
        v70 = *(uint64_u *)&g_147129178;
        v71 = v69;
        while (v71 != 0) {
            if (__builtin_expect(!!(v70 < 4294967296), 0)) {
                pause();
                v70 = *(uint64_u *)&g_147129178;
            } else {
                v72 = atomic_cas64((uint64_t)&g_147129178, (uint64_t)v70, (uint64_t)(v70 + -4294967296));
                v73 = v70 == v72;
                v74 = v73 ? v70 : v72;
                if (v70 == v74) goto L_b16;
                v70 = v74;
            }
            v71 = v71 - 1;
        }
        v75 = *(uint64_u *)&g_147129178;
        do {
            *(uint64_u *)local_58 = v75;
            for (; v75 <= 4294967295; v75 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_147129178, 1, local_58) != 0) goto L_b16;
            }
            v76 = atomic_cas64((uint64_t)&g_147129178, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
            v77 = v75 == v76;
            v75 = v77 ? v75 : v76;
        } while (*(uint64_u *)local_58 != (uint64_t)v75);
    L_b16:
        v1 = v66;
    }
}

void sub_1421bb9b0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v16, v26, v47, v68, v70, v72;
    bool v3, v27, v69, v74, v78;
    void *v5, *v17, *v20, *v23, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43, *v44, *v45, *v46, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60,
        *v61, *v62, *v63, *v64, *v65;
    uint64_t v9, v10, v12, v13, v18, v21, v22, v24, v25, v28, v29, v48, v49, v66, v67;
    struct s_1421bb9b0_32 *v14;
    struct s_1421bb9b0_33 *v15;
    uint16_t v19;
    int64_t v71, v73, v75, v76, v77;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_1471291b8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471291b8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471291f8;
            v5 = *(ptr_u *)&g_147129200;
            v6 = v4 << 4;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                v11 = v4;
            } else {
                v12 = v9 + 16;
                *(uint64_u *)&local_58[8] = v12;
                v13 = v10 + 16;
                do {
                    v14 = ((struct s_1421bb9b0_32 *)(*(ptr_u *)(((char *)(v5)) + v13 + 8)));
                    if (v14 != NULL) {
                        v15 = (struct s_1421bb9b0_33 *)v14->f0x8_64;
                        v16 = v14->f0x4_32;
                        if (v16 != 0) {
                            *(ptr_u *)&local_58[16] = v14;
                            v17 = ((char *)((void *)v15)) + (uint64_t)v16 * 72;
                            do {
                                if (v15->f0x32_16 != 0) {
                                    v18 = v15->f0x28_64;
                                    if (v18 != 0) {
                                        sub_144d9c130(v18);
                                    }
                                }
                                v19 = v15->f0x22_16;
                                if (v19 != 0) {
                                    v20 = (void *)v15->f0x18_64;
                                    v21 = (uint32_t)v19 << 5;
                                    v22 = 0;
                                    do {
                                        v23 = ((char *)(v20)) + v22;
                                        if (*(uint16_u *)(((char *)(v23)) + 10) == 0) goto continue_b34;
                                        v24 = *(uint64_u *)v23;
                                        if (v24 != 0) {
                                            sub_144d9c130(v24);
                                        }
                                    continue_b34:
                                        v22 = v22 + 32;
                                    } while (v21 != v22);
                                    if (v20 != NULL) {
                                        sub_144d9c130(((uint64_t)(v20)));
                                    }
                                }
                                if (v15->f0x12_16 == 0) goto continue_b40;
                                v25 = v15->f0x8_64;
                                if (v25 != 0) {
                                    sub_144d9c130(v25);
                                }
                            continue_b40:
                                v15 = ((struct s_1421bb9b0_33 *)(((char *)((void *)v15)) + 72));
                            } while (v15 != v17);
                            v14 = ((struct s_1421bb9b0_32 *)(*(ptr_u *)&local_58[16]));
                            v15 = (struct s_1421bb9b0_33 *)v14->f0x8_64;
                            v12 = *(uint64_u *)&local_58[8];
                        }
                        v14->f0x4_32 = 0;
                        if (v15 != NULL) {
                            sub_144d9c130(((uint64_t)(v15)));
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                    }
                    if (__builtin_expect(!!(v7 == v6), 0)) {
                        v26 = v6;
                        goto continue_b53;
                    }
                    v26 = v7 + 1;
                    for (;;) {
                        v27 = v26 == v6;
                        if (v26 >= v6) {
                            if (v27) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) goto continue_b53;
                        v26 = v26 + 1;
                    }
                    v26 = v6;
                continue_b53:
                    v13 = (uint64_t)(v26 >> 4) * 272 + (uint8_t)(v26 << 4) + 16;
                    v7 = v26;
                } while (v13 != v12);
                v11 = *(uint32_u *)&g_1471291f8;
                v5 = *(ptr_u *)&g_147129200;
            }
            if (v11 != 0) {
                v28 = (uint64_t)v11 * 272;
                v29 = 0;
                do {
                    v30 = ((char *)(v5)) + v29;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v30)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v30)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v30)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v30)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v30)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v30)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v30)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v30)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v30)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v30)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v30)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v30)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v30)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v30)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v30)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v29 = v29 + 272;
                } while (v28 != v29);
            }
            *(uint32_u *)&g_1471291fc = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_1471291b8)));
            v46 = *(ptr_u *)&g_147129200;
            v47 = *(uint32_u *)&g_1471291f8;
            if (v47 != 0) {
                v48 = (uint64_t)v47 * 272;
                v49 = 0;
                do {
                    v50 = ((char *)(v46)) + v49;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v50)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v50)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v50)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v50)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v50)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = ((char *)(v50)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = ((char *)(v50)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = ((char *)(v50)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = ((char *)(v50)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = ((char *)(v50)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = ((char *)(v50)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v50)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v50)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = ((char *)(v50)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = ((char *)(v50)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v49 = v49 + 272;
                } while (v48 != v49);
                v46 = *(ptr_u *)&g_147129200;
            }
            *(uint32_u *)&g_1471291fc = 0;
            if (v46 != NULL) {
                sub_144d9c130(((uint64_t)(v46)));
            }
            *(uint32_u *)&g_1471291f8 = 0;
            *(uint64_u *)&g_147129200 = 0;
            sub_145ea5ab0();
            v66 = *(uint64_u *)&g_1471291f0;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            *(uint32_u *)&g_1471291e8 = 0;
            *(uint64_u *)&g_1471291f0 = 0;
            return;
        }
        v67 = v1;
        v68 = atomic_cas32((uint64_t)&g_1471291b8, v1, v1 + 0x10000);
        v69 = v1 == v68;
        if (v1 != v68) {
            v1 = v69 ? v67 : (uint64_t)v68;
            continue;
        }
        v70 = ((uint32_t)*(uint64_u *)&g_1471291c8 >> 7) & 0xffffff;
        v71 = *(uint64_u *)&g_1471291c8;
        v72 = v70;
        while (v72 != 0) {
            if (__builtin_expect(!!(v71 < 4294967296), 0)) {
                pause();
                v71 = *(uint64_u *)&g_1471291c8;
            } else {
                v73 = atomic_cas64((uint64_t)&g_1471291c8, (uint64_t)v71, (uint64_t)(v71 + -4294967296));
                v74 = v71 == v73;
                v75 = v74 ? v71 : v73;
                if (v71 == v75) goto L_b16;
                v71 = v75;
            }
            v72 = v72 - 1;
        }
        v76 = *(uint64_u *)&g_1471291c8;
        do {
            *(uint64_u *)local_58 = v76;
            for (; v76 <= 4294967295; v76 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_1471291c8, 1, local_58) != 0) goto L_b16;
            }
            v77 = atomic_cas64((uint64_t)&g_1471291c8, (uint64_t)v76, (uint64_t)(v76 + -4294967296));
            v78 = v76 == v77;
            v76 = v78 ? v76 : v77;
        } while (*(uint64_u *)local_58 != (uint64_t)v76);
    L_b16:
        v1 = v67;
    }
}

void sub_1421bbee0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v16, v24, v45, v66, v68, v70;
    bool v3, v25, v67, v72, v76;
    void *v5, *v17, *v19, *v22, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v62, *v63;
    uint64_t v9, v10, v12, v13, v20, v21, v23, v26, v27, v46, v47, v64, v65;
    struct s_1421bbee0_32 *v14;
    struct s_1421bbee0_33 *v15;
    uint16_t v18;
    int64_t v69, v71, v73, v74, v75;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_147129208;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129208, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129248;
            v5 = *(ptr_u *)&g_147129250;
            v6 = v4 << 4;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                v11 = v4;
            } else {
                v12 = v9 + 16;
                *(uint64_u *)&local_58[8] = v12;
                v13 = v10 + 16;
                do {
                    v14 = ((struct s_1421bbee0_32 *)(*(ptr_u *)(((char *)(v5)) + v13 + 8)));
                    if (v14 != NULL) {
                        v15 = (struct s_1421bbee0_33 *)v14->f0x8_64;
                        v16 = v14->f0x4_32;
                        if (v16 != 0) {
                            *(ptr_u *)&local_58[16] = v14;
                            v17 = ((char *)((void *)v15)) + (uint64_t)v16 * 24;
                            do {
                                v18 = v15->f0x12_16;
                                if (v18 == 0) goto continue_b34;
                                v19 = (void *)v15->f0x8_64;
                                v20 = ((uint32_t)v18 << 9) + ((uint64_t)v18 << 3);
                                v21 = 0;
                                do {
                                    v22 = ((char *)(v19)) + v21;
                                    if (*(uint16_u *)(((char *)(v22)) + 490) == 0) goto continue_b29;
                                    v23 = *(uint64_u *)(((char *)(v22)) + 480);
                                    if (v23 != 0) {
                                        sub_144d9c130(v23);
                                    }
                                continue_b29:
                                    v21 = v21 + 520;
                                } while (v20 != v21);
                                if (v19 != NULL) {
                                    sub_144d9c130(((uint64_t)(v19)));
                                }
                            continue_b34:
                                v15 = ((struct s_1412db420_34 *)(((char *)((void *)v15)) + 24));
                            } while (v15 != v17);
                            v14 = ((struct s_1421bbee0_32 *)(*(ptr_u *)&local_58[16]));
                            v15 = (struct s_1421bbee0_33 *)v14->f0x8_64;
                            v12 = *(uint64_u *)&local_58[8];
                        }
                        v14->f0x4_32 = 0;
                        if (v15 != NULL) {
                            sub_144d9c130(((uint64_t)(v15)));
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                    }
                    if (__builtin_expect(!!(v7 == v6), 0)) {
                        v24 = v6;
                        goto continue_b47;
                    }
                    v24 = v7 + 1;
                    for (;;) {
                        v25 = v24 == v6;
                        if (v24 >= v6) {
                            if (v25) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_b47;
                        v24 = v24 + 1;
                    }
                    v24 = v6;
                continue_b47:
                    v13 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
                    v7 = v24;
                } while (v13 != v12);
                v5 = *(ptr_u *)&g_147129250;
                v11 = *(uint32_u *)&g_147129248;
            }
            if (v11 != 0) {
                v26 = (uint64_t)v11 * 272;
                v27 = 0;
                do {
                    v28 = ((char *)(v5)) + v27;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v28)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v28)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v28)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v28)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v28)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v28)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v28)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v28)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v28)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v28)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v28)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v28)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v28)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v28)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v28)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v27 = v27 + 272;
                } while (v26 != v27);
            }
            *(uint32_u *)&g_14712924c = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_147129208)));
            v44 = *(ptr_u *)&g_147129250;
            v45 = *(uint32_u *)&g_147129248;
            if (v45 != 0) {
                v46 = (uint64_t)v45 * 272;
                v47 = 0;
                do {
                    v48 = ((char *)(v44)) + v47;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v48)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v48)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v48)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v48)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v48)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v48)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v48)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = ((char *)(v48)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = ((char *)(v48)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = ((char *)(v48)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = ((char *)(v48)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = ((char *)(v48)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = ((char *)(v48)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v48)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v48)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v47 = v47 + 272;
                } while (v46 != v47);
                v44 = *(ptr_u *)&g_147129250;
            }
            *(uint32_u *)&g_14712924c = 0;
            if (v44 != NULL) {
                sub_144d9c130(((uint64_t)(v44)));
            }
            *(uint32_u *)&g_147129248 = 0;
            *(uint64_u *)&g_147129250 = 0;
            sub_145ea5800();
            v64 = *(uint64_u *)&g_147129240;
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
            *(uint32_u *)&g_147129238 = 0;
            *(uint64_u *)&g_147129240 = 0;
            return;
        }
        v65 = v1;
        v66 = atomic_cas32((uint64_t)&g_147129208, v1, v1 + 0x10000);
        v67 = v1 == v66;
        if (v1 != v66) {
            v1 = v67 ? v65 : (uint64_t)v66;
            continue;
        }
        v68 = ((uint32_t)*(uint64_u *)&g_147129218 >> 7) & 0xffffff;
        v69 = *(uint64_u *)&g_147129218;
        v70 = v68;
        while (v70 != 0) {
            if (__builtin_expect(!!(v69 < 4294967296), 0)) {
                pause();
                v69 = *(uint64_u *)&g_147129218;
            } else {
                v71 = atomic_cas64((uint64_t)&g_147129218, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
                v72 = v69 == v71;
                v73 = v72 ? v69 : v71;
                if (v69 == v73) goto L_b16;
                v69 = v73;
            }
            v70 = v70 - 1;
        }
        v74 = *(uint64_u *)&g_147129218;
        do {
            *(uint64_u *)local_58 = v74;
            for (; v74 <= 4294967295; v74 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_147129218, 1, local_58) != 0) goto L_b16;
            }
            v75 = atomic_cas64((uint64_t)&g_147129218, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
            v76 = v74 == v75;
            v74 = v76 ? v74 : v75;
        } while (*(uint64_u *)local_58 != (uint64_t)v74);
    L_b16:
        v1 = v65;
    }
}

void sub_1421bc3e0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v16, v24, v45, v66, v68, v70;
    bool v3, v25, v67, v72, v76;
    void *v5, *v15, *v19, *v20, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v42, *v43, *v44, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v62, *v63;
    uint64_t v9, v10, v12, v13, v17, v18, v21, v22, v23, v26, v27, v46, v47, v64, v65;
    struct s_1421bc3e0_32 *v14;
    int64_t v69, v71, v73, v74, v75;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_147129258;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129258, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147129298;
            v5 = *(ptr_u *)&g_1471292a0;
            v6 = v4 << 4;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                v11 = v4;
            } else {
                v12 = v9 + 16;
                *(uint64_u *)&local_50[8] = v12;
                v13 = v10 + 16;
                do {
                    v14 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v5)) + v13 + 8)));
                    if (v14 != NULL) {
                        v15 = (void *)v14->f0x8_64;
                        v16 = v14->f0x4_32;
                        if (v16 != 0) {
                            v17 = (uint64_t)v16 << 6;
                            v18 = 0;
                            do {
                                v19 = ((char *)(v15)) + v18;
                                *(uint32_u *)(((char *)(v19)) + 44) = 0;
                                v20 = ((char *)(v19)) + 48;
                                v21 = *(uint64_u *)v20;
                                if (v21 != 0) {
                                    sub_144d9c130(v21);
                                }
                                *(uint32_u *)(((char *)(v19)) + 40) = 0;
                                *(uint64_u *)v20 = 0;
                                if (*(uint16_u *)(((char *)(v19)) + 34) != 0) {
                                    v22 = *(uint64_u *)(((char *)(v19)) + 24);
                                    if (v22 != 0) {
                                        sub_144d9c130(v22);
                                    }
                                }
                                if (*(uint16_u *)(((char *)(v19)) + 18) == 0) goto continue_b34;
                                v23 = *(uint64_u *)(((char *)(v19)) + 8);
                                if (v23 != 0) {
                                    sub_144d9c130(v23);
                                }
                            continue_b34:
                                v18 = v18 + 64;
                            } while (v17 != v18);
                            v15 = (void *)v14->f0x8_64;
                            v12 = *(uint64_u *)&local_50[8];
                        }
                        v14->f0x4_32 = 0;
                        if (v15 != NULL) {
                            sub_144d9c130(((uint64_t)(v15)));
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                    }
                    if (v7 == v6) {
                        v24 = v6;
                        goto continue_b47;
                    }
                    v24 = v7 + 1;
                    for (;;) {
                        v25 = v24 == v6;
                        if (v24 >= v6) {
                            if (v25) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_b47;
                        v24 = v24 + 1;
                    }
                    v24 = v6;
                continue_b47:
                    v13 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
                    v7 = v24;
                } while (v13 != v12);
                v5 = *(ptr_u *)&g_1471292a0;
                v11 = *(uint32_u *)&g_147129298;
            }
            if (v11 != 0) {
                v26 = (uint64_t)v11 * 272;
                v27 = 0;
                do {
                    v28 = ((char *)(v5)) + v27;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v28)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v28)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v28)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v28)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v28)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v28)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v28)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v28)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v28)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v28)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v28)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v28)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v28)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v28)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v28)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v27 = v27 + 272;
                } while (v26 != v27);
            }
            *(uint32_u *)&g_14712929c = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_147129258)));
            v44 = *(ptr_u *)&g_1471292a0;
            v45 = *(uint32_u *)&g_147129298;
            if (v45 != 0) {
                v46 = (uint64_t)v45 * 272;
                v47 = 0;
                do {
                    v48 = ((char *)(v44)) + v47;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v48)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v48)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v48)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v48)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v48)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v48)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v48)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v56 = ((char *)(v48)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                        *(uint8_t *)v56 = 128;
                    }
                    v57 = ((char *)(v48)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                        *(uint8_t *)v57 = 128;
                    }
                    v58 = ((char *)(v48)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                        *(uint8_t *)v58 = 128;
                    }
                    v59 = ((char *)(v48)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                        *(uint8_t *)v59 = 128;
                    }
                    v60 = ((char *)(v48)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = ((char *)(v48)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v48)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v48)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v47 = v47 + 272;
                } while (v46 != v47);
                v44 = *(ptr_u *)&g_1471292a0;
            }
            *(uint32_u *)&g_14712929c = 0;
            if (v44 != NULL) {
                sub_144d9c130(((uint64_t)(v44)));
            }
            *(uint32_u *)&g_147129298 = 0;
            *(uint64_u *)&g_1471292a0 = 0;
            sub_145ea5720();
            v64 = *(uint64_u *)&g_147129290;
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
            *(uint32_u *)&g_147129288 = 0;
            *(uint64_u *)&g_147129290 = 0;
            return;
        }
        v65 = v1;
        v66 = atomic_cas32((uint64_t)&g_147129258, v1, v1 + 0x10000);
        v67 = v1 == v66;
        if (v1 != v66) {
            v1 = v67 ? v65 : (uint64_t)v66;
            continue;
        }
        v68 = ((uint32_t)*(uint64_u *)&g_147129268 >> 7) & 0xffffff;
        v69 = *(uint64_u *)&g_147129268;
        v70 = v68;
        while (v70 != 0) {
            if (__builtin_expect(!!(v69 < 4294967296), 0)) {
                pause();
                v69 = *(uint64_u *)&g_147129268;
            } else {
                v71 = atomic_cas64((uint64_t)&g_147129268, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
                v72 = v69 == v71;
                v73 = v72 ? v69 : v71;
                if (v69 == v73) goto L_b16;
                v69 = v73;
            }
            v70 = v70 - 1;
        }
        v74 = *(uint64_u *)&g_147129268;
        do {
            *(uint64_u *)local_50 = v74;
            for (; v74 <= 4294967295; v74 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_147129268, 1, local_50) != 0) goto L_b16;
            }
            v75 = atomic_cas64((uint64_t)&g_147129268, (uint64_t)v74, (uint64_t)(v74 + -4294967296));
            v76 = v74 == v75;
            v74 = v76 ? v74 : v75;
        } while (*(uint64_u *)local_50 != (uint64_t)v74);
    L_b16:
        v1 = v65;
    }
}

void sub_1421bc8d0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v16, v37, v57, v77, v79, v81;
    bool v3, v17, v78, v83, v87;
    void *v5, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72,
        *v73, *v74, *v75;
    uint64_t v9, v10, v12, v13, v15, v18, v19, v38, v39, v58, v59, v76;
    struct s_1421bc8d0_32 *v14;
    uint64_t v80, v82, v84, v85, v86;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_1471292a8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471292a8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471292e8;
            v5 = *(ptr_u *)&g_1471292f0;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                v11 = v4;
            } else {
                v12 = v9 + 16;
                v13 = v10 + 16;
                do {
                    v14 = ((struct s_140072420_39 *)(*(ptr_u *)(((char *)(v5)) + v13 + 8)));
                    if (v14 != NULL) {
                        v14->f0x4_32 = 0;
                        v15 = v14->f0x8_64;
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                    }
                    if (v7 == v6) {
                        v16 = v6;
                        goto continue_b36;
                    }
                    v16 = v7 + 1;
                    for (;;) {
                        v17 = v16 == v6;
                        if (v16 >= v6) {
                            if (v17) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b36;
                        v16 = v16 + 1;
                    }
                    v16 = v6;
                continue_b36:
                    v13 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
                    v7 = v16;
                } while (v13 != v12);
                v5 = *(ptr_u *)&g_1471292f0;
                v11 = *(uint32_u *)&g_1471292e8;
            }
            if (v11 != 0) {
                v18 = (uint64_t)v11 * 272;
                v19 = 0;
                do {
                    v20 = ((char *)(v5)) + v19;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v20)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v20)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v20)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v20)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v20)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v20)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v20)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v20)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v20)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v20)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v20)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v20)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v20)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v20)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v20)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v19 = v19 + 272;
                } while (v18 != v19);
            }
            *(uint32_u *)&g_1471292ec = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_1471292a8)));
            v36 = *(ptr_u *)&g_1471292f0;
            v37 = *(uint32_u *)&g_1471292e8;
            if (v37 != 0) {
                v38 = (uint64_t)v37 * 272;
                v39 = 0;
                do {
                    v40 = ((char *)(v36)) + v39;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v40)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v40)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v40)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v40)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v40)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v40)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v40)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v40)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v40)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v40)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v40)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v40)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v40)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = ((char *)(v40)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = ((char *)(v40)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v39 = v39 + 272;
                } while (v38 != v39);
                v36 = *(ptr_u *)&g_1471292f0;
            }
            *(uint32_u *)&g_1471292ec = 0;
            if (v36 != NULL) {
                sub_144d9c130(((uint64_t)(v36)));
            }
            *(uint32_u *)&g_1471292e8 = 0;
            *(uint64_u *)&g_1471292f0 = 0;
            v56 = *(ptr_u *)&g_1471292e0;
            v57 = *(uint32_u *)&g_1471292d8;
            if (v57 != 0) {
                v58 = (uint64_t)v57 * 2448;
                v59 = 0;
                do {
                    v60 = ((char *)(v56)) + v59;
                    if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                        *(uint8_t *)v60 = 128;
                    }
                    v61 = ((char *)(v60)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                        *(uint8_t *)v61 = 128;
                    }
                    v62 = ((char *)(v60)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                        *(uint8_t *)v62 = 128;
                    }
                    v63 = ((char *)(v60)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                        *(uint8_t *)v63 = 128;
                    }
                    v64 = ((char *)(v60)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = ((char *)(v60)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = ((char *)(v60)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = ((char *)(v60)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = ((char *)(v60)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = ((char *)(v60)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v60)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v60)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v60)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v60)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v60)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v60)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v59 = v59 + 2448;
                } while (v58 != v59);
                v56 = *(ptr_u *)&g_1471292e0;
            }
            *(uint32_u *)&g_1471292dc = 0;
            if (v56 != NULL) {
                sub_144d9c130(((uint64_t)(v56)));
            }
            *(uint32_u *)&g_1471292d8 = 0;
            *(uint64_u *)&g_1471292e0 = 0;
            return;
        }
        v76 = v1;
        v77 = atomic_cas32((uint64_t)&g_1471292a8, v1, v1 + 0x10000);
        v78 = v1 == v77;
        if (v1 != v77) {
            v1 = v78 ? v76 : (uint64_t)v77;
            continue;
        }
        v79 = ((uint32_t)*(uint64_u *)&g_1471292b8 >> 7) & 0xffffff;
        v80 = *(uint64_u *)&g_1471292b8;
        v81 = v79;
        while (v81 != 0) {
            if (__builtin_expect(!!(v80 < 4294967296), 0)) {
                pause();
                v80 = *(uint64_u *)&g_1471292b8;
            } else {
                v82 = atomic_cas64((uint64_t)&g_1471292b8, (uint64_t)v80, (uint64_t)(v80 + -4294967296));
                v83 = v80 == v82;
                v84 = v83 ? v80 : v82;
                if (v80 == v84) goto L_b16;
                v80 = v84;
            }
            v81 = v81 - 1;
        }
        v85 = *(uint64_u *)&g_1471292b8;
        do {
            local_38 = v85;
            for (; v85 <= 4294967295; v85 = local_38) {
                if ((uint8_t)sub_140006180(&g_1471292b8, 1, &local_38) != 0) goto L_b16;
            }
            v86 = atomic_cas64((uint64_t)&g_1471292b8, (uint64_t)v85, (uint64_t)(v85 + -4294967296));
            v87 = v85 == v86;
            v85 = v87 ? v85 : v86;
        } while (local_38 != (uint64_t)v85);
    L_b16:
        v1 = v76;
    }
}

void sub_1421bce20(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1471293b0;
    v2 = *(uint32_u *)&g_1471293a8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 72)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 120)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 168)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 216)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 264)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 312)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 360)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 408)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 456)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 504)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 552)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 600)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 648)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 696)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1421bd060(((struct s_1421bd070_0 *)(((char *)(v5)) + 744)));
            }
            v4 = v4 + 784;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1471293b0;
    }
    *(uint32_u *)&g_1471293ac = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1471293a8 = 0;
    *(uint64_u *)&g_1471293b0 = 0;
    return;
}

void sub_1421bd040(void)
{
    *(uint64_u *)&g_1471293d8 = 512;
    return;
}

void sub_1421bd050(void)
{
    *(uint64_u *)&g_14712b3e0 = 64;
    return;
}

void sub_1421bd060(struct s_1421bd070_0 *a1)
{
    sub_1421bd070(a1); return;
}

void sub_1421bd070(struct s_1421bd070_0 *a1)
{
    struct s_1421bd070_32 *v1;
    uint64_t v2;

    v1 = (struct s_1421bd070_32 *)a1->f0x8_64;
    v2 = a1->f0x0_64;
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        *(uint64_u *)(v1->f0x28_64 + 24) = v2;
        a1->f0x0_64 = 0;
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)&a1->f0x8_64 = 0;
    return;
}

void sub_1421bd0b0(struct s_1421bd0b0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144e3af50(((char *)(v5)) + 24);
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144e3af50(((char *)(v5)) + 48);
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144e3af50(((char *)(v5)) + 72);
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144e3af50(((char *)(v5)) + 96);
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144e3af50(((char *)(v5)) + 120);
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144e3af50(((char *)(v5)) + 144);
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144e3af50(((char *)(v5)) + 168);
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144e3af50(((char *)(v5)) + 192);
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144e3af50(((char *)(v5)) + 216);
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144e3af50(((char *)(v5)) + 240);
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144e3af50(((char *)(v5)) + 264);
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144e3af50(((char *)(v5)) + 288);
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144e3af50(((char *)(v5)) + 312);
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144e3af50(((char *)(v5)) + 336);
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144e3af50(((char *)(v5)) + 360);
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144e3af50(((char *)(v5)) + 384);
            }
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_1421bd2b0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1471288d8;
    v2 = *(uint32_u *)&g_1471288d0;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1471288d4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_1471288d8 = 0;
    *(uint32_u *)&g_1471288d0 = 0;
    return;
}

struct class_146719cd0 *class_146719cd0::deleting_dtor(uint32_t a2)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void class_146719cd0::vf2(uint8_t a2)
{
    this->f0x30_8 = a2;
    this->f0x31_8 = 1;
    return;
}

struct class_146186898 *class_146186898::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146186898_vtbl *)((void *)&g_146186898));
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t sub_1421bd4d0(uint64_t a1, struct s_1421bd4d0_1 *a2)
{
    uint32_t v1, v4, v6, v8, v9, v10, v11, v13, v16, v17, v19, v21, v25, v34, v36, v38, v45;
    uint64_t v2, v3, v5, v7, v12, v14, v18, v27, v29, v32, v39, v41, v47, v48;
    struct s_1421bd4d0_32 *v15;
    struct s_1421bd4d0_33 *v20;
    void *v22, *v37, *v40, *v44, *v46;
    struct s_1421bd4d0_34 *v23, *v24;
    int32_t v26;
    v256_t v28, v30, v31, v33;
    uint8_t v35;
    struct s_1421bd4d0_35 *v42, *v43;
    uint32_t local_240;
    uint32_t local_23c;
    uint8_t local_238[256];
    uint8_t local_138[256];

    v1 = a2->f0x90_32;
    if (__builtin_expect(!!(v1 != 385), 0)) {
        return v1 == 385;
    }
    sub_140643cd0();
    v2 = sub_141b5cb20(a2);
    if (v2 == 0) {
        return v1 == 385;
    }
    sub_140643cd0();
    sub_141d49b50(local_138, 256, a2);
    sub_142a895e0(local_238, local_138, ((void *)(v2 + 1)));
    sub_14258e470(&local_240, local_238);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_138,   &v3);
    v4 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v3 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v4 == -1) {
        return v1 == 385;
    }
    v5 = *(uint64_u *)&g_14ab42f08;
    v6 = v4;
    for (;;) {
        v7 = v5 + ((uint64_t)v6 << 4);
        if (*(uint64_u *)v7 == v3) break;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 == -1) {
            return v1 == 385;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(v7 + 8);
    if (v9 == -1) {
        return v1 == 385;
    }
    v10 = v9 & 0x3fffff;
    if (v10 == 0x3fffff) {
        return v1 == 385;
    }
    v11 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v10;
    sub_140643cd0();
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_1454524e0(a2),   &v12);
    v13 = *(uint32_u *)&g_1471277b8;
    if (v13 == 0) {
        v14 = __clobbered_r8;
    } else {
        v14 = *(uint64_u *)&g_1471277b0;
        v15 = ((struct s_1421bd4d0_32 *)(*(ptr_u *)(v14 + ((uint64_t)((uint32_t)v12 % v13) << 3))));
        for (; v15 != NULL; v15 = ((struct s_1421bd4d0_32 *)(v15->f0x8_64))) {
            if ((uint32_t)v12 != v15->f0x0_32) continue;
            if (a2->f0xa3_8 != 1) break;
            v16 = v15->f0x4_32;
            if ((~v16 & 0x3fffff) == 0) break;
            sub_14528d980(*(uint32_u *)&g_14ab42e90, v16, 2);
            sub_1423ca960(1);
            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_23c, v16);
            v17 = local_23c;
            sub_144f66640(v17, 1);
            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_240, v16);
            sub_144f665e0(local_240);
            sub_140643cd0();
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_1454524e0(a2),   &v18);
            v19 = *(uint32_u *)&g_1471277b8;
            if (v19 == 0) {
                v14 = __clobbered_r8;
                break;
            }
            v14 = *(uint64_u *)&g_1471277b0;
            v20 = ((struct s_1421bd4d0_33 *)(*(ptr_u *)(v14 + ((uint64_t)((uint32_t)v18 % v19) << 3))));
            for (;;) {
                if (v20 == NULL) goto break_b29;
                if ((uint32_t)v18 != v20->f0x0_32) goto continue_1421bd6d5;
                sub_140810bb0(v17);
                v21 = *(uint32_u *)&g_1471277b8;
                if (v21 == 0) {
                    v14 = __clobbered_r8;
                    goto break_b29;
                }
                v22 = (void *)(*(uint64_u *)&g_1471277b0 + ((uint64_t)((uint32_t)v18 % v21) << 3));
                v23 = ((struct s_1421bd4d0_34 *)(*(ptr_u *)v22));
                if (v23 == NULL) {
                    v14 = __clobbered_r8;
                    goto break_b29;
                }
                if ((uint32_t)v18 != v23->f0x0_32) {
                    for (;;) {
                        v24 = (struct s_1421bd4d0_34 *)v23->f0x8_64;
                        if (v24 == NULL) {
                            v14 = __clobbered_r8;
                            goto break_b29;
                        }
                        if ((uint32_t)v18 == v24->f0x0_32) {
                            v22 = ((char *)((void *)v23)) + 8;
                            v23 = v24;
                            break;
                        }
                        v23 = v24;
                    }
                }
                *(uint64_u *)v22 = v23->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 16);
                *(uint32_u *)&g_1471277c0 = *(uint32_u *)&g_1471277c0 - 1;
                v14 = __clobbered_r8;
                goto break_b29;
            continue_1421bd6d5:
                v20 = (struct s_1421bd4d0_33 *)v20->f0x8_64;
            }
        }
    }
break_b29:
    sub_1422832c0(v11, *(uint32_u *)&g_14ab42e94, (v14 & 0xffffffffffff0000) | 9);
    sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v11, 2);
    v25 = *(uint32_u *)&g_1471277b8;
    if (v25 == 0) {
        v26 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_1471277b8 = v26;
        v27 = sub_144f97130(v26 > -1 ? (uint64_t)(uint32_t)v26 << 3 : 0xffffffffffffffff);
        *(uint64_u *)&g_1471277b0 = v27;
        if (v26 != 0) {
            v28 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
            v29 = ((uint64_t)(uint32_t)v26 + 3) & 0xfffffffffffffffc;
            v30 = zext256_64((uint64_t)(uint32_t)v26 - 1);
            v31 = xor256(v_shuffle64x4(v30, v30, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v32 = 0;
            do {
                v33 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31), v_eq32x8(v28, v28));
                __unknown("unlifted vpmaskmovq mem=rw",   v27,   v32,   0,   trunc128_256(v33),   0,   extract128_256(v33, 128));
                v32 = v32 + 4;
            } while (v29 != v32);
        }
        *(uint8_t *)&g_1471277c7 = 1;
        v34 = v26;
        v35 = 0;
    } else {
        v34 = v25;
        v35 = *(uint8_t *)&g_1471277c7 == 0;
    }
    v36 = *(uint32_u *)&g_1471277c0 + 1;
    *(uint32_u *)&g_1471277c0 = v36;
    if (v36 != v34 || v35 != 0) {
        v37 = *(ptr_u *)&g_1471277b0;
    } else {
        v38 = (uint32_t)sub_1400f6200(v34);
        v39 = (uint64_t)v38 << 3;
        v37 = (void *)sub_144f97130((int32_t)v38 > -1 ? v39 : 0xffffffffffffffff);
        memset(v37, 0, v39);
        v40 = *(ptr_u *)&g_1471277b0;
        if (v34 != 0) {
            v41 = 0;
            do {
                v42 = ((struct s_1421bd4d0_35 *)(*(ptr_u *)(((char *)(v40)) + (v41 << 3))));
                while (v42 != NULL) {
                    v43 = (struct s_1421bd4d0_35 *)v42->f0x8_64;
                    v44 = ((char *)(v37)) + ((uint64_t)(v42->f0x0_32 % v38) << 3);
                    v42->f0x8_64 = *(uint64_u *)v44;
                    *(ptr_u *)v44 = v42;
                    v42 = v43;
                }
                v41 = v41 + 1;
            } while (v41 != v34);
        }
        *(uint32_u *)&g_1471277b8 = v38;
        if (v40 == NULL) {
            v45 = v38;
        } else {
            sub_144d9c130(((uint64_t)(v40)));
            v45 = *(uint32_u *)&g_1471277b8;
        }
        *(ptr_u *)&g_1471277b0 = v37;
        v34 = v45;
    }
    v46 = ((char *)(v37)) + ((uint64_t)((uint32_t)v12 % v34) << 3);
    v47 = *(uint64_u *)v46;
    v48 = sub_144f97130(16);
    if (v48 != 0) {
        *(uint32_u *)v48 = v12;
        *(uint32_u *)(v48 + 4) = v11;
        *(uint64_u *)(v48 + 8) = v47;
    }
    *(uint64_u *)v46 = v48;
    return v1 == 385;
}

void sub_1421bd920(uint64_t a1, struct s_1421bd920_1 *a2)
{
    uint64_t v1, v10;
    uint32_t v2, v4, v6, v7, v8, v9, v11, v13, v14, v15, v16;
    void *v3, *v5, *v17;
    struct s_1421bd920_32 *v12;
    struct s_1421bd920_33 *v18, *v19;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[264];

    if (a2->f0x90_32 != 385) {
        return;
    }
    sub_140643cd0();
    sub_141d49b50(local_128, 256, a2);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, local_128,   &v1);
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab42f08;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 12);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 8);
    if (v7 == -1) {
        return;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return;
    }
    v9 = *(uint32_u *)&g_14ab42e94;
    sub_140643cd0();
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_1454524e0(a2),   &v10);
    v11 = *(uint32_u *)&g_1471277b8;
    if (v11 == 0) {
        return;
    }
    v12 = ((struct s_1421bd920_32 *)(*(ptr_u *)(*(uint64_u *)&g_1471277b0 + ((uint64_t)((uint32_t)v10 % v11) << 3))));
    if (v12 == NULL) {
        return;
    }
    v13 = ((v9 & 0x3f) << 22) | v8;
    while ((uint32_t)v10 != v12->f0x0_32) {
        v12 = (struct s_1421bd920_32 *)v12->f0x8_64;
        if (v12 == NULL) {
            return;
        }
    }
    v14 = v12->f0x4_32 & 0x3fffff;
    if (v14 == 0x3fffff || v8 != v14) {
        return;
    }
    sub_14528d980(*(uint32_u *)&g_14ab42e90, v13, 2);
    sub_1423ca960(1);
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_130, v13);
    v15 = local_130;
    sub_144f66640(v15, 1);
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_12c, v13);
    sub_144f665e0(local_12c);
    sub_140810bb0(v15);
    v16 = *(uint32_u *)&g_1471277b8;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)(*(uint64_u *)&g_1471277b0 + ((uint64_t)((uint32_t)v10 % v16) << 3));
    v18 = ((struct s_1421bd920_33 *)(*(ptr_u *)v17));
    if (v18 == NULL) {
        return;
    }
    if ((uint32_t)v10 != v18->f0x0_32) {
        for (;;) {
            v19 = (struct s_1421bd920_33 *)v18->f0x8_64;
            if (v19 == NULL) {
                return;
            }
            if ((uint32_t)v10 != v19->f0x0_32) {
                v18 = v19;
            } else {
                break;
            }
        }
        v17 = ((char *)((void *)v18)) + 8;
        v18 = v19;
    }
    *(uint64_u *)v17 = v18->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 16);
    *(uint32_u *)&g_1471277c0 = *(uint32_u *)&g_1471277c0 - 1;
    return;
}

struct s_1421bdb10_16 *sub_1421bdb10(void)
{
    struct s_1421bdb10_16 *v1;

    v1 = (struct s_1421bdb10_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        v1->f0x40_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_1421bdb50(uint128_t a1, struct s_1421bdb50_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x40_32 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_1421bdb70(uint64_t a1, struct s_1421bdb70_1 *a2)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7, v8, v9, v10;

    v1 = a2->f0x42_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x38_64;
        v3 = (uint64_t)v1 * 24;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    a2->f0x2c_32 = 0;
    v8 = a2->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x14_32 = 0;
    v9 = a2->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v10 = a2->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1421bdc30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146842cb0));
}

void sub_1421bdc40(uint64_t a1, struct s_1421bdc40_1 *a2)
{
    uint64_t v1;

    a2->f0xc_32 = 0;
    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

void sub_1421bdc70(uint64_t a1, struct s_1421bdc70_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    }
    return;
}

void sub_1421bdc80(uint64_t a1, struct s_1421bdc80_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_1421bdce0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146842b28));
}

struct s_14172d510_0 *sub_1421bdcf0(void)
{
    struct s_14172d510_0 *v1;

    v1 = (struct s_14172d510_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_14172d510(v1);
    }
    return v1;
}

void sub_1421bdd20(uint64_t a1, struct s_14172d510_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14172d510(a2); return;
}

void sub_1421bdd30(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147127650;
    v2 = *(uint32_u *)&g_147127648;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14712764c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_147127650 = 0;
    *(uint32_u *)&g_147127648 = 0;
    return;
}

struct class_1461868a0 *class_1461868a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461868a0_vtbl *)((void *)&g_1461868a0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_1461868a0 *sub_1421bdec0(void)
{
    struct class_1461868a0 *v1;

    v1 = (struct class_1461868a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461868a0_vtbl *)((void *)&g_1461868a0));
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1421bdef0(uint64_t a1, struct class_1461868a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461868a0_vtbl *)((void *)&g_1461868a0));
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_1421bdf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146842940));
}

void *sub_1421bdf20(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(3080, 8);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
    }
    return v1;
}

void sub_1421bdf50(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0;
    }
    return;
}

void sub_1421bdf60(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_14abbe03c = 0;
    v1 = *(uint64_u *)&g_14abbe040;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14abbe038 = 0;
    *(uint64_u *)&g_14abbe040 = 0;
    *(uint32_u *)&g_14abbe02c = 0;
    v2 = *(uint64_u *)&g_14abbe030;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14abbe028 = 0;
    *(uint64_u *)&g_14abbe030 = 0;
    *(uint32_u *)&g_14abbe014 = 0;
    v3 = *(uint64_u *)&g_14abbe018;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14abbe010 = 0;
    *(uint64_u *)&g_14abbe018 = 0;
    return;
}

void sub_1421bdff0(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_14abbdffc = 0;
    v1 = *(uint64_u *)&g_14abbe000;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14abbdff8 = 0;
    *(uint64_u *)&g_14abbe000 = 0;
    *(uint32_u *)&g_14abbdfec = 0;
    v2 = *(uint64_u *)&g_14abbdff0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14abbdfe8 = 0;
    *(uint64_u *)&g_14abbdff0 = 0;
    *(uint32_u *)&g_14abbdfd4 = 0;
    v3 = *(uint64_u *)&g_14abbdfd8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14abbdfd0 = 0;
    *(uint64_u *)&g_14abbdfd8 = 0;
    return;
}

struct class_146186500 *class_146186500::ctor_2()
{
    this->vt = ((struct class_146186500_vtbl *)((void *)&g_146186500));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x44_32 = 0;
    }
    this->f0x8_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_16 = 0;
    this->f0x4c_32 = 0;
    this->f0x50_8 = 0;
    return this;
}

void *sub_1421be110(void)
{
    struct s_1421be110_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146186520 *class_146186520::ctor_2()
{
    this->vt = ((struct class_146186520_vtbl *)((void *)&g_146186520));
    this->f0x8_64 = 0x1ffff00000000;
    this->f0x10_32 = 0xffffffff;
    this->f0x14_8 = this->f0x14_8 & 0xfc;
    return this;
}

int32_t class_146186520__vf1(void)
{
    return *(uint32_u *)&g_1492d79dc;
}

void sub_1421be1e0(struct s_1421be1e0_0 *a1, struct s_1421be1e0_1 *a2)
{
    uint32_t v1, v3, v4, v10, v12;
    struct s_1421be1e0_33 *v2;
    void *v5, *v7;
    uint64_t v6, v9, v11;
    float v8;

    v1 = a1->f0xc_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    a1->f0x14_8 = a1->f0x14_8 | 1;
    v7 = ((char *)(v5)) + v6;
    sub_140337760(((struct s_1400016d0_33 *)(v7)));
    v8 = *(float_u *)(*(uint64_u *)(((char *)(v7)) + 32) + 60);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v10 = *(uint32_u *)v9;
    if (__builtin_expect(!!(((uint8_t)v10 & 6) != 0), 0)) {
        v11 = 256;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v12 = *(uint32_u *)v9;
        } else {
            v12 = v10;
        }
        v11 = (uint64_t)((v12 & 0x20) >> 5 << 7) + 128;
    }
    *(uint16_u *)(((char *)(v7)) + 136) = f32_to_i64_trunc(v8 * *(float_u *)(g_14a15e080 + v11));
    VCALL(v7, 52)(v7);
    a2->f0x96_8 = a2->f0x96_8 & 0x7f;
    sub_141400930(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    a1->f0xc_32 = 0x1ffff;
    return;
}

void sub_1421be340(struct s_1421be340_0 *a1, struct s_1421be340_1 *a2)
{
    uint32_t v1, v3, v4, v10, v12;
    struct s_1421be340_33 *v2;
    void *v5, *v7;
    uint64_t v6, v9, v11, v13;
    float v8;

    v1 = a1->f0xc_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(((a2 == NULL) | (v5 == NULL)) != 0), 0)) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    a1->f0x14_8 = a1->f0x14_8 | 2;
    v7 = ((char *)(v5)) + v6;
    sub_140337760(((struct s_1400016d0_33 *)(v7)));
    v8 = *(float_u *)(*(uint64_u *)(((char *)(v7)) + 32) + 60);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v10 = *(uint32_u *)v9;
    if (__builtin_expect(!!(((uint8_t)v10 & 6) != 0), 0)) {
        v11 = 256;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v12 = *(uint32_u *)v9;
        } else {
            v12 = v10;
        }
        v11 = (uint64_t)((v12 & 0x20) >> 5 << 7) + 128;
    }
    *(uint16_u *)(((char *)(v7)) + 136) = f32_to_i64_trunc(v8 * *(float_u *)(g_14a15e080 + v11));
    VCALL(v7, 52)(v7);
    a2->f0x96_8 = a2->f0x96_8 & 0x7f;
    v13 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_141400930(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, v13);
    a1->f0xc_32 = 0x1ffff;
    sub_14509c650(7, a2, v13, 0); return;
}

void *sub_1421be4e0(uint32_t a1)
{
    struct s_1421be4e0_32 *v1;
    uint32_t v2, v3;

    if (a1 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}

void sub_1421be530(struct s_1421be530_0 *a1, struct s_1421be530_1 *a2)
{
    sub_14066f5a0(a1, 0);
    if (a2 != NULL) {
        sub_141400930(((struct class_1462e6510 *)(a2)), 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        VCALL(a2, 52)(a2);
        VCALL(a2, 41)(a2, 0, 1, 6);
        if (a2->f0x30_8 == 4 && a2->f0xc0_16 != 10) {
            sub_14066f2f0(a1, a2);
        }
    }
    a1->f0x14_8 = a1->f0x14_8 & 0xfc;
    return;
}

void *sub_1421be5a0(uint64_t a1)
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_147127638;
    v2 = *(uint16_u *)&g_147127640;
    if (v2 == 0) {
        return v1;
    }
    v3 = (uint64_t)v2 * 3080;
    v4 = ((char *)(v1)) + v3;
    do {
        if (*(uint64_u *)v1 == a1) {
            return v1;
        }
        v1 = ((char *)(v1)) + 3080;
        v3 = v3 - 3080;
    } while (v3 != 0);
    return v4;
}

void sub_1421be5e0(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1421be5a0(a1)));
    if (__builtin_expect(!!(v1 == (uint64_t)*(uint16_u *)&g_147127640 * 3080 + *(uint64_u *)&g_147127638), 0)) {
        return;
    }
    sub_145551b20(((void *)(v1)), a2); return;
}

void sub_1421be620(void)
{
    struct s_144faf600_0 *v1;

    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148d7aa40));
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_148d7aa40 = 0;
    }
    return;
}

uint64_t sub_1421be650(void)
{
    return sub_145578a60();
}

void sub_1421be660(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(((a2 == -1) | (a1 == -1)) != 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)&g_14752899c;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_1475289a0 + 16);
    v3 = 0;
    while (*(uint32_u *)v2 != a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
        v2 = ((char *)(v2)) + 32;
    }
    v4 = sub_141616bc0(a1);
    if ((uint32_t)v4 != -1) {
        sub_1421be6d0((uint32_t)v4, (uint32_t)v3, a3); return;
    }
    return;
}

void sub_1421be6d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v9, v10;
    uint32_t v2, v6;
    void *v3, *v7, *v8, *v11, *v12;

    v1 = *(uint64_u *)&g_147528990 + (uint64_t)a1 * 48;
    v2 = *(uint32_u *)(v1 + 12);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1 + 16);
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            sub_1421be6d0(*(uint32_u *)(((char *)(v3)) + v5), a2, a3);
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v6 = *(uint32_u *)(v1 + 28);
    if (v6 == 0) {
        return;
    }
    v7 = *(ptr_u *)(v1 + 32);
    v8 = *(ptr_u *)&g_1475289b0;
    v9 = (uint64_t)v6 << 2;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + (uint64_t)*(uint32_u *)(((char *)(v7)) + v10) * 24;
        if (*(uint32_u *)v11 == a2) {
            v12 = ((char *)(v11)) + 20;
            *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfe) | (uint8_t)a3;
        }
        v10 = v10 + 4;
    } while (v9 != v10);
    return;
}

int32_t sub_1421be780(struct s_1421be780_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 8) {
        v1 = 2;
    } else {
        *(uint64_u *)a2 = a1->f0xa0_64;
        v1 = 0;
    }
    return v1;
}

int32_t sub_1421be7b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0;
    return 0;
}

int8_t sub_1421be7c0(struct s_1421be7c0_0 *a1)
{
    return (a1->f0x28_8 & 8) >> 3;
}

void sub_1421be7d0(void)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v14, *v17, *v21, *v24, *v25;
    uint64_t v6, v8, v11, v15, v16, v18, v22, v23, v26, v27, v28, v29;
    struct s_1421be7d0_32 *v7;
    bool v10;
    struct s_1421be7d0_33 *v12;
    uint16_t v13, v20;
    struct s_1421be7d0_34 *v19;

    v1 = *(uint32_u *)&g_147127648;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_147127650;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_140007210_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = v7->f0x8_64;
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b18;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b18:
            v11 = ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1421be7d0_32 *)(v11 + 16);
            v4 = v9;
        } while (v11 != (uint64_t)(*(uint32_u *)&g_147127648 & 0xfffffff) * 272 + *(uint64_u *)&g_147127650);
    }
    sub_1421bdd30();
    v12 = ((struct s_140145b90_0 *)(*(ptr_u *)&g_147127658));
    if (v12 != NULL) {
        v13 = v12->f0xa_16;
        if (v13 != 0) {
            v14 = (void *)v12->f0x0_64;
            v15 = (uint32_t)v13 << 5;
            v16 = 0;
            do {
                v17 = ((char *)(v14)) + v16;
                if (*(uint16_u *)(((char *)(v17)) + 10) == 0) goto continue_b25;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            continue_b25:
                v16 = v16 + 32;
            } while (v15 != v16);
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 16);
    }
    v19 = ((struct s_1421be7d0_34 *)(*(ptr_u *)&g_1471276e8));
    if (v19 == NULL) {
        return;
    }
    v20 = v19->f0x42_16;
    if (v20 != 0) {
        v21 = (void *)v19->f0x38_64;
        v22 = (uint64_t)((uint32_t)v20 << 3) * 3;
        v23 = 0;
        do {
            v24 = ((char *)(v21)) + v23;
            *(uint32_u *)(((char *)(v24)) + 12) = 0;
            v25 = ((char *)(v24)) + 16;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)(((char *)(v24)) + 8) = 0;
            *(uint64_u *)v25 = 0;
            v23 = v23 + 24;
        } while (v22 != v23);
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
    }
    v19->f0x2c_32 = 0;
    v27 = v19->f0x30_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    v19->f0x28_32 = 0;
    v19->f0x30_64 = 0;
    v19->f0x14_32 = 0;
    v28 = v19->f0x18_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    v19->f0x10_32 = 0;
    v19->f0x18_64 = 0;
    v19->f0x4_32 = 0;
    v29 = v19->f0x8_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 72); return;
}

uint64_t sub_1421bea20(uint32_t a1)
{
    int32_t v1, v15, v16, v25, v26, v27;
    void *v2, *v8, *v19;
    uint64_t v3, v9, v10, v13, v17, v20, v21;
    struct s_1421bea20_32 *v4;
    struct s_1421bea20_33 *v5, *v6;
    uint16_t v7, v18;
    uint32_t v11, v12, v22, v23;
    bool v14, v24;
    int64_t v28;

    v1 = *(uint32_u *)&g_1471277b8;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1471277b0;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1421bea20_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return 0;
        }
    }
    v5 = ((struct s_1421bea20_33 *)(*(ptr_u *)&g_14ab83b08));
    do {
        v6 = ((struct s_1421bea20_33 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v4->f0x4_32)));
        for (;;) {
            v7 = v6->f0x28_16;
            if (v7 == 0) goto continue_b11;
            v8 = (void *)v6->f0x20_64;
            v9 = (uint32_t)v7 - 1;
            v10 = 0;
            for (;;) {
                v11 = (uint32_t)(v9 + v10) >> 1;
                v12 = *(uint32_u *)(((char *)(v8)) + ((uint64_t)v11 << 2));
                if (v12 == a1) {
                    v13 = v11;
                    break;
                }
                v14 = v12 < a1;
                v16 = v14 ? v11 + 1 : (uint32_t)v10;
                v15 = v14 ? (uint32_t)v9 : v11 - 1;
                if (v16 > v15) goto continue_b11;
                v9 = (uint32_t)v15;
                v10 = (uint32_t)v16;
            }
        L_b19:
            v17 = *(uint64_u *)(v6->f0x30_64 + (v13 << 3));
            if (v17 == 0) break;
            return v17;
        continue_b11:
            v6 = (struct s_1421bea20_33 *)v6->f0x10_64;
            if (v6 == NULL) {
                if (v5 == NULL) break;
                v18 = v5->f0x28_16;
                if (v18 == 0) break;
                v19 = (void *)v5->f0x20_64;
                v20 = (uint32_t)v18 - 1;
                v21 = 0;
                for (;;) {
                    v22 = (uint32_t)(v20 + v21) >> 1;
                    v23 = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v22 << 2));
                    if (v23 == a1) break;
                    v24 = v23 < a1;
                    v26 = v24 ? v22 + 1 : (uint32_t)v21;
                    v25 = v24 ? (uint32_t)v20 : v22 - 1;
                    if (v26 > v25) goto break_b20;
                    v20 = (uint32_t)v25;
                    v21 = (uint32_t)v26;
                }
                v6 = v5;
                v13 = v22;
                goto L_b19;
            }
        }
    break_b20:
        v4 = (struct s_1421bea20_32 *)v4->f0x8_64;
        if (v4 != NULL) continue;
        v27 = v3 + 1;
        if (v27 >= v1) continue;
        v28 = (int64_t)v27 + 1;
        for (;;) {
            v4 = ((struct s_1421bea20_32 *)(*(ptr_u *)(((char *)(v2)) + (v28 << 3) - 8)));
            if (v4 != NULL) break;
            if (v28 < v1) {
                v28 = v28 + 1;
            } else {
                break;
            }
        }
        v3 = v28 - 1;
    } while (v4 != NULL);
    return 0;
}

void sub_1421beb60(void)
{
    *(uint32_u *)&g_147129300 = 24;
    *(uint8_t *)&g_1471292f8 = 1;
    *(uint8_t *)&g_1471292fc = 1;
    return;
}

void sub_1421beb80(void)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v17, v19, v21, v29, v31, v33, v41, v43, v45,
        v53, v55, v57, v65, v67, v69;
    bool v3, v6, v9, v12, v15, v18, v23, v27, v30, v35, v39, v42, v47, v51, v54, v59, v63, v66, v71, v75;
    uint64_t v16, v28, v40, v52, v64;
    int64_t v20, v22, v24, v25, v26, v32, v34, v36, v37, v38, v44, v46, v48, v49, v50, v56, v58, v60,
        v61, v62, v68, v70, v72, v73, v74;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147129168;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147129168, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471291b8;
            for (;;) {
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = atomic_cas32((uint64_t)&g_1471291b8, v4, v4 + 1);
                    v6 = v4 == v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_147129208;
                    for (;;) {
                        if ((v7 & 0x1ff0000) == 0) {
                            v8 = atomic_cas32((uint64_t)&g_147129208, v7, v7 + 1);
                            v9 = v7 == v8;
                            if (v7 != v8) {
                                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                                continue;
                            }
                            v10 = *(uint32_u *)&g_147129258;
                            for (;;) {
                                if ((v10 & 0x1ff0000) == 0) {
                                    v11 = atomic_cas32((uint64_t)&g_147129258, v10, v10 + 1);
                                    v12 = v10 == v11;
                                    if (v10 != v11) {
                                        v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                                        continue;
                                    }
                                    v13 = *(uint32_u *)&g_1471292a8;
                                    for (;;) {
                                        if ((v13 & 0x1ff0000) == 0) {
                                            v14 = atomic_cas32((uint64_t)&g_1471292a8, v13, v13 + 1);
                                            v15 = v13 == v14;
                                            if (v13 == v14) {
                                                return;
                                            }
                                            v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                                        } else {
                                            v16 = v13;
                                            v17 = atomic_cas32((uint64_t)&g_1471292a8, v13, v13 + 256);
                                            v18 = v13 == v17;
                                            if (v13 != v17) {
                                                v13 = v18 ? v16 : (uint64_t)v17;
                                                continue;
                                            }
                                            v19 = ((uint32_t)*(uint64_u *)&g_1471292b0 >> 7) & 0xffffff;
                                            v20 = *(uint64_u *)&g_1471292b0;
                                            v21 = v19;
                                            while (v21 != 0) {
                                                if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                                                    pause();
                                                    v20 = *(uint64_u *)&g_1471292b0;
                                                } else {
                                                    v22 = atomic_cas64((uint64_t)&g_1471292b0, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                                                    v23 = v20 == v22;
                                                    v24 = v23 ? v20 : v22;
                                                    if (v20 == v24) goto L_b80;
                                                    v20 = v24;
                                                }
                                                v21 = v21 - 1;
                                            }
                                            v25 = *(uint64_u *)&g_1471292b0;
                                            do {
                                                local_30 = v25;
                                                for (; v25 <= 4294967295; v25 = local_30) {
                                                    if ((uint8_t)sub_140006180(&g_1471292b0, 1, &local_30) != 0) goto L_b80;
                                                }
                                                v26 = atomic_cas64((uint64_t)&g_1471292b0, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                                                v27 = v25 == v26;
                                                v25 = v27 ? v25 : v26;
                                            } while (local_30 != (uint64_t)v25);
                                        L_b80:
                                            v13 = v16;
                                        }
                                    }
                                } else {
                                    v28 = v10;
                                    v29 = atomic_cas32((uint64_t)&g_147129258, v10, v10 + 256);
                                    v30 = v10 == v29;
                                    if (v10 != v29) {
                                        v10 = v30 ? v28 : (uint64_t)v29;
                                        continue;
                                    }
                                    v31 = ((uint32_t)*(uint64_u *)&g_147129260 >> 7) & 0xffffff;
                                    v32 = *(uint64_u *)&g_147129260;
                                    v33 = v31;
                                    while (v33 != 0) {
                                        if (__builtin_expect(!!(v32 < 4294967296), 0)) {
                                            pause();
                                            v32 = *(uint64_u *)&g_147129260;
                                        } else {
                                            v34 = atomic_cas64((uint64_t)&g_147129260, (uint64_t)v32, (uint64_t)(v32 + -4294967296));
                                            v35 = v32 == v34;
                                            v36 = v35 ? v32 : v34;
                                            if (v32 == v36) goto L_b64;
                                            v32 = v36;
                                        }
                                        v33 = v33 - 1;
                                    }
                                    v37 = *(uint64_u *)&g_147129260;
                                    do {
                                        local_30 = v37;
                                        for (; v37 <= 4294967295; v37 = local_30) {
                                            if ((uint8_t)sub_140006180(&g_147129260, 1, &local_30) != 0) goto L_b64;
                                        }
                                        v38 = atomic_cas64((uint64_t)&g_147129260, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                                        v39 = v37 == v38;
                                        v37 = v39 ? v37 : v38;
                                    } while (local_30 != (uint64_t)v37);
                                L_b64:
                                    v10 = v28;
                                }
                            }
                        } else {
                            v40 = v7;
                            v41 = atomic_cas32((uint64_t)&g_147129208, v7, v7 + 256);
                            v42 = v7 == v41;
                            if (v7 != v41) {
                                v7 = v42 ? v40 : (uint64_t)v41;
                                continue;
                            }
                            v43 = ((uint32_t)*(uint64_u *)&g_147129210 >> 7) & 0xffffff;
                            v44 = *(uint64_u *)&g_147129210;
                            v45 = v43;
                            while (v45 != 0) {
                                if (__builtin_expect(!!(v44 < 4294967296), 0)) {
                                    pause();
                                    v44 = *(uint64_u *)&g_147129210;
                                } else {
                                    v46 = atomic_cas64((uint64_t)&g_147129210, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                                    v47 = v44 == v46;
                                    v48 = v47 ? v44 : v46;
                                    if (v44 == v48) goto L_b48;
                                    v44 = v48;
                                }
                                v45 = v45 - 1;
                            }
                            v49 = *(uint64_u *)&g_147129210;
                            do {
                                local_30 = v49;
                                for (; v49 <= 4294967295; v49 = local_30) {
                                    if ((uint8_t)sub_140006180(&g_147129210, 1, &local_30) != 0) goto L_b48;
                                }
                                v50 = atomic_cas64((uint64_t)&g_147129210, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                                v51 = v49 == v50;
                                v49 = v51 ? v49 : v50;
                            } while (local_30 != (uint64_t)v49);
                        L_b48:
                            v7 = v40;
                        }
                    }
                } else {
                    v52 = v4;
                    v53 = atomic_cas32((uint64_t)&g_1471291b8, v4, v4 + 256);
                    v54 = v4 == v53;
                    if (v4 != v53) {
                        v4 = v54 ? v52 : (uint64_t)v53;
                        continue;
                    }
                    v55 = ((uint32_t)*(uint64_u *)&g_1471291c0 >> 7) & 0xffffff;
                    v56 = *(uint64_u *)&g_1471291c0;
                    v57 = v55;
                    while (v57 != 0) {
                        if (__builtin_expect(!!(v56 < 4294967296), 0)) {
                            pause();
                            v56 = *(uint64_u *)&g_1471291c0;
                        } else {
                            v58 = atomic_cas64((uint64_t)&g_1471291c0, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                            v59 = v56 == v58;
                            v60 = v59 ? v56 : v58;
                            if (v56 == v60) goto L_b32;
                            v56 = v60;
                        }
                        v57 = v57 - 1;
                    }
                    v61 = *(uint64_u *)&g_1471291c0;
                    do {
                        local_30 = v61;
                        for (; v61 <= 4294967295; v61 = local_30) {
                            if ((uint8_t)sub_140006180(&g_1471291c0, 1, &local_30) != 0) goto L_b32;
                        }
                        v62 = atomic_cas64((uint64_t)&g_1471291c0, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                        v63 = v61 == v62;
                        v61 = v63 ? v61 : v62;
                    } while (local_30 != (uint64_t)v61);
                L_b32:
                    v4 = v52;
                }
            }
        } else {
            v64 = v1;
            v65 = atomic_cas32((uint64_t)&g_147129168, v1, v1 + 256);
            v66 = v1 == v65;
            if (v1 != v65) {
                v1 = v66 ? v64 : (uint64_t)v65;
                continue;
            }
            v67 = ((uint32_t)*(uint64_u *)&g_147129170 >> 7) & 0xffffff;
            v68 = *(uint64_u *)&g_147129170;
            v69 = v67;
            while (v69 != 0) {
                if (__builtin_expect(!!(v68 < 4294967296), 0)) {
                    pause();
                    v68 = *(uint64_u *)&g_147129170;
                } else {
                    v70 = atomic_cas64((uint64_t)&g_147129170, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                    v71 = v68 == v70;
                    v72 = v71 ? v68 : v70;
                    if (v68 == v72) goto L_b16;
                    v68 = v72;
                }
                v69 = v69 - 1;
            }
            v73 = *(uint64_u *)&g_147129170;
            do {
                local_30 = v73;
                for (; v73 <= 4294967295; v73 = local_30) {
                    if ((uint8_t)sub_140006180(&g_147129170, 1, &local_30) != 0) goto L_b16;
                }
                v74 = atomic_cas64((uint64_t)&g_147129170, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
                v75 = v73 == v74;
                v73 = v75 ? v73 : v74;
            } while (local_30 != (uint64_t)v73);
        L_b16:
            v1 = v64;
        }
    }
}

void sub_1421befb0(void)
{
    uint32_t v1, v2, v3, v4, v6, v7, v13, v20, v21, v22, v23, v25, v26, v32, v39, v40, v41, v42, v44,
        v45, v51, v58, v59, v60, v61, v63, v64, v70, v77, v78, v79, v80, v82, v83, v89;
    bool v5, v11, v14, v16, v19, v24, v30, v33, v35, v38, v43, v49, v52, v54, v57, v62, v68, v71, v73,
        v76, v81, v87, v90, v92, v95;
    int64_t v8, v10, v17, v18, v27, v29, v36, v37, v46, v48, v55, v56, v65, v67, v74, v75, v84, v86, v93,
        v94;
    uint64_t v9, v12, v15, v28, v31, v34, v47, v50, v53, v66, v69, v72, v85, v88, v91;
    uint64_t local_40;

    v1 = atomic_add32((uint64_t)&g_147129168, 0xffffffff);
    v2 = v1 - 1;
    if ((uint8_t)v2 == 0) {
        if ((v2 & 0xff0000) == 0) {
            if ((v2 & 0xff00) != 0) {
                v3 = *(uint32_u *)&g_147129168;
                for (;;) {
                    v4 = atomic_cas32((uint64_t)&g_147129168, v3, v3 & 0xffff00ff);
                    v5 = v3 == v4;
                    v6 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                    if (v3 != v4) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                v7 = (v6 >> 8) & 0xff;
                if (v7 != 0) {
                    v8 = *(uint64_u *)&g_147129170;
                    v9 = (uint64_t)v7 << 32;
                    local_40 = v8;
                    for (;;) {
                        if (v8 < 0) {
                            if ((uint8_t)sub_1400062d0(&g_147129170, v7, &local_40) != 0) break;
                            v8 = local_40;
                        } else {
                            v10 = atomic_cas64((uint64_t)&g_147129170, (uint64_t)v8, v8 + v9);
                            v11 = v8 == v10;
                            v8 = v11 ? v8 : v10;
                            if (local_40 == (uint64_t)v8) break;
                            local_40 = v8;
                        }
                    }
                }
            }
        } else {
            v12 = v2;
            for (;;) {
                if (((uint32_t)v12 & 0xff0000) == 0) break;
                v13 = atomic_cas32((uint64_t)&g_147129168, (uint32_t)v12, (uint32_t)(v12 - 0x10000));
                v14 = (uint32_t)v12 == v13;
                v15 = v14 ? (uint64_t)(uint32_t)v12 : (uint64_t)v13;
                v16 = (uint32_t)v12 != v13;
                if (v16) {
                    v12 = v15;
                } else {
                    v17 = *(uint64_u *)&g_147129178;
                    for (;;) {
                        local_40 = v17;
                        for (;;) {
                            if (v17 > -1) {
                                v18 = atomic_cas64((uint64_t)&g_147129178, (uint64_t)v17, (uint64_t)(v17 + 4294967296));
                                v19 = v17 == v18;
                                v17 = v19 ? v17 : v18;
                                if (local_40 == (uint64_t)v17) goto break_b18;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_147129178, 1, &local_40) != 0) goto break_b18;
                            v17 = local_40;
                        }
                    }
                }
            break_b18:
                if (!v16) break;
            }
        }
    }
    v20 = atomic_add32((uint64_t)&g_1471291b8, 0xffffffff);
    v21 = v20 - 1;
    if ((uint8_t)v21 == 0) {
        if ((v21 & 0xff0000) == 0) {
            if ((v21 & 0xff00) != 0) {
                v22 = *(uint32_u *)&g_1471291b8;
                for (;;) {
                    v23 = atomic_cas32((uint64_t)&g_1471291b8, v22, v22 & 0xffff00ff);
                    v24 = v22 == v23;
                    v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                    if (v22 != v23) {
                        v22 = v25;
                    } else {
                        break;
                    }
                }
                v26 = (v25 >> 8) & 0xff;
                if (v26 != 0) {
                    v27 = *(uint64_u *)&g_1471291c0;
                    v28 = (uint64_t)v26 << 32;
                    local_40 = v27;
                    for (;;) {
                        if (v27 < 0) {
                            if ((uint8_t)sub_1400062d0(&g_1471291c0, v26, &local_40) != 0) break;
                            v27 = local_40;
                        } else {
                            v29 = atomic_cas64((uint64_t)&g_1471291c0, (uint64_t)v27, v27 + v28);
                            v30 = v27 == v29;
                            v27 = v30 ? v27 : v29;
                            if (local_40 == (uint64_t)v27) break;
                            local_40 = v27;
                        }
                    }
                }
            }
        } else {
            v31 = v21;
            for (;;) {
                if (((uint32_t)v31 & 0xff0000) == 0) break;
                v32 = atomic_cas32((uint64_t)&g_1471291b8, (uint32_t)v31, (uint32_t)(v31 - 0x10000));
                v33 = (uint32_t)v31 == v32;
                v34 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
                v35 = (uint32_t)v31 != v32;
                if (v35) {
                    v31 = v34;
                } else {
                    v36 = *(uint64_u *)&g_1471291c8;
                    for (;;) {
                        local_40 = v36;
                        for (;;) {
                            if (v36 > -1) {
                                v37 = atomic_cas64((uint64_t)&g_1471291c8, (uint64_t)v36, (uint64_t)(v36 + 4294967296));
                                v38 = v36 == v37;
                                v36 = v38 ? v36 : v37;
                                if (local_40 == (uint64_t)v36) goto break_b32;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_1471291c8, 1, &local_40) != 0) goto break_b32;
                            v36 = local_40;
                        }
                    }
                }
            break_b32:
                if (!v35) break;
            }
        }
    }
    v39 = atomic_add32((uint64_t)&g_147129208, 0xffffffff);
    v40 = v39 - 1;
    if ((uint8_t)v40 == 0) {
        if ((v40 & 0xff0000) == 0) {
            if ((v40 & 0xff00) != 0) {
                v41 = *(uint32_u *)&g_147129208;
                for (;;) {
                    v42 = atomic_cas32((uint64_t)&g_147129208, v41, v41 & 0xffff00ff);
                    v43 = v41 == v42;
                    v44 = v43 ? (uint64_t)v41 : (uint64_t)v42;
                    if (v41 != v42) {
                        v41 = v44;
                    } else {
                        break;
                    }
                }
                v45 = (v44 >> 8) & 0xff;
                if (v45 != 0) {
                    v46 = *(uint64_u *)&g_147129210;
                    v47 = (uint64_t)v45 << 32;
                    local_40 = v46;
                    for (;;) {
                        if (v46 < 0) {
                            if ((uint8_t)sub_1400062d0(&g_147129210, v45, &local_40) != 0) break;
                            v46 = local_40;
                        } else {
                            v48 = atomic_cas64((uint64_t)&g_147129210, (uint64_t)v46, v46 + v47);
                            v49 = v46 == v48;
                            v46 = v49 ? v46 : v48;
                            if (local_40 == (uint64_t)v46) break;
                            local_40 = v46;
                        }
                    }
                }
            }
        } else {
            v50 = v40;
            for (;;) {
                if (((uint32_t)v50 & 0xff0000) == 0) break;
                v51 = atomic_cas32((uint64_t)&g_147129208, (uint32_t)v50, (uint32_t)(v50 - 0x10000));
                v52 = (uint32_t)v50 == v51;
                v53 = v52 ? (uint64_t)(uint32_t)v50 : (uint64_t)v51;
                v54 = (uint32_t)v50 != v51;
                if (v54) {
                    v50 = v53;
                } else {
                    v55 = *(uint64_u *)&g_147129218;
                    for (;;) {
                        local_40 = v55;
                        for (;;) {
                            if (v55 > -1) {
                                v56 = atomic_cas64((uint64_t)&g_147129218, (uint64_t)v55, (uint64_t)(v55 + 4294967296));
                                v57 = v55 == v56;
                                v55 = v57 ? v55 : v56;
                                if (local_40 == (uint64_t)v55) goto break_b46;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_147129218, 1, &local_40) != 0) goto break_b46;
                            v55 = local_40;
                        }
                    }
                }
            break_b46:
                if (!v54) break;
            }
        }
    }
    v58 = atomic_add32((uint64_t)&g_147129258, 0xffffffff);
    v59 = v58 - 1;
    if ((uint8_t)v59 == 0) {
        if ((v59 & 0xff0000) == 0) {
            if ((v59 & 0xff00) != 0) {
                v60 = *(uint32_u *)&g_147129258;
                for (;;) {
                    v61 = atomic_cas32((uint64_t)&g_147129258, v60, v60 & 0xffff00ff);
                    v62 = v60 == v61;
                    v63 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                    if (v60 != v61) {
                        v60 = v63;
                    } else {
                        break;
                    }
                }
                v64 = (v63 >> 8) & 0xff;
                if (v64 != 0) {
                    v65 = *(uint64_u *)&g_147129260;
                    v66 = (uint64_t)v64 << 32;
                    local_40 = v65;
                    for (;;) {
                        if (v65 < 0) {
                            if ((uint8_t)sub_1400062d0(&g_147129260, v64, &local_40) != 0) break;
                            v65 = local_40;
                        } else {
                            v67 = atomic_cas64((uint64_t)&g_147129260, (uint64_t)v65, v65 + v66);
                            v68 = v65 == v67;
                            v65 = v68 ? v65 : v67;
                            if (local_40 == (uint64_t)v65) break;
                            local_40 = v65;
                        }
                    }
                }
            }
        } else {
            v69 = v59;
            for (;;) {
                if (((uint32_t)v69 & 0xff0000) == 0) break;
                v70 = atomic_cas32((uint64_t)&g_147129258, (uint32_t)v69, (uint32_t)(v69 - 0x10000));
                v71 = (uint32_t)v69 == v70;
                v72 = v71 ? (uint64_t)(uint32_t)v69 : (uint64_t)v70;
                v73 = (uint32_t)v69 != v70;
                if (v73) {
                    v69 = v72;
                } else {
                    v74 = *(uint64_u *)&g_147129268;
                    for (;;) {
                        local_40 = v74;
                        for (;;) {
                            if (v74 > -1) {
                                v75 = atomic_cas64((uint64_t)&g_147129268, (uint64_t)v74, (uint64_t)(v74 + 4294967296));
                                v76 = v74 == v75;
                                v74 = v76 ? v74 : v75;
                                if (local_40 == (uint64_t)v74) goto break_b60;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_147129268, 1, &local_40) != 0) goto break_b60;
                            v74 = local_40;
                        }
                    }
                }
            break_b60:
                if (!v73) break;
            }
        }
    }
    v77 = atomic_add32((uint64_t)&g_1471292a8, 0xffffffff);
    v78 = v77 - 1;
    if ((uint8_t)v78 != 0) {
        return;
    }
    if ((v78 & 0xff0000) == 0) {
        if ((v78 & 0xff00) == 0) {
            return;
        }
        v79 = *(uint32_u *)&g_1471292a8;
        for (;;) {
            v80 = atomic_cas32((uint64_t)&g_1471292a8, v79, v79 & 0xffff00ff);
            v81 = v79 == v80;
            v82 = v81 ? (uint64_t)v79 : (uint64_t)v80;
            if (v79 != v80) {
                v79 = v82;
            } else {
                break;
            }
        }
        v83 = (v82 >> 8) & 0xff;
        if (v83 == 0) {
            return;
        }
        v84 = *(uint64_u *)&g_1471292b0;
        v85 = (uint64_t)v83 << 32;
        local_40 = v84;
        for (;;) {
            if (v84 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1471292b0, v83, &local_40) != 0) break;
                v84 = local_40;
            } else {
                v86 = atomic_cas64((uint64_t)&g_1471292b0, (uint64_t)v84, v84 + v85);
                v87 = v84 == v86;
                v84 = v87 ? v84 : v86;
                if (local_40 == (uint64_t)v84) break;
                local_40 = v84;
            }
        }
    } else {
        v88 = v78;
        do {
            if (((uint32_t)v88 & 0xff0000) == 0) {
                return;
            }
            v89 = atomic_cas32((uint64_t)&g_1471292a8, (uint32_t)v88, (uint32_t)(v88 - 0x10000));
            v90 = (uint32_t)v88 == v89;
            v91 = v90 ? (uint64_t)(uint32_t)v88 : (uint64_t)v89;
            v92 = (uint32_t)v88 != v89;
            if (v92) {
                v88 = v91;
            } else {
                v93 = *(uint64_u *)&g_1471292b8;
                for (;;) {
                    local_40 = v93;
                    for (;;) {
                        if (v93 > -1) {
                            v94 = atomic_cas64((uint64_t)&g_1471292b8, (uint64_t)v93, (uint64_t)(v93 + 4294967296));
                            v95 = v93 == v94;
                            v93 = v95 ? v93 : v94;
                            if (local_40 == (uint64_t)v93) goto break_b74;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1471292b8, 1, &local_40) != 0) goto break_b74;
                        v93 = local_40;
                    }
                }
            }
        break_b74:;
        } while (v92);
    }
    return;
}

struct s_1421bf5e0_0 *sub_1421bf5e0(struct s_1421bf5e0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146159ba0;
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = 0x7fff0000007f;
    a1->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 20) = v1;
    a1->f0x34_32 = 0x3f800000;
    a1->f0x38_16 = 500;
    a1->f0x3e_8 = 1;
    a1->f0x3a_32 = 0x1000101;
    a1->f0x3f_8 = 1;
    a1->f0x40_32 = 0;
    a1->f0x44_8 = 1;
    a1->f0x45_32 = 0;
    a1->f0x48_32 = 0;
    a1->f0x4c_16 = 259;
    a1->f0x60_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x68_64 = 127;
    a1->f0x70_64 = 127;
    a1->f0x78_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 127;
    a1->f0xa0_64 = 127;
    a1->f0xa8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 127;
    a1->f0xd0_64 = 127;
    a1->f0xd8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = 0;
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 127;
    a1->f0x100_64 = 127;
    a1->f0x108_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 127;
    a1->f0x130_64 = 127;
    a1->f0x138_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 320) = 0;
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 127;
    a1->f0x160_64 = 127;
    a1->f0x168_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 368) = 0;
    a1->f0x180_32 = 0;
    a1->f0x188_64 = 127;
    a1->f0x190_64 = 127;
    a1->f0x198_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 416) = 0;
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 127;
    a1->f0x1c0_64 = 127;
    a1->f0x1c8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 464) = 0;
    a1->f0x1e0_32 = 0;
    a1->f0x1e8_64 = 127;
    a1->f0x1f0_64 = 127;
    a1->f0x1f8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
    a1->f0x210_32 = 0;
    a1->f0x218_64 = 127;
    a1->f0x220_64 = 127;
    a1->f0x228_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 560) = 0;
    a1->f0x240_32 = 0;
    a1->f0x248_64 = 127;
    a1->f0x250_64 = 127;
    a1->f0x258_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 608) = 0;
    a1->f0x270_32 = 0;
    a1->f0x278_64 = 127;
    a1->f0x280_64 = 127;
    a1->f0x288_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 656) = 0;
    a1->f0x2a0_32 = 0;
    a1->f0x2a8_64 = 127;
    a1->f0x2b0_64 = 127;
    a1->f0x2b8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 704) = 0;
    a1->f0x2d0_32 = 0;
    a1->f0x2d8_64 = 127;
    a1->f0x2e0_64 = 127;
    a1->f0x2e8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 752) = 0;
    a1->f0x300_32 = 0;
    a1->f0x308_64 = 127;
    a1->f0x310_64 = 127;
    a1->f0x318_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 800) = 0;
    a1->f0x330_32 = 0;
    a1->f0x338_64 = 127;
    a1->f0x340_64 = 127;
    a1->f0x348_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 848) = 0;
    a1->f0x360_32 = 0;
    a1->f0x368_64 = 127;
    a1->f0x370_64 = 127;
    a1->f0x378_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 896) = 0;
    a1->f0x390_32 = 0;
    a1->f0x398_64 = 127;
    a1->f0x3a0_64 = 127;
    a1->f0x3a8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 944) = 0;
    a1->f0x3c0_32 = 0;
    a1->f0x3c8_64 = 127;
    a1->f0x3d0_64 = 127;
    a1->f0x3d8_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 992) = 0;
    a1->f0x3f0_32 = 0;
    a1->f0x3f8_64 = 127;
    a1->f0x400_64 = 127;
    a1->f0x408_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1040) = 0;
    a1->f0x420_32 = 0;
    a1->f0x428_64 = 127;
    a1->f0x430_64 = 127;
    a1->f0x438_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1088) = 0;
    a1->f0x450_32 = 0;
    a1->f0x458_64 = 127;
    a1->f0x460_64 = 127;
    a1->f0x468_32 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)a1)) + 1136)));
    a1->f0xc20_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 3040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3008) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3064) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 3112) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 3120) = 0x3f800000;
    a1->f0xc38_64 = 0x3f80000000000000;
    a1->f0xc40_64 = 0;
    return a1;
}

void sub_1421bf9a0(uint64_t a1, uint64_t a2)
{
    sub_140093420(sub_144fc99c0(0, 5), a2); return;
}

uint64_t class_146186968__vf1(uint64_t a1, uint8_t a2, uint32_t a3)
{
    return sub_1421bf9e0(a2, a3);
}

uint64_t sub_1421bf9e0(uint8_t a1, uint32_t a2)
{
    int32_t v1, v3, v4, v5, v9, v10, v14, v15;
    void *v2;
    uint64_t v6, v7, v8, v11;
    struct s_1421bf9e0_32 *v12;
    bool v13, v16;
    uint8_t local_52;
    uint8_t local_51;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = *(uint32_u *)&g_1471288c0;
    v2 = *(ptr_u *)&g_1471288c8;
    local_51 = a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272;
    *(uint64_u *)&local_4c[4] = v6;
    v8 = v7 + (uint8_t)(v4 << 4);
    if (v8 == v6) {
        return v7;
    }
    v9 = *(uint32_u *)&g_14ab42e90;
    *(uint64_u *)&local_4c[4] = *(uint64_u *)&local_4c[4] + 16;
    v10 = a2 & 0xfffffff;
    local_52 = v10 != 0xfffffff;
    local_50 = v9;
    v11 = v8 + 16;
    do {
        v12 = ((struct s_140189130_33 *)(*(ptr_u *)(((char *)(v2)) + v11 + 8)));
        v13 = v10 == 0xfffffff;
        sub_144d9edb0(local_50, local_4c, v12->f0x40_32);
        v14 = v12->f0x44_32 & 0xfffffff;
        if ((uint8_t)(v14 == 0xfffffff ? (uint32_t)v13 : (uint32_t)((v10 == v14) & local_52)) == 0) {
            v15 = *(uint32_u *)local_4c & 0xfffffff;
            if ((uint8_t)(v15 == 0xfffffff ? (uint32_t)v13 : (uint32_t)((v10 == v15) & local_52)) != 1) goto L_b11;
        }
        sub_1421bfb80(((struct s_140072420_39 *)(v12)), local_51);
        local_50 = *(uint32_u *)&g_14ab42e90;
    L_b11:
        if (v4 == v3) {
            v7 = v3;
            goto continue_b19;
        }
        v7 = v4 + 1;
        for (;;) {
            v16 = (uint32_t)v7 == v3;
            if ((uint32_t)v7 >= v3) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v7 >> 4) * 272 + ((uint32_t)v7 & 0xf)))) goto continue_b19;
            v7 = (uint32_t)v7 + 1;
        }
        v7 = v3;
    continue_b19:
        v11 = (uint64_t)((uint32_t)v7 >> 4) * 272 + (uint8_t)((uint32_t)v7 << 4) + 16;
        v4 = v7;
    } while (v11 != *(uint64_u *)&local_4c[4]);
    return v7;
}

void sub_1421bfb80(struct s_1421bfb80_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 5) - 32;
    do {
        v3 = (void *)(a1->f0x8_64 + v2);
        if (*(uint64_u *)v3 != 0) {
            sub_1421bfbd0(((struct s_1421bfbd0_0 *)(v3)), a2);
        }
        v2 = v2 - 32;
    } while (v2 != -32);
    return;
}

void sub_1421bfbd0(struct s_1421bfbd0_0 *a1, uint8_t a2)
{
    if (a1->f0x18_8 == a2) {
        return;
    }
    if (a1->f0x0_64 == 0 || a1->f0x8_64 == 0) {
        return;
    }
    if (a2 == 0) {
        sub_1421bfd20(a1);
    } else {
        sub_1421bfc10(a1);
    }
    a1->f0x18_8 = a1->f0x18_8 ^ 1;
    return;
}

void sub_1421bfc10(struct s_1421bfc10_0 *a1)
{
    uint8_t v1, v2, v8;
    void *v3;
    uint32_t v4, v5, v9;
    uint64_t v6, v7, v10, v11, v12;
    uint8_t local_38[17];

    if (a1->f0x10_64 == 0) {
        sub_1421c0120(((struct s_1400155c0_1 *)(local_38)), a1);
        v1 = *(uint8_t *)&local_38[16];
        v2 = v1;
        v3 = *(ptr_u *)local_38;
        if (v1 == 0) {
            v4 = *(uint32_u *)&local_38[12];
        } else {
            v5 = *(uint32_u *)&local_38[12];
            v6 = a1->f0x0_64;
            v7 = (v5 & 0xf) * 48 + ((uint64_t)(v5 >> 4) * 784 + (uint64_t)v3);
            *(uint64_u *)(v7 + 16) = v6;
            sub_1421c0520(((struct s_1421c04b0_0 *)(v7 + 24)), v6, a1->f0x8_64);
            v4 = v5;
        }
    } else {
        sub_1421c0120(((struct s_1400155c0_1 *)(local_38)), a1);
        v8 = *(uint8_t *)&local_38[16];
        v2 = v8;
        v3 = *(ptr_u *)local_38;
        v9 = *(uint32_u *)&local_38[12];
        if (v8 != 1) {
            v4 = v9;
        } else {
            v10 = a1->f0x0_64;
            v11 = (v9 & 0xf) * 48 + ((uint64_t)(v9 >> 4) * 784 + (uint64_t)v3);
            *(uint64_u *)(v11 + 16) = v10;
            sub_1421c04b0(((struct s_1421c04b0_0 *)(v11 + 24)), v10, ((struct s_14000cce0_40 *)(a1->f0x10_64)));
            v4 = v9;
        }
    }
    if (v2 == 0) {
        v12 = (v4 & 0xf) * 48 + ((uint64_t)v3 + (uint64_t)(v4 >> 4) * 784);
        sub_1421c0550(((struct s_14003aff0_32 *)(v12 + 24)));
        if ((uint8_t)sub_1421c0560(((struct s_1421c0560_0 *)(*(uint64_u *)(v12 + 32))), ((struct s_1421c0560_1 *)(a1->f0x8_64))) == 0) {
            __trap("bp");
        }
    }
    return;
}

void sub_1421bfd20(void *a1)
{
    uint32_t v1, v4, v7, v9, v10, v13, v15, v16, v17, v21, v23, v24, v27, v29, v30, v31, v32, v33, v34,
        v40, v41, v42, v48, v54, v55, v59, v62, v63;
    uint64_t v2, v5, v6, v18, v19, v20, v35, v36, v37, v44, v45, v46, v47, v49, v50, v52, v56, v60, v61;
    void *v3, *v11, *v14, *v25, *v28, *v38, *v43, *v51, *v57, *v58;
    uint128_t v8, v12, v22, v26, v39, v53;

    v1 = *(uint32_u *)&g_1471293a8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint64_u *)a1;
    v3 = *(ptr_u *)&g_1471293b0;
    v4 = v1 - 1;
    v5 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 784;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v14)) + v16 * 48) != v2) goto continue_1421bfdd6;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                if ((uint32_t)sub_1421c00c0(((struct s_14003aff0_32 *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 784 + (v16 & 0xf) * 48 + 24))) != 0) {
                    return;
                }
                v18 = *(uint64_u *)a1;
                v19 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                v21 = (v20 >> 33) ^ v20;
                v22 = (uint8_t)v21 & 0x7f;
                v23 = v21 >> 7;
                for (;;) {
                    v24 = v23 & v4;
                    v25 = ((char *)(v3)) + (uint64_t)v24 * 784;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = ((char *)(v25)) + 16;
                        v29 = (uint16_t)v27;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint64_u *)(((char *)(v28)) + v30 * 48) != v18) goto continue_1421bfebe;
                            v31 = (v24 << 4) | v30;
                            if (v31 == -1) {
                                return;
                            }
                            v32 = v31 >> 4;
                            v33 = v32;
                            v34 = v30 & 0xf;
                            v35 = v1;
                            for (;;) {
                                v36 = v32;
                                v37 = v36 * 784;
                                v38 = ((char *)(v3)) + v37;
                                v39 = *(uint128_t *)v38;
                                v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                v41 = v40 == 0 ? 16 : ctz32(v40);
                                if (v32 != v33) {
                                    if (v41 == 0) break;
                                    v42 = v35 - 1;
                                    v43 = ((char *)(v38)) + 16;
                                    v44 = 0;
                                    while ((v45 = *(uint64_u *)v43, v46 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd, v47 = ((v46 >> 33) ^ v46) * 0xc4ceb9fe1a85ec53, v48 = (((uint32_t)(v47 >> 33) ^ (uint32_t)v47) >> 7) & v42, v33 - v48 + (v33 < v48 ? (uint32_t)v35 : 0) > (v32 < v48 ? (uint32_t)v35 : 0) + (v32 - v48))) {
                                        v44 = v44 + 1;
                                        if (__builtin_expect(!!(v41 == v44), 0)) {
                                            v49 = v41;
                                            goto L_b31;
                                        }
                                        v43 = ((char *)(v43)) + 48;
                                    }
                                    v50 = v34;
                                    v51 = ((char *)(v3)) + (uint64_t)v33 * 784;
                                    *(uint8_t *)(((char *)(v51)) + v50) = *(uint8_t *)(((char *)(v38)) + v44);
                                    v52 = v50 * 48 + (uint64_t)v51;
                                    *(uint64_u *)(v52 + 16) = *(uint64_u *)v43;
                                    sub_1421c00d0(((struct s_14003aff0_32 *)(v52 + 24)), ((struct s_14003aff0_32 *)(((char *)(v43)) + 8)));
                                    v3 = *(ptr_u *)&g_1471293b0;
                                    v38 = ((char *)(v3)) + v37;
                                    v53 = *(uint128_t *)v38;
                                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                    v49 = v54 == 0 ? 16 : ctz32(v54);
                                } else {
                                    v49 = v41;
                                    v44 = v34;
                                }
                                v55 = v49 - 1;
                                if (v55 != (uint32_t)v44) {
                                    v56 = (uint32_t)v44;
                                    *(uint8_t *)(((char *)(v38)) + v56) = *(uint8_t *)(((char *)(v38)) + v55);
                                    v57 = ((char *)(v38)) + (uint64_t)v55 * 48;
                                    v58 = ((char *)(v38)) + v56 * 48;
                                    *(uint64_u *)(((char *)(v58)) + 16) = *(uint64_u *)(((char *)(v57)) + 16);
                                    sub_1421c00d0(((struct s_14003aff0_32 *)(((char *)(v58)) + 24)), ((struct s_14003aff0_32 *)(((char *)(v57)) + 24)));
                                    v3 = *(ptr_u *)&g_1471293b0;
                                    v33 = v36;
                                    v34 = v55;
                                } else {
                                    v33 = v36;
                                    v34 = v44;
                                }
                            L_b31:
                                if ((uint32_t)v49 != 16) break;
                                v59 = *(uint32_u *)&g_1471293a8;
                                v32 = (v32 + 1) & (v59 - 1);
                                v35 = v59;
                            }
                            v60 = v34;
                            v61 = (uint64_t)v33 * 784 + (uint64_t)v3;
                            *(uint8_t *)(v60 + v61) = 128;
                            sub_1421bd060(((struct s_1421bd070_0 *)(v60 * 48 + v61 + 24)));
                            *(uint32_u *)&g_1471293ac = *(uint32_u *)&g_1471293ac - 1;
                            return;
                        continue_1421bfebe:
                            v62 = (v29 - 1) & v29;
                            v29 = v62;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        return;
                    }
                    v23 = v24 + 1;
                }
            continue_1421bfdd6:
                v63 = (v15 - 1) & v15;
                v15 = v63;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

int32_t sub_1421c00c0(struct s_1421c00c0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x20_32 - 1;
    a1->f0x20_32 = v1;
    return v1;
}

struct s_1421c00d0_0 *sub_1421c00d0(struct s_1421c00d0_0 *a1, struct s_1421c00d0_1 *a2)
{
    if ((void *)a2 != a1) {
        sub_1421bd070(((struct s_1421bd070_0 *)(a1)));
        *(v256_u *)a1 = *(v256_u *)a2;
        a1->f0x20_32 = a2->f0x20_32;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_32 = 0;
    }
    return a1;
}

void sub_1421c0120(struct s_1421c0120_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v49, v53, v57, v58;
    void *v2, *v12, *v15, *v43, *v44, *v46, *v47, *v51, *v55, *v59, *v60;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48, v50, v52, v54;
    uint8_t v10;
    uint128_t v13, v56;

    for (;;) {
        v1 = *(uint32_u *)&g_1471293a8;
        v2 = *(ptr_u *)&g_1471293b0;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v11 = (v9 >> 7) & v5;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 784;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v15)) + v17 * 48) != v6) goto continue_1421c0206;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 784 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b31;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b31:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1421c0206:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_1471293ac;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = v1 << 4;
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                *(uint32_u *)&g_1471293ac = v25 + 1;
                v28 = (v11 << 4) | v26;
                if (v28 == v27) {
                    v29 = v27;
                } else {
                    v30 = v28;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v30 >> 4) * 784 + (v30 & 0xf)))) {
                            v29 = v30;
                            goto L_b39;
                        }
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v27 != v30);
                    v29 = v27;
                }
            L_b39:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 784;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_1471293b0 = v40;
        *(uint32_u *)&g_1471293a8 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 784;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 784 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b21;
                    v47 = ((char *)(v44)) + v45 * 48;
                    v48 = *(uint64_u *)v47;
                    v49 = *(uint32_u *)&g_1471293a8 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_1471293b0;
                    v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v53 = (v52 >> 33) ^ v52;
                    v54 = (v53 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v51)) + v54 * 784;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v53 & 0x7f;
                    v59 = ((char *)(v47)) + 8;
                    v60 = ((char *)(v55)) + v58 * 48;
                    *(uint64_u *)(((char *)(v60)) + 16) = *(uint64_u *)v47;
                    sub_1421c05b0(((struct s_14003aff0_32 *)(((char *)(v60)) + 24)), ((struct s_14003aff0_32 *)(v59)));
                    *(uint8_t *)v46 = 128;
                    sub_1421bd060(((struct s_1421bd070_0 *)(v59)));
                continue_b21:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 784;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

struct s_1421c04b0_0 *sub_1421c04b0(struct s_1421c04b0_0 *a1, uint64_t a2, struct s_1421c04b0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = a2;
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x20_32 = 1;
    v1 = *(uint64_u *)&g_149c3e108 + ((uint32_t)a3->f0x6_16 << 4);
    v2 = *(uint32_u *)(v1 + 12);
    v3 = *(uint8_t *)(v1 + 14);
    if ((uint8_t)(v3 < (uint8_t)v2 ? (uint32_t)v3 : v2) == 0) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)v1;
    }
    a1->f0x10_64 = v4;
    sub_1421c0590(a1);
    return a1;
}

struct s_1421c0520_0 *sub_1421c0520(struct s_1421c0520_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = a3;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 1;
    sub_1421c0590(a1);
    return a1;
}

void sub_1421c0550(struct s_1421c0550_0 *a1)
{
    a1->f0x20_32 = a1->f0x20_32 + 1;
    return;
}

int8_t sub_1421c0560(struct s_1421c0560_0 *a1, struct s_1421c0560_1 *a2)
{
    if (__builtin_expect(!!(((a1 == NULL) | (a2 == NULL)) == 0), 0)) {
        return *(uint64_u *)(a1->f0x28_64 + 24) == *(uint64_u *)(a2->f0x28_64 + 24);
    }
    return 0;
}

void sub_1421c0590(struct s_1421c0590_0 *a1)
{
    struct s_1421c0590_33 *v1;
    uint64_t v2;

    v1 = (struct s_1421c0590_33 *)a1->f0x10_64;
    v2 = *(uint64_u *)(a1->f0x8_64 + 40) + 24;
    a1->f0x0_64 = *(uint64_u *)v2;
    *(uint64_u *)v2 = *(uint64_u *)(v1->f0x28_64 + 24);
    return;
}

void sub_1421c05b0(struct s_1421c05b0_0 *a1, struct s_1421c00d0_1 *a2)
{
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_1421c00d0(a1, a2); return;
}

void class_146186910__vf2(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_1421b9400_0 *v7;
    struct s_1421b9400_0 *v8;
    struct s_1421b9400_0 *v9;
    struct s_1421b9400_0 *v10;
    struct s_1421b9400_0 *v11;
    struct s_1421b9400_0 *v12;
    struct s_1421b9400_0 *v13;
    struct s_1421b9400_0 *v14;
    struct s_1421b9400_0 *v15;
    struct s_1421b9400_0 *v16;
    struct s_1421b9400_0 *v17;
    struct s_14591efb0_0 *v18;
    struct s_14591efb0_0 *v19;
    struct s_1421b9400_0 *v20;
    struct s_1421b9400_0 *v21;
    struct s_1421b9400_0 *v22;
    struct s_1421b9400_0 *v23;
    struct s_1421b9400_0 *v24;
    struct s_1421b9400_0 *v25;
    struct s_14591efb0_0 *v26;
    struct s_1421b9400_0 *v27;
    struct s_1421b9400_0 *v28;
    struct s_14591efb0_0 *v29;
    struct s_1421b9400_0 *v30;
    struct s_1421b9400_0 *v31;
    struct s_14591efb0_0 *v32;
    struct s_14591efb0_0 *v33;
    struct s_1421b9400_0 *v34;
    struct s_14591efb0_0 *v35;
    struct s_1421b9400_0 *v36;
    struct s_141f65640_0 *v37;
    struct s_14591efb0_0 *v38;
    struct s_1421b9400_0 *v39;
    struct s_1421b9400_0 *v40;
    struct s_1421b9400_0 *v41;
    struct s_1421b9400_0 *v42;
    struct s_1421b9400_0 *v43;
    struct s_1421b9400_0 *v44;
    struct s_1421b9400_0 *v45;
    struct s_1421b9400_0 *v46;
    struct s_1421b9400_0 *v47;
    struct s_1421b9400_0 *v48;
    struct s_1421b9400_0 *v49;
    struct s_14591efb0_0 *v50;
    struct s_14591efb0_0 *v51;
    struct s_1421b9400_0 *v52;
    struct s_1421b9400_0 *v53;
    struct s_1421b9400_0 *v54;
    struct s_14591efb0_0 *v55;
    struct s_14591efb0_0 *v56;
    struct s_14591efb0_0 *v57;
    struct s_1421b9400_0 *v58;
    struct s_1421b9400_0 *v59;
    struct s_1421b9400_0 *v60;
    struct s_1421b9400_0 *v61;
    struct s_1421b9400_0 *v62;
    struct s_1421b9400_0 *v63;
    struct s_14591efb0_0 *v64;
    struct s_1421b9400_0 *v65;
    struct s_1421b9400_0 *v66;
    struct s_1421b9400_0 *v67;

    sub_14258dc80();
    sub_144116640();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2ffa0));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe6478));
    *(uint64_u *)&g_149e2ffa0 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099930));
    *(uint64_u *)&g_148fe6478 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099938));
    *(uint64_u *)&g_149099930 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099940));
    *(uint64_u *)&g_149099938 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099948));
    *(uint64_u *)&g_149099940 = 0;
    if (v6 != NULL) {
        sub_1421b9400(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099950));
    *(uint64_u *)&g_149099948 = 0;
    if (v7 != NULL) {
        sub_1421b9400(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149251b18));
    *(uint64_u *)&g_149099950 = 0;
    if (v8 != NULL) {
        sub_1421b9400(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3130));
    *(uint64_u *)&g_149251b18 = 0;
    if (v9 != NULL) {
        sub_1421b9400(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3138));
    *(uint64_u *)&g_1492e3130 = 0;
    if (v10 != NULL) {
        sub_1421b9400(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3140));
    *(uint64_u *)&g_1492e3138 = 0;
    if (v11 != NULL) {
        sub_1421b9400(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 56);
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e32d8));
    *(uint64_u *)&g_1492e3140 = 0;
    if (v12 != NULL) {
        sub_1421b9400(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
    }
    *(uint64_u *)&g_1492e32d8 = 0;
    sub_1440f85b0();
    sub_1440f2660();
    sub_143f3c600(__noarg, __noarg);
    sub_1423dd7c0();
    sub_1423de4e0();
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec938));
    if (v13 != NULL) {
        sub_1421b9400(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe2e8));
    *(uint64_u *)&g_14a9ec938 = 0;
    if (v14 != NULL) {
        sub_1421b9400(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec948));
    *(uint64_u *)&g_14abbe2e8 = 0;
    if (v15 != NULL) {
        sub_1421b9400(v15);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_1477be8c0));
    *(uint64_u *)&g_14a9ec948 = 0;
    if (v16 != NULL) {
        sub_1421b9400(v16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec950));
    *(uint64_u *)&g_1477be8c0 = 0;
    if (v17 != NULL) {
        sub_1421b9400(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
    }
    *(uint64_u *)&g_14a9ec950 = 0;
    sub_14333f9b0();
    sub_1440b8450();
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7d90));
    if (v18 != NULL) {
        sub_14591efb0(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14788f8a8));
    *(uint64_u *)&g_1492d7d90 = 0;
    if (v19 != NULL) {
        sub_14591efb0(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498d79a8));
    *(uint64_u *)&g_14788f8a8 = 0;
    if (v20 != NULL) {
        sub_1421b9400(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498d79b0));
    *(uint64_u *)&g_1498d79a8 = 0;
    if (v21 != NULL) {
        sub_1421b9400(v21);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14788f868));
    *(uint64_u *)&g_1498d79b0 = 0;
    if (v22 != NULL) {
        sub_1421b9400(v22);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 56);
    }
    *(uint64_u *)&g_14788f868 = 0;
    sub_1435cb100();
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_148d7aac0));
    if (v23 != NULL) {
        sub_1421b9400(v23);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 56);
    }
    *(uint64_u *)&g_148d7aac0 = 0;
    sub_142bb6ba0();
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8520));
    if (v24 != NULL) {
        sub_1421b9400(v24);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 56);
    }
    v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492deba0));
    *(uint64_u *)&g_1492d8520 = 0;
    if (v25 != NULL) {
        sub_1421b9400(v25);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 56);
    }
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0078));
    *(uint64_u *)&g_1492deba0 = 0;
    if (v26 != NULL) {
        sub_14591efb0(v26);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 56);
    }
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint64_u *)&g_1478b0078 = 0;
    if (v27 != NULL) {
        sub_1421b9400(v27);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 56);
    }
    v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa1a8));
    *(uint64_u *)&g_14ab56668 = 0;
    if (v28 != NULL) {
        sub_1421b9400(v28);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 56);
    }
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
    *(uint64_u *)&g_1499aa1a8 = 0;
    if (v29 != NULL) {
        sub_14591efb0(v29);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 56);
    }
    *(uint64_u *)&g_14ab6c9b0 = 0;
    sub_1438d1920();
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    if (v30 != NULL) {
        sub_1421b9400(v30);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 56);
    }
    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490996a0));
    *(uint64_u *)&g_14ab5d008 = 0;
    if (v31 != NULL) {
        sub_1421b9400(v31);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 56);
    }
    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_147528300));
    *(uint64_u *)&g_1490996a0 = 0;
    if (v32 != NULL) {
        sub_14591efb0(v32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 56);
    }
    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a951408));
    *(uint64_u *)&g_147528300 = 0;
    if (v33 != NULL) {
        sub_14591efb0(v33);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 56);
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492de8e8));
    *(uint64_u *)&g_14a951408 = 0;
    if (v34 != NULL) {
        sub_1421b9400(v34);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 56);
    }
    v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_148765728));
    *(uint64_u *)&g_1492de8e8 = 0;
    if (v35 != NULL) {
        sub_14591efb0(v35);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 56);
    }
    v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58198));
    *(uint64_u *)&g_148765728 = 0;
    if (v36 != NULL) {
        sub_1421b9400(v36);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 56);
    }
    v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e576c8));
    *(uint64_u *)&g_149e58198 = 0;
    sub_141f65640(v37);
    v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e576c8));
    if (v38 != NULL) {
        sub_14591efb0(v38);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 56);
    }
    v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d4f10));
    *(uint64_u *)&g_149e576c8 = 0;
    if (v39 != NULL) {
        sub_1421b9400(v39);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 56);
    }
    v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aae580));
    *(uint64_u *)&g_1476d4f10 = 0;
    if (v40 != NULL) {
        sub_1421b9400(v40);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 56);
    }
    v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476462d0));
    *(uint64_u *)&g_149aae580 = 0;
    if (v41 != NULL) {
        sub_1421b9400(v41);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 56);
    }
    v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974a98));
    *(uint64_u *)&g_1476462d0 = 0;
    if (v42 != NULL) {
        sub_1421b9400(v42);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 56);
    }
    v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_1487703d0));
    *(uint64_u *)&g_149974a98 = 0;
    if (v43 != NULL) {
        sub_1421b9400(v43);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 56);
    }
    v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974aa8));
    *(uint64_u *)&g_1487703d0 = 0;
    if (v44 != NULL) {
        sub_1421b9400(v44);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 56);
    }
    v45 = ((struct class_146628a10 *)(*(ptr_u *)&g_14788fb50));
    *(uint64_u *)&g_149974aa8 = 0;
    if (v45 != NULL) {
        sub_1421b9400(v45);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 56);
    }
    v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe6470));
    *(uint64_u *)&g_14788fb50 = 0;
    if (v46 != NULL) {
        sub_1421b9400(v46);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 56);
    }
    v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec958));
    *(uint64_u *)&g_148fe6470 = 0;
    if (v47 != NULL) {
        sub_1421b9400(v47);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 56);
    }
    *(uint64_u *)&g_14a9ec958 = 0;
    sub_143234750();
    v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02ceb8));
    if (v48 != NULL) {
        sub_1421b9400(v48);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 56);
    }
    v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe67a0));
    *(uint64_u *)&g_14a02ceb8 = 0;
    if (v49 != NULL) {
        sub_1421b9400(v49);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 56);
    }
    v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_149f148f0));
    *(uint64_u *)&g_148fe67a0 = 0;
    if (v50 != NULL) {
        sub_14591efb0(v50);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 56);
    }
    *(uint64_u *)&g_149f148f0 = 0;
    sub_143b96ba0();
    v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5f68));
    if (v51 != NULL) {
        sub_14591efb0(v51);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 56);
    }
    v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed6048));
    *(uint64_u *)&g_147ed5f68 = 0;
    if (v52 != NULL) {
        sub_1421b9400(v52);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 56);
    }
    v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e44dc8));
    *(uint64_u *)&g_147ed6048 = 0;
    if (v53 != NULL) {
        sub_1421b9400(v53);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 56);
    }
    v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe6490));
    *(uint64_u *)&g_149e44dc8 = 0;
    if (v54 != NULL) {
        sub_1421b9400(v54);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 56);
    }
    v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    *(uint64_u *)&g_148fe6490 = 0;
    if (v55 != NULL) {
        sub_14591efb0(v55);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 56);
    }
    *(uint64_u *)&g_14a9e8ad0 = 0;
    sub_1434f2f10();
    v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14788fb98));
    if (v56 != NULL) {
        sub_14591efb0(v56);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 56);
    }
    v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475287e0));
    *(uint64_u *)&g_14788fb98 = 0;
    if (v57 != NULL) {
        sub_14591efb0(v57);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v57, 56);
    }
    v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae20));
    *(uint64_u *)&g_1475287e0 = 0;
    if (v58 != NULL) {
        sub_1421b9400(v58);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 56);
    }
    v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa198));
    *(uint64_u *)&g_1499aae20 = 0;
    if (v59 != NULL) {
        sub_1421b9400(v59);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 56);
    }
    v60 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa1a0));
    *(uint64_u *)&g_1499aa198 = 0;
    if (v60 != NULL) {
        sub_1421b9400(v60);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 56);
    }
    v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa138));
    *(uint64_u *)&g_1499aa1a0 = 0;
    if (v61 != NULL) {
        sub_1421b9400(v61);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 56);
    }
    v62 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa140));
    *(uint64_u *)&g_1499aa138 = 0;
    if (v62 != NULL) {
        sub_1421b9400(v62);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 56);
    }
    v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa148));
    *(uint64_u *)&g_1499aa140 = 0;
    if (v63 != NULL) {
        sub_1421b9400(v63);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 56);
    }
    v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    *(uint64_u *)&g_1499aa148 = 0;
    if (v64 != NULL) {
        sub_14591efb0(v64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v64, 56);
    }
    v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_147613e10));
    *(uint64_u *)&g_148568a78 = 0;
    if (v65 != NULL) {
        sub_1421b9400(v65);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 56);
    }
    v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8140));
    *(uint64_u *)&g_147613e10 = 0;
    if (v66 != NULL) {
        sub_1421b9400(v66);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v66, 56);
    }
    v67 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d81f8));
    *(uint64_u *)&g_1492d8140 = 0;
    if (v67 != NULL) {
        sub_1421b9400(v67);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v67, 56);
    }
    *(uint64_u *)&g_1492d81f8 = 0;
    sub_145822b30(1);
    sub_142c13be0(); return;
}

void sub_1421c11a0(void)
{
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001eb;
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    sub_1421c18c0(); return;
}

uint64_t sub_1421c1220(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;
    struct s_14591efb0_0 *v21;
    struct s_142226b20_0 *v22;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147128880)));
    sub_1421bd2b0();
    sub_1421c13f0();
    v1 = *(uint32_u *)&g_1471288c0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1471288c8;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1471288c4 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1471288a0)));
    *(uint32_u *)&g_147129060 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1471288a0)));
    sub_145386ed0();
    sub_1457f3160();
    sub_1459f1420();
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14712b5f0));
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_14591efb0(v21);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
    }
    v22 = ((struct s_142226b20_0 *)(*(ptr_u *)&g_1471287e8));
    *(uint64_u *)&g_14712b5f0 = 0;
    if (v22 != NULL) {
        sub_142226b10(v22);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 48);
    }
    *(uint64_u *)&g_1471287e8 = 0;
    sub_1423d0c40();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_147128880)))));
}

void sub_1421c13f0(void)
{
    sub_145b78810(); return;
}

void sub_1421c1400(struct s_1421c1400_0 *a1)
{
    struct s_1421c15d0_0 *v1, *v13;
    uint32_t v2, v5, v6, v7, v9, v14;
    uint64_t v3, v11, v12, v15;
    void *v4, *v10;
    struct s_1421c1400_32 *v8;
    uint32_t local_2c;

    v1 = (struct s_1421c15d0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_1421c15d0(v1);
            v1 = ((struct s_1421bfbd0_0 *)(((char *)((void *)v1)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_1421c15d0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    if (a1->f0x34_32 != 0) {
        memset(((void *)(a1->f0x28_64)), 0, (uint64_t)a1->f0x30_32 << 2);
    }
    v4 = ((char *)((void *)a1)) + 16;
    sub_144e3af50(v4);
    if ((~a1->f0x40_32 & 0x3fffff) != 0) {
        if ((uint8_t)sub_144e7ac10(((void *)(a1->f0x38_64))) != 0) {
            v5 = a1->f0x40_32;
            if ((((~v5 & 0x3fffff) != 0) & (uint8_t)sub_1423cfd90(v5)) != 1) {
                v6 = v5;
            } else {
                sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v5);
                v6 = a1->f0x40_32;
            }
            sub_1423d0140(v6, 0);
        }
    }
    v7 = a1->f0x44_32;
    if ((~v7 & 0xfffffff) != 0) {
        v8 = (struct s_1421c1400_32 *)sub_14534bd30(v7);
        sub_14534bd60(((char *)((void *)a1)) + 68, &local_2c);
        v9 = local_2c;
        if ((~v9 & 0x3fffff) != 0) {
            sub_144d9ed60(v8->f0x8_32, v9);
        }
        sub_1423d0060(((char *)((void *)a1)) + 68, 0);
    }
    v10 = (void *)a1->f0x38_64;
    if (v10 != NULL) {
        sub_144fefc30(((char *)(v10)) + 4);
        sub_144fefc30(v10);
        sub_1421c1610(v10);
    }
    v11 = a1->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint128_u *)&a1->f0x28_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 24)));
    v12 = a1->f0x20_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x20_64 = 0;
    sub_144e3af50(v4);
    v13 = (struct s_1421c15d0_0 *)a1->f0x8_64;
    v14 = a1->f0x4_32;
    if (v14 != 0) {
        v15 = (uint64_t)v14 << 5;
        do {
            sub_1421c15d0(v13);
            v13 = ((struct s_1421bfbd0_0 *)(((char *)((void *)v13)) + 32));
            v15 = v15 - 32;
        } while (v15 != 0);
        v13 = (struct s_1421c15d0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1421c15d0(struct s_1421c15d0_0 *a1)
{
    if (a1->f0x0_64 != 0 && a1->f0x8_64 != 0) {
        sub_1421bfbd0(a1, 0);
        a1->f0x10_64 = 0;
        *(uint128_u *)a1 = 0;
    }
    return;
}

void sub_1421c1610(void *a1)
{
    sub_1403e31f0(((struct s_1403e31f0_0 *)(*(uint64_u *)&g_1471287e8)), a1); return;
}

void sub_1421c1620(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v13, v24, v27, v29, v31;
    bool v3, v25, v28, v33, v37;
    void *v5, *v15, *v18, *v21;
    uint64_t v9, v10, v11, v16, v19, v20, v22, v23, v26;
    struct s_1421c1620_32 *v12;
    struct s_1421c1620_34 *v14;
    uint16_t v17;
    int64_t v30, v32, v34, v35, v36;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_1471291d0;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1471291d0, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471291f8;
            v6 = v4 << 4;
            v5 = *(ptr_u *)&g_147129200;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            *(uint64_u *)&local_58[8] = v9;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1471291d0))); return;
            }
            *(uint64_u *)&local_58[8] = *(uint64_u *)&local_58[8] + 16;
            v11 = v10 + 16;
            do {
                v12 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v5)) + v11 + 8)));
                *(ptr_u *)&local_58[16] = v12;
                v13 = v12->f0x4_32;
                if (v13 != 0) {
                    v14 = ((struct s_1421bb9b0_33 *)(*(ptr_u *)(*(uint64_u *)&local_58[16] + 8)));
                    v15 = ((char *)((void *)v14)) + (uint64_t)v13 * 72;
                    do {
                        if (v14->f0x32_16 != 0) {
                            v16 = v14->f0x28_64;
                            if (v16 != 0) {
                                sub_144d9c130(v16);
                            }
                        }
                        v17 = v14->f0x22_16;
                        if (v17 != 0) {
                            v18 = (void *)v14->f0x18_64;
                            v19 = (uint32_t)v17 << 5;
                            v20 = 0;
                            do {
                                v21 = ((char *)(v18)) + v20;
                                if (*(uint16_u *)(((char *)(v21)) + 10) == 0) goto continue_b34;
                                v22 = *(uint64_u *)v21;
                                if (v22 != 0) {
                                    sub_144d9c130(v22);
                                }
                            continue_b34:
                                v20 = v20 + 32;
                            } while (v19 != v20);
                            if (v18 != NULL) {
                                sub_144d9c130(((uint64_t)(v18)));
                            }
                        }
                        if (v14->f0x12_16 == 0) goto continue_b40;
                        v23 = v14->f0x8_64;
                        if (v23 != 0) {
                            sub_144d9c130(v23);
                        }
                    continue_b40:
                        v14 = ((struct s_1421bb9b0_33 *)(((char *)((void *)v14)) + 72));
                    } while (v14 != v15);
                }
                *(uint32_u *)(*(uint64_u *)&local_58[16] + 4) = 0;
                if (v7 == v6) {
                    v24 = v6;
                    goto continue_b49;
                }
                v24 = v7 + 1;
                for (;;) {
                    v25 = v24 == v6;
                    if (v24 >= v6) {
                        if (v25) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_b49;
                    v24 = v24 + 1;
                }
                v24 = v6;
            continue_b49:
                v11 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
                v7 = v24;
            } while (v11 != *(uint64_u *)&local_58[8]);
            sub_140465670(((struct s_14002cd70_36 *)(&g_1471291d0))); return;
        }
        v26 = v1;
        v27 = atomic_cas32((uint64_t)&g_1471291d0, v1, v1 + 0x10000);
        v28 = v1 == v27;
        if (v1 != v27) {
            v1 = v28 ? v26 : (uint64_t)v27;
            continue;
        }
        v29 = ((uint32_t)*(uint64_u *)&g_1471291e0 >> 7) & 0xffffff;
        v30 = *(uint64_u *)&g_1471291e0;
        v31 = v29;
        while (v31 != 0) {
            if (__builtin_expect(!!(v30 < 4294967296), 0)) {
                pause();
                v30 = *(uint64_u *)&g_1471291e0;
            } else {
                v32 = atomic_cas64((uint64_t)&g_1471291e0, (uint64_t)v30, (uint64_t)(v30 + -4294967296));
                v33 = v30 == v32;
                v34 = v33 ? v30 : v32;
                if (v30 == v34) goto L_b16;
                v30 = v34;
            }
            v31 = v31 - 1;
        }
        v35 = *(uint64_u *)&g_1471291e0;
        do {
            *(uint64_u *)local_58 = v35;
            for (; v35 <= 4294967295; v35 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_1471291e0, 1, local_58) != 0) goto L_b16;
            }
            v36 = atomic_cas64((uint64_t)&g_1471291e0, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
            v37 = v35 == v36;
            v35 = v37 ? v35 : v36;
        } while (*(uint64_u *)local_58 != (uint64_t)v35);
    L_b16:
        v1 = v26;
    }
}

void sub_1421c18c0(void)
{
    struct s_1421c18c0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14712b5f8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x28_64;
        sub_1458367a0(((struct class_146187d60 *)(v1)));
        *(uint64_u *)&g_14712b5f8 = 0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        *(uint64_u *)&g_14712b5f8 = 0;
    }
    return;
}
