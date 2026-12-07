#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140037b90.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/audio/audio_140080c20.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140274950.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b00.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/scene/scene_14043a7c0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/animation/animation_140471910.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/scene/scene_1406396e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406c0200.h"
#include "americas/src/sub_story/game/animation/animation_1406c0780.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c08f0.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/audio/audio_14076a160.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/peds/peds_1407c74d0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/animation/animation_140be41a0.h"
#include "americas/src/sub_story/game/audio/audio_140be4460.h"
#include "americas/src/sub_story/game/animation/animation_140be4570.h"
#include "americas/src/sub_story/game/animation/animation_140be4b50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c678c0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109a1c0.h"
#include "americas/src/sub_story/game/peds/peds_14130dc70.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f2620.h"
#include "americas/src/sub_story/game/renderer/renderer_141646fa0.h"
#include "americas/src/sub_story/game/task/ai_141739470.h"
#include "americas/src/sub_story/game/renderer/renderer_14173d950.h"
#include "americas/src/sub_story/game/animation/animation_1418d7250.h"
#include "americas/src/sub_story/game/animation/animation_1418d73b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7abe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/streaming/streaming_141c88f90.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d260.h"
#include "americas/src/sub_story/game/audio/audio_141d2e0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d333c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d110.h"
#include "americas/src/sub_story/game/stats/stats_141d815c0.h"
#include "americas/src/sub_story/game/animation/SecMotionStore.h"
#include "americas/src/sub_story/game/frontend/frontend_141f6dd00.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6e010.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/animation/AnimSceneDictionaryStore.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/animation/animation_1423cb420.h"
#include "americas/src/sub_story/game/animation/animation_1423cc260.h"
#include "americas/src/sub_story/game/animation/animation_1423cc690.h"
#include "americas/src/sub_story/game/streaming/streaming_1423cd4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423cd8e0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdc80.h"
#include "americas/src/sub_story/game/system/system_1423ced30.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/system/system_1443c70f0.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/scene/scene_144f66610.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"
#include "americas/src/sub_story/game/animation/animation_1451c93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/audio/audio_1453762f0.h"
#include "americas/src/sub_story/game/peds/peds_1454067b0.h"
#include "americas/src/sub_story/game/animation/animation_14546a510.h"
#include "americas/src/sub_story/game/animation/animation_145491c30.h"
#include "americas/src/sub_story/game/animation/animation_1455aa720.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aaee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/streaming/streaming_145728270.h"
#include "americas/src/sub_story/game/animation/animation_14572cce0.h"
#include "americas/src/sub_story/game/animation/animation_145829fa0.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"
#include "americas/src/sub_story/game/weapons/weapons_145b220d0.h"
#include "americas/src/sub_story/game/streaming/fwDummyStore.h"
#include "americas/src/sub_story/game/animation/animation_145eaf4b0.h"
#include "americas/src/sub_story/game/animation/animation_145eaf9d0.h"

void sub_1423c3de0(void)
{
    ((struct class_1461ce318 *)((struct class_1461ce318 *)&g_14a210cb8))->dtor(); return;
}

int32_t sub_1423c3df0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1423c3df0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147528598;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1423c3df0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147528590 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1423c3df0_32 *)v4->f0x10_64;
                sub_144fb0750(((void *)(v4->f0x8_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147528598;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147528590;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147528590 = 0;
    *(uint32_u *)&g_1475285a0 = 0;
    *(uint32_u *)&g_147528598 = 0;
    return 0;
}

int32_t sub_1423c3e80(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1423c3e80_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1477e6f58;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1423c3e80_32 *)(*(ptr_u *)(*(uint64_u *)&g_1477e6f50 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1423c3e80_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1477e6f58;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1477e6f50;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1477e6f50 = 0;
    *(uint32_u *)&g_1477e6f60 = 0;
    *(uint32_u *)&g_1477e6f58 = 0;
    return 0;
}

void sub_1423c3f00(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = *(ptr_u *)&g_1498f14b0;
    v2 = *(uint32_u *)&g_1498f14ac;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 24) = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1498f14b0;
    }
    *(uint32_u *)&g_1498f14ac = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1498f14a8 = 0;
    *(uint64_u *)&g_1498f14b0 = 0;
    return;
}

int32_t sub_1423c3f90(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1423c3f90_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1475286e0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1423c3f90_32 *)(*(ptr_u *)(*(uint64_u *)&g_1475286d8 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1423c3f90_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1475286e0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1475286d8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1475286d8 = 0;
    *(uint32_u *)&g_1475286e8 = 0;
    *(uint32_u *)&g_1475286e0 = 0;
    return 0;
}

void sub_1423c4010(void)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v4, v7, v9;

    v1 = *(ptr_u *)&g_147528990;
    v2 = *(uint32_u *)&g_14752898c;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 28) = 0;
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 24) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v8 = ((char *)(v5)) + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 48;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147528990;
    }
    *(uint32_u *)&g_14752898c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147528988 = 0;
    *(uint64_u *)&g_147528990 = 0;
    return;
}

void sub_1423c40d0(void)
{
    struct s_1423cdc80_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_1475289a0));
    v2 = *(uint32_u *)&g_14752899c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_1423cdc80(v1);
            v1 = ((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_1475289a0));
    }
    *(uint32_u *)&g_14752899c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147528998 = 0;
    *(uint64_u *)&g_1475289a0 = 0;
    return;
}

void sub_1423c4140(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1475289ac = 0;
    v1 = *(uint64_u *)&g_1475289b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1475289a8 = 0;
    *(uint64_u *)&g_1475289b0 = 0;
    return;
}

void sub_1423c4180(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_1475289b8)));
    v1 = *(uint64_u *)&g_1475289c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1475289c0 = 0;
    return;
}

void sub_1423c41c0(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_1475289c8)));
    v1 = *(uint64_u *)&g_1475289d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1475289d0 = 0;
    return;
}

void sub_1423c4200(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_1475289d8)));
    v1 = *(uint64_u *)&g_1475289e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1475289e0 = 0;
    return;
}

void sub_1423c4240(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_1475289e8)));
    v1 = *(uint64_u *)&g_1475289f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1475289f0 = 0;
    return;
}

uint64_t sub_1423c4280(void)
{
    return sub_1423cd8e0(((struct s_1423cd4a0_0 *)(&g_14ab3cdf8)));
}

uint64_t sub_1423c4290(void)
{
    return sub_1423cd4a0(((struct s_1423cd4a0_0 *)(&g_148004810)));
}

uint64_t sub_1423c42a0(void)
{
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_148fe3da0))->ctor_13();
}

uint64_t sub_1423c42b0(void)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14a92e898;
    v2 = *(uint32_u *)&g_14a92e894;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = *(uint32_u *)&g_14a92e894 - 1;
                *(uint32_u *)&g_14a92e894 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 4;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14a92e898;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a92e890 = 0;
    *(uint64_u *)&g_14a92e898 = 0;
    v5 = *(uint64_u *)&g_14a92e880;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_u *)&g_14a92e880 = 0;
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14a92e7d0))->ctor_4();
}

uint64_t sub_1423c4340(void)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14a92e7c8;
    v2 = *(uint32_u *)&g_14a92e7c4;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = *(uint32_u *)&g_14a92e7c4 - 1;
                *(uint32_u *)&g_14a92e7c4 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 4;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14a92e7c8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a92e7c0 = 0;
    *(uint64_u *)&g_14a92e7c8 = 0;
    v5 = *(uint64_u *)&g_14a92e7b0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_u *)&g_14a92e7b0 = 0;
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14a92e700))->ctor_4();
}

uint64_t sub_1423c43d0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14764a9c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14764a9c0 = 0;
    *(ptr_u *)&g_14764a970 = (void *)&g_14618dfd0;
    v2 = *(uint64_u *)&g_14764a9b0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&g_14764a9b0 = 0;
    *(ptr_u *)&g_14764a970 = (void *)&g_1461d17f0;
    sub_1458f4f90(((struct class_14618dfd0 *)(&g_14764a970)));
    *(ptr_u *)&g_14764a920 = (void *)&g_14658fe50;
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_14764a938)));
}

uint64_t sub_1423c4460(void)
{
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14abbdf18))->ctor_12();
}

uint64_t sub_1423c4470(void)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14a92e968;
    v2 = *(uint32_u *)&g_14a92e964;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = *(uint32_u *)&g_14a92e964 - 1;
                *(uint32_u *)&g_14a92e964 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 4;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14a92e968;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a92e960 = 0;
    *(uint64_u *)&g_14a92e968 = 0;
    v5 = *(uint64_u *)&g_14a92e950;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_u *)&g_14a92e950 = 0;
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14a92e8a0))->ctor_4();
}

void sub_1423c4500(void)
{
    void *v1, *v3, *v11, *v13;
    uint32_t v2, v12;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v14, v15, v16;

    v1 = *(ptr_u *)&g_149df79d8;
    v2 = *(uint32_u *)&g_149df79d4;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 8;
        v4 = (uint64_t)v2 << 4;
        do {
            sub_144fefc30(((char *)(v3)) + 4);
            sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_149df79d8;
    }
    *(uint32_u *)&g_149df79d4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149df79d0 = 0;
    *(uint64_u *)&g_149df79d8 = 0;
    *(uint32_u *)&g_149df79c4 = 0;
    v5 = *(uint64_u *)&g_149df79c8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_149df79c0 = 0;
    *(uint64_u *)&g_149df79c8 = 0;
    *(uint32_u *)&g_149df79b4 = 0;
    v6 = *(uint64_u *)&g_149df79b8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_149df79b0 = 0;
    *(uint64_u *)&g_149df79b8 = 0;
    sub_1423cc070();
    v7 = *(uint64_u *)&g_149df79a0;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_149df79a0 = 0;
    *(uint32_u *)&g_149df798c = 0;
    v8 = *(uint64_u *)&g_149df7990;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_149df7988 = 0;
    *(uint64_u *)&g_149df7990 = 0;
    *(uint32_u *)&g_149df797c = 0;
    v9 = *(uint64_u *)&g_149df7980;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_149df7978 = 0;
    *(uint64_u *)&g_149df7980 = 0;
    *(uint32_u *)&g_149df796c = 0;
    v10 = *(uint64_u *)&g_149df7970;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_149df7968 = 0;
    *(uint64_u *)&g_149df7970 = 0;
    v11 = *(ptr_u *)&g_149df7940;
    v12 = *(uint32_u *)&g_149df793c;
    if (v12 != 0) {
        v13 = ((char *)(v11)) + 4;
        v14 = (uint64_t)v12 << 3;
        do {
            sub_144fefc30(v13);
            v13 = ((char *)(v13)) + 8;
            v14 = v14 - 8;
        } while (v14 != 0);
        v11 = *(ptr_u *)&g_149df7940;
    }
    *(uint32_u *)&g_149df793c = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    *(uint32_u *)&g_149df7938 = 0;
    *(uint64_u *)&g_149df7940 = 0;
    sub_14076a160();
    v15 = *(uint64_u *)&g_149df7930;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&g_149df7928 = 0;
    *(uint64_u *)&g_149df7930 = 0;
    *(uint32_u *)&g_149df791c = 0;
    v16 = *(uint64_u *)&g_149df7920;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&g_149df7918 = 0;
    *(uint64_u *)&g_149df7920 = 0;
    return;
}

uint64_t sub_1423c4720(void)
{
    void *v1;
    uint32_t v2, v3, v4;

    *(ptr_u *)&g_1476b9178 = (void *)&g_1461d0390;
    v1 = *(ptr_u *)&g_1476b9248;
    v2 = *(uint32_u *)&g_1476b9244;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = *(uint32_u *)&g_1476b9244 - 1;
                *(uint32_u *)&g_1476b9244 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_1476b9248;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1476b9240 = 0;
    *(uint64_u *)&g_1476b9248 = 0;
    return ((struct class_1461d04b0 *)((struct class_1461d04b0 *)&g_1476b9178))->dtor();
}

uint64_t sub_1423c47b0(void)
{
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14800a038))->ctor_11();
}

void sub_1423c47c0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14788fbec = 0;
    v1 = *(uint64_u *)&g_14788fbf0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14788fbf8)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14788fbe8 = 12;
    *(uint64_u *)&g_14788fbf0 = 0;
    *(uint32_u *)&g_14788fbac = 0;
    v2 = *(uint64_u *)&g_14788fbb0;
    if (((v2 == 0) | (v2 == (uint64_t)&g_14788fbb8)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14788fba8 = 12;
    *(uint64_u *)&g_14788fbb0 = 0;
    return;
}

void sub_1423c4850(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147528c28 != 0) {
        v1 = *(uint64_u *)&g_147528c18;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

uint64_t sub_1423c4870(void)
{
    return ((struct class_1461ced80 *)((struct class_1461ced80 *)&g_14a024230))->dtor();
}

void sub_1423c4880(void)
{
    uint64_t v1;

    sub_141d2e0b0();
    v1 = *(uint64_u *)&g_147528c38;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147528c30 = 0;
    *(uint64_u *)&g_147528c38 = 0;
    return;
}

uint64_t sub_1423c48c0(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_147c21b90)));
    v1 = *(uint64_u *)&g_147c21b98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c21b98 = 0;
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147c21ac8))->ctor_9();
}

uint64_t sub_1423c4900(void)
{
    *(ptr_u *)&g_14a955178 = (void *)&g_1461d0fe0;
    sub_1423c97f0(((struct s_1408477a0_0 *)(&g_14a958260)));
    return ((struct class_1461d1130 *)((struct class_1461d1130 *)&g_14a955178))->ctor();
}

void sub_1423c4940(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_147528c78))); return;
}

uint64_t sub_1423c4950(void)
{
    uint64_t v1;

    sub_1423c7ac0(((struct s_140003fc0_0 *)(&g_1493f67c0)));
    sub_1423c7bb0(((struct s_140003fc0_0 *)(&g_1493f6760)));
    sub_14087d240(((struct s_1400598b0_0 *)(&g_1493f6750)));
    v1 = *(uint64_u *)&g_1493f6758;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1493f6758 = 0;
    return ((struct class_1461d1380 *)((struct class_1461d1380 *)&g_1493f3668))->ctor();
}

void sub_1423c49b0(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_147528c90))); return;
}

void sub_1423c49c0(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_147528ca8))); return;
}

uint64_t sub_1423c49d0(void)
{
    void *v1;
    uint32_t v2, v3, v4;

    *(ptr_u *)&g_14a02dd78 = (void *)&g_1461d15c0;
    v1 = *(ptr_u *)&g_14a02de48;
    v2 = *(uint32_u *)&g_14a02de44;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = *(uint32_u *)&g_14a02de44 - 1;
                *(uint32_u *)&g_14a02de44 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14a02de48;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a02de40 = 0;
    *(uint64_u *)&g_14a02de48 = 0;
    return ((struct class_1461d16e0 *)((struct class_1461d16e0 *)&g_14a02dd78))->dtor();
}

uint64_t sub_1423c4a60(void)
{
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1480046d8))->ctor_6();
}

void sub_1423c4a70(void)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = *(ptr_u *)&g_147528c50;
    v2 = *(uint32_u *)&g_147528c4c;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0xfffffff) != 0) {
                *(uint32_u *)v1 = 0xfffffff;
                v4 = *(uint32_u *)&g_147528c4c - 1;
                *(uint32_u *)&g_147528c4c = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 160;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147528c50;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147528c48 = 0;
    *(uint64_u *)&g_147528c50 = 0;
    return;
}

void sub_1423c4ae0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_141d1d260_0 *v5;

    v1 = *(ptr_u *)&g_147528ce8;
    v2 = *(uint32_u *)&g_147528ce4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct class_1465e5e40 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_141d1d260(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 160);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147528ce8;
    }
    *(uint32_u *)&g_147528ce4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147528ce0 = 0;
    *(uint64_u *)&g_147528ce8 = 0;
    return;
}

uint64_t sub_1423c4b70(void)
{
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bdf9f0))->ctor_5();
}

uint64_t sub_1423c4b80(void)
{
    return sub_1423c56a0(((struct s_1423c56a0_0 *)(&g_14aad3da0)));
}

uint64_t sub_1423c4b90(void)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = *(ptr_u *)&g_14ab42f60;
    v2 = *(uint32_u *)&g_14ab42f5c;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = *(uint32_u *)&g_14ab42f5c - 1;
                *(uint32_u *)&g_14ab42f5c = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 4;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14ab42f60;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14ab42f58 = 0;
    *(uint64_u *)&g_14ab42f60 = 0;
    v5 = *(uint64_u *)&g_14ab42f48;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14ab42f3c = 0;
    *(uint128_u *)&g_14ab42f48 = 0;
    v6 = *(uint64_u *)&g_14ab42f40;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_14ab42f38 = 0;
    *(uint64_u *)&g_14ab42f40 = 0;
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_14ab42e88))->ctor_4();
}

uint64_t sub_1423c4c50(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1484208c0 = (void *)&g_1461cf8d0;
    v1 = *(uint64_u *)&g_148420970;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_148420970 = 0;
    return ((struct class_1461d1af0 *)((struct class_1461d1af0 *)&g_1484208c0))->dtor();
}

uint64_t sub_1423c4c90(void)
{
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1476d5be8))->ctor_3();
}

uint64_t sub_1423c4ca0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_148420980 = (void *)&g_1461cfb10;
    v1 = *(uint64_u *)&g_148420a30;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_148420a30 = 0;
    return ((struct class_1461d1d10 *)((struct class_1461d1d10 *)&g_148420980))->dtor();
}

uint64_t sub_1423c4ce0(void)
{
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1498d5718))->ctor_2();
}

void sub_1423c4cf0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (*(uint16_u *)&g_1477aebe2 != 0) {
        v1 = *(uint64_u *)&g_1477aebd8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1477aebd2 != 0) {
        v2 = *(uint64_u *)&g_1477aebc8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_1477aebc2 != 0) {
        v3 = *(uint64_u *)&g_1477aebb8;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_1477aebb2 != 0) {
        v4 = *(uint64_u *)&g_1477aeba8;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_1477aeba2 != 0) {
        v5 = *(uint64_u *)&g_1477aeb98;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_1477aeb92 != 0) {
        v6 = *(uint64_u *)&g_1477aeb88;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_1477aeb82 != 0) {
        v7 = *(uint64_u *)&g_1477aeb78;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_1477aeb72 != 0) {
        v8 = *(uint64_u *)&g_1477aeb68;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_1477aeb62 != 0) {
        v9 = *(uint64_u *)&g_1477aeb58;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}

void sub_1423c4e00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14753d370;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14753d370 = 0;
    *(uint32_u *)&g_14753d378 = 0;
    return;
}

int32_t sub_1423c4e30(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_14765b160)));
}

void sub_1423c4e40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14758a000;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14758a000 = 0;
    *(uint32_u *)&g_14758a008 = 0;
    return;
}

void sub_1423c4e70(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14758a01c = 0;
    v1 = *(uint64_u *)&g_14758a020;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14758a018 = 0;
    *(uint64_u *)&g_14758a020 = 0;
    return;
}

uint64_t sub_1423c4eb0(void)
{
    return sub_1423c4ec0(((struct s_1404cfaa0_0 *)(&g_14758f9c0)));
}

uint128_t sub_1423c4ec0(struct s_1423c4ec0_0 *a1)
{
    uint64_t v1;
    struct s_1423c4ec0_32 *v2;

    v1 = a1->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (struct s_1423c4ec0_32 *)a1->f0x240_64;
    if (v2 != NULL) {
        CloseHandle(((void *)(v2->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 176) = 0;
    return 0;
}

uint64_t class_14658fe50::ctor_2()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d1e20));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

void *class_1461d1e20::vf2(void *a2, struct s_140007210_32 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v7, v8;
    void *v4, *v6;

    v1 = a3->f0x8_64;
    v2 = *(uint32_u *)(this->f0x90_64 + ((v1 % this->f0x98_32) << 2));
    if (__builtin_expect(!!(v2 == -1), 1)) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = (void *)this->f0x80_64;
    v5 = v2;
    for (;;) {
        v6 = ((char *)(v4)) + ((uint64_t)v5 << 4);
        if (*(uint64_u *)v6 == v1) break;
        v7 = *(uint32_u *)(((char *)(v6)) + 12);
        if (v7 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(((char *)(v6)) + 8);
    if (v8 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((this->f0xc_32 & 0x3f) << 22) | (v8 & 0x3fffff);
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

struct class_14658fe50 *sub_1423c4fe0(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 184);
    }
    return a1;
}

struct s_1450f7570_16 *sub_1423c5010(uint64_t a1, uint64_t a2, struct s_1423c5010_2 *a3)
{
    struct s_1423c5010_32 *v1;
    struct class_1465f6fa8 *v2;
    uint8_t local_30[24];

    v1 = (struct s_1423c5010_32 *)a3->f0x0_64;
    v2 = (struct class_1465f6fa8 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_30)), v1, a3->f0x10_64, a3->f0x8_32);
    if (v2 != NULL) {
        ((struct class_1465f6fa8 *)(v2))->ctor(local_30);
    }
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_30[16]);
}

uint64_t class_1461d1d10::dtor()
{
    this->vt = ((struct class_1461d1d10_vtbl *)((void *)&g_1461d1d10));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_1461d1d10_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

void *sub_1423c50c0(struct s_1423c50c0_0 *a1, void *a2, struct s_1423c50c0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v7, v8;
    void *v4, *v6;

    v1 = a3->f0x8_64;
    v2 = *(uint32_u *)(a1->f0x90_64 + ((v1 % a1->f0x98_32) << 2));
    if (__builtin_expect(!!(v2 == -1), 1)) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = (void *)a1->f0x80_64;
    v5 = v2;
    for (;;) {
        v6 = ((char *)(v4)) + ((uint64_t)v5 << 4);
        if (*(uint64_u *)v6 == v1) break;
        v7 = *(uint32_u *)(((char *)(v6)) + 12);
        if (v7 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(((char *)(v6)) + 8);
    if (v8 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((a1->f0xc_32 & 0x3f) << 22) | (v8 & 0x3fffff);
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

uint64_t sub_1423c5140(struct s_1423c5140_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v9, v11, v13, v15;
    int32_t v3, v4, v5, v10, v14;
    void *v8;
    uint8_t v12;
    bool v16;

    v1 = ((uint64_t)(sub_144da24a0(a1, a2)));
    v2 = a1->f0x80_64;
    if (((v2 != 0) & (a1->f0x90_64 != 0)) == 1) {
        v3 = a1->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = (uint64_t)v3 << 4;
            v7 = 0;
            do {
                v8 = (void *)(v2 + v7);
                v9 = *(uint64_u *)v8;
                if (v9 != 0 && *(uint32_u *)(((char *)(v8)) + 8) == v5) {
                    v2 = sub_142226ec0(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), v9);
                    goto L_b8;
                }
                v7 = v7 + 16;
            } while (v6 != v7);
        }
    }
L_b8:
    if (v1 == 0) {
        return v2;
    }
    v10 = (v1 - a1->f0x38_64) / a1->f0x40_32;
    v11 = a1->f0x60_64 + (v10 >> 3);
    v12 = atomic_and8(v11, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7)));
    v13 = a1->f0x58_64;
    v14 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(a1->f0x38_64 + a1->f0x40_32 * v10) = v13;
        v15 = atomic_cas64((uint64_t)&a1->f0x58_64, v13, ((v13 & 0xffffffff00000000) | v10) + 0x100000000);
        v16 = v13 == v15;
        v2 = v16 ? v13 : v15;
        if (v13 != v15) {
            v13 = v2;
        } else {
            break;
        }
    }
    if (a1->f0x50_64 != 0) {
        return sub_140189080(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), ((void *)(v1)));
    }
    return v2;
}

struct class_1461cfb10 *class_1461cfb10::deleting_dtor(uint32_t a2)
{
    struct class_1461cfb10 *self = this;
    uint64_t v1;

    self->vt = ((struct class_1461cfb10_vtbl *)((void *)&g_1461cfb10));
    v1 = self->f0xb0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0xb0_64 = 0;
    ((struct class_1461d1d10 *)((struct class_1461d1d10 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 192);
    }
    return self;
}

int8_t sub_1423c52c0(uint64_t a1, int32_t a2)
{
    return a2 < 6;
}

uint64_t class_14658fe50::ctor_3()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d1c00));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct class_14658fe50 *sub_1423c5320(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_3();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}

int8_t sub_1423c5350(uint64_t a1, int32_t a2)
{
    return a2 < 7;
}

uint64_t class_1461d1af0::dtor()
{
    this->vt = ((struct class_1461d1af0_vtbl *)((void *)&g_1461d1af0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_1461d1af0_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct class_1461cf8d0 *class_1461cf8d0::deleting_dtor(uint32_t a2)
{
    struct class_1461cf8d0 *self = this;
    uint64_t v1;

    self->vt = ((struct class_1461cf8d0_vtbl *)((void *)&g_1461cf8d0));
    v1 = self->f0xb0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0xb0_64 = 0;
    ((struct class_1461d1af0 *)((struct class_1461d1af0 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 192);
    }
    return self;
}

uint64_t class_14658fe50::ctor_4()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d0050));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct class_14658fe50 *sub_1423c5460(struct class_14658fe50 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = (void *)a1->f0xd8_64;
    v2 = a1->f0xd4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = a1->f0xd4_32 - 1;
                a1->f0xd4_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 4;
        } while (v3 != 0);
        v1 = (void *)a1->f0xd8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    v5 = a1->f0xc0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xb4_32 = 0;
    *(uint128_u *)&a1->f0xc0_64 = 0;
    v6 = a1->f0xb8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    ((struct class_14658fe50 *)(a1))->ctor_4();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 224);
    }
    return a1;
}

struct s_1450f7570_16 *sub_1423c5540(uint64_t a1, uint64_t a2, struct s_1423c5540_2 *a3)
{
    struct s_1423c5540_32 *v1;
    struct class_146623780 *v2;
    uint64_t v3, v4;
    uint8_t local_40[24];

    v1 = (struct s_1423c5540_32 *)a3->f0x0_64;
    v2 = (struct class_146623780 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_40)), v1, a3->f0x10_64, a3->f0x8_32);
    if (v2 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v2))->ctor_14();
        v2->vt = ((struct class_146623780_vtbl *)((void *)&g_146623780));
        sub_144da62a0(((void *)(*(uint64_u *)local_40)), ((char *)((void *)v2)) + 32);
        sub_140324ef0(((void *)(*(uint64_u *)local_40)), ((char *)((void *)v2)) + 48);
        if (v2->f0x38_16 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                sub_140324f20(((void *)(v2->f0x30_64 + v3)));
                v4 = v4 + 1;
                v3 = v3 + 8;
            } while (v4 < v2->f0x38_16);
        }
    }
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_40[16]);
}

void sub_1423c55f0(uint64_t a1, struct s_1423c55f0_1 *a2)
{
    struct s_1423c55f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1423c55f0_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x18_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        a2->f0x10_64 = 0;
    }
    return;
}

int32_t sub_1423c5630(struct s_1423c5630_0 *a1, uint32_t a2, struct s_1423c5630_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5;
    uint32_t local_28;
    uint32_t local_24;

    sub_144e6ff70(a1, a2, a3);
    sub_14130dc70(((void *)(a1->f0xb8_64)), &local_24, a2);
    v1 = local_24;
    v2 = ~v1;
    if ((v2 & 0x3fffff) == 0) {
        v3 = v2;
    } else {
        sub_144d9edb0(a1->f0x8_32, &local_28, v1);
        v4 = a3->f0x4_32;
        if (v4 == a3->f0x0_32) {
            v3 = v4;
        } else {
            v5 = local_28;
            a3->f0x4_32 = v4 + 1;
            *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v4 << 2) + 8) = v5;
            v3 = v4;
        }
    }
    return v3;
}

uint64_t sub_1423c56a0(struct s_1423c56a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47,
        v50, v53, v56, v59, v60, v63, v66, v69, v72, v75, v78, v81, v84, v87, v90, v93, v96, v99, v102,
        v105, v108, v111, v112, v115, v118, v121, v124, v127, v130, v133, v136, v139, v142, v145, v148,
        v151, v154, v157, v160, v163, v164, v167, v170, v173, v176, v179, v182, v185, v188, v191, v194,
        v197, v200, v203, v206, v209, v212;
    void *v5, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25, *v27, *v28, *v30,
        *v31, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48, *v49, *v51, *v52, *v54,
        *v55, *v57, *v61, *v62, *v64, *v65, *v67, *v68, *v70, *v71, *v73, *v74, *v76, *v77, *v79, *v80,
        *v82, *v83, *v85, *v86, *v88, *v89, *v91, *v92, *v94, *v95, *v97, *v98, *v100, *v101, *v103, *v104,
        *v106, *v107, *v109, *v113, *v114, *v116, *v117, *v119, *v120, *v122, *v123, *v125, *v126, *v128,
        *v129, *v131, *v132, *v134, *v135, *v137, *v138, *v140, *v141, *v143, *v144, *v146, *v147, *v149,
        *v150, *v152, *v153, *v155, *v156, *v158, *v159, *v161, *v165, *v166, *v168, *v169, *v171, *v172,
        *v174, *v175, *v177, *v178, *v180, *v181, *v183, *v184, *v186, *v187, *v189, *v190, *v192, *v193,
        *v195, *v196, *v198, *v199, *v201, *v202, *v204, *v205, *v207, *v208, *v210, *v211;
    uint32_t v6, v58, v110, v162;

    v1 = a1->f0x2b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&a1->f0x2b0_64 = 0;
    v2 = a1->f0x2a0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&a1->f0x2a0_64 = 0;
    v3 = a1->f0x290_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_u *)&a1->f0x290_64 = 0;
    sub_145b220d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 640)));
    v4 = a1->f0x288_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x288_64 = 0;
    v5 = (void *)a1->f0x278_64;
    v6 = a1->f0x270_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 400;
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 24)));
                v10 = ((char *)(v9)) + 32;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint64_u *)v10 = 0;
            }
            v12 = ((char *)(v9)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 48)));
                v13 = ((char *)(v9)) + 56;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint64_u *)v13 = 0;
            }
            v15 = ((char *)(v9)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 72)));
                v16 = ((char *)(v9)) + 80;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint64_u *)v16 = 0;
            }
            v18 = ((char *)(v9)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 96)));
                v19 = ((char *)(v9)) + 104;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint64_u *)v19 = 0;
            }
            v21 = ((char *)(v9)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 120)));
                v22 = ((char *)(v9)) + 128;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint64_u *)v22 = 0;
            }
            v24 = ((char *)(v9)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 144)));
                v25 = ((char *)(v9)) + 152;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint64_u *)v25 = 0;
            }
            v27 = ((char *)(v9)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 168)));
                v28 = ((char *)(v9)) + 176;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint64_u *)v28 = 0;
            }
            v30 = ((char *)(v9)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 192)));
                v31 = ((char *)(v9)) + 200;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint64_u *)v31 = 0;
            }
            v33 = ((char *)(v9)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 216)));
                v34 = ((char *)(v9)) + 224;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint64_u *)v34 = 0;
            }
            v36 = ((char *)(v9)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 240)));
                v37 = ((char *)(v9)) + 248;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint64_u *)v37 = 0;
            }
            v39 = ((char *)(v9)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 264)));
                v40 = ((char *)(v9)) + 272;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint64_u *)v40 = 0;
            }
            v42 = ((char *)(v9)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 288)));
                v43 = ((char *)(v9)) + 296;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint64_u *)v43 = 0;
            }
            v45 = ((char *)(v9)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 312)));
                v46 = ((char *)(v9)) + 320;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint64_u *)v46 = 0;
            }
            v48 = ((char *)(v9)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 336)));
                v49 = ((char *)(v9)) + 344;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint64_u *)v49 = 0;
            }
            v51 = ((char *)(v9)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 360)));
                v52 = ((char *)(v9)) + 368;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint64_u *)v52 = 0;
            }
            v54 = ((char *)(v9)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b74;
            *(uint8_t *)v54 = 128;
            sub_145829fa0(((struct s_1400598b0_0 *)(((char *)(v9)) + 384)));
            v55 = ((char *)(v9)) + 392;
            v56 = *(uint64_u *)v55;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            *(uint64_u *)v55 = 0;
        continue_b74:
            v8 = v8 + 400;
        } while (v7 != v8);
        v5 = (void *)a1->f0x278_64;
    }
    a1->f0x274_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x270_32 = 0;
    a1->f0x278_64 = 0;
    v57 = (void *)a1->f0x268_64;
    v58 = a1->f0x260_32;
    if (v58 != 0) {
        v59 = (uint64_t)v58 * 400;
        v60 = 0;
        do {
            v61 = ((char *)(v57)) + v60;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                *(uint32_u *)(((char *)(v61)) + 28) = 0;
                v62 = ((char *)(v61)) + 32;
                v63 = *(uint64_u *)v62;
                if (v63 != 0) {
                    sub_144d9c130(v63);
                }
                *(uint32_u *)(((char *)(v61)) + 24) = 0;
                *(uint64_u *)v62 = 0;
            }
            v64 = ((char *)(v61)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                *(uint32_u *)(((char *)(v61)) + 52) = 0;
                v65 = ((char *)(v61)) + 56;
                v66 = *(uint64_u *)v65;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                *(uint32_u *)(((char *)(v61)) + 48) = 0;
                *(uint64_u *)v65 = 0;
            }
            v67 = ((char *)(v61)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                *(uint32_u *)(((char *)(v61)) + 76) = 0;
                v68 = ((char *)(v61)) + 80;
                v69 = *(uint64_u *)v68;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                *(uint32_u *)(((char *)(v61)) + 72) = 0;
                *(uint64_u *)v68 = 0;
            }
            v70 = ((char *)(v61)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                *(uint32_u *)(((char *)(v61)) + 100) = 0;
                v71 = ((char *)(v61)) + 104;
                v72 = *(uint64_u *)v71;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                *(uint32_u *)(((char *)(v61)) + 96) = 0;
                *(uint64_u *)v71 = 0;
            }
            v73 = ((char *)(v61)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                *(uint32_u *)(((char *)(v61)) + 124) = 0;
                v74 = ((char *)(v61)) + 128;
                v75 = *(uint64_u *)v74;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                *(uint32_u *)(((char *)(v61)) + 120) = 0;
                *(uint64_u *)v74 = 0;
            }
            v76 = ((char *)(v61)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
                *(uint32_u *)(((char *)(v61)) + 148) = 0;
                v77 = ((char *)(v61)) + 152;
                v78 = *(uint64_u *)v77;
                if (v78 != 0) {
                    sub_144d9c130(v78);
                }
                *(uint32_u *)(((char *)(v61)) + 144) = 0;
                *(uint64_u *)v77 = 0;
            }
            v79 = ((char *)(v61)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
                *(uint32_u *)(((char *)(v61)) + 172) = 0;
                v80 = ((char *)(v61)) + 176;
                v81 = *(uint64_u *)v80;
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                *(uint32_u *)(((char *)(v61)) + 168) = 0;
                *(uint64_u *)v80 = 0;
            }
            v82 = ((char *)(v61)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
                *(uint32_u *)(((char *)(v61)) + 196) = 0;
                v83 = ((char *)(v61)) + 200;
                v84 = *(uint64_u *)v83;
                if (v84 != 0) {
                    sub_144d9c130(v84);
                }
                *(uint32_u *)(((char *)(v61)) + 192) = 0;
                *(uint64_u *)v83 = 0;
            }
            v85 = ((char *)(v61)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
                *(uint32_u *)(((char *)(v61)) + 220) = 0;
                v86 = ((char *)(v61)) + 224;
                v87 = *(uint64_u *)v86;
                if (v87 != 0) {
                    sub_144d9c130(v87);
                }
                *(uint32_u *)(((char *)(v61)) + 216) = 0;
                *(uint64_u *)v86 = 0;
            }
            v88 = ((char *)(v61)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
                *(uint32_u *)(((char *)(v61)) + 244) = 0;
                v89 = ((char *)(v61)) + 248;
                v90 = *(uint64_u *)v89;
                if (v90 != 0) {
                    sub_144d9c130(v90);
                }
                *(uint32_u *)(((char *)(v61)) + 240) = 0;
                *(uint64_u *)v89 = 0;
            }
            v91 = ((char *)(v61)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
                *(uint32_u *)(((char *)(v61)) + 268) = 0;
                v92 = ((char *)(v61)) + 272;
                v93 = *(uint64_u *)v92;
                if (v93 != 0) {
                    sub_144d9c130(v93);
                }
                *(uint32_u *)(((char *)(v61)) + 264) = 0;
                *(uint64_u *)v92 = 0;
            }
            v94 = ((char *)(v61)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
                *(uint32_u *)(((char *)(v61)) + 292) = 0;
                v95 = ((char *)(v61)) + 296;
                v96 = *(uint64_u *)v95;
                if (v96 != 0) {
                    sub_144d9c130(v96);
                }
                *(uint32_u *)(((char *)(v61)) + 288) = 0;
                *(uint64_u *)v95 = 0;
            }
            v97 = ((char *)(v61)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
                *(uint32_u *)(((char *)(v61)) + 316) = 0;
                v98 = ((char *)(v61)) + 320;
                v99 = *(uint64_u *)v98;
                if (v99 != 0) {
                    sub_144d9c130(v99);
                }
                *(uint32_u *)(((char *)(v61)) + 312) = 0;
                *(uint64_u *)v98 = 0;
            }
            v100 = ((char *)(v61)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
                *(uint32_u *)(((char *)(v61)) + 340) = 0;
                v101 = ((char *)(v61)) + 344;
                v102 = *(uint64_u *)v101;
                if (v102 != 0) {
                    sub_144d9c130(v102);
                }
                *(uint32_u *)(((char *)(v61)) + 336) = 0;
                *(uint64_u *)v101 = 0;
            }
            v103 = ((char *)(v61)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
                *(uint32_u *)(((char *)(v61)) + 364) = 0;
                v104 = ((char *)(v61)) + 368;
                v105 = *(uint64_u *)v104;
                if (v105 != 0) {
                    sub_144d9c130(v105);
                }
                *(uint32_u *)(((char *)(v61)) + 360) = 0;
                *(uint64_u *)v104 = 0;
            }
            v106 = ((char *)(v61)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v106)) goto continue_b144;
            *(uint8_t *)v106 = 128;
            *(uint32_u *)(((char *)(v61)) + 388) = 0;
            v107 = ((char *)(v61)) + 392;
            v108 = *(uint64_u *)v107;
            if (v108 != 0) {
                sub_144d9c130(v108);
            }
            *(uint32_u *)(((char *)(v61)) + 384) = 0;
            *(uint64_u *)v107 = 0;
        continue_b144:
            v60 = v60 + 400;
        } while (v59 != v60);
        v57 = (void *)a1->f0x268_64;
    }
    a1->f0x264_32 = 0;
    if (v57 != NULL) {
        sub_144d9c130(((uint64_t)(v57)));
    }
    a1->f0x260_32 = 0;
    a1->f0x268_64 = 0;
    v109 = (void *)a1->f0x238_64;
    v110 = a1->f0x230_32;
    if (v110 != 0) {
        v111 = (uint64_t)v110 * 400;
        v112 = 0;
        do {
            v113 = ((char *)(v109)) + v112;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
                *(uint32_u *)(((char *)(v113)) + 28) = 0;
                v114 = ((char *)(v113)) + 32;
                v115 = *(uint64_u *)v114;
                if (v115 != 0) {
                    sub_144d9c130(v115);
                }
                *(uint32_u *)(((char *)(v113)) + 24) = 0;
                *(uint64_u *)v114 = 0;
            }
            v116 = ((char *)(v113)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
                *(uint32_u *)(((char *)(v113)) + 52) = 0;
                v117 = ((char *)(v113)) + 56;
                v118 = *(uint64_u *)v117;
                if (v118 != 0) {
                    sub_144d9c130(v118);
                }
                *(uint32_u *)(((char *)(v113)) + 48) = 0;
                *(uint64_u *)v117 = 0;
            }
            v119 = ((char *)(v113)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
                *(uint32_u *)(((char *)(v113)) + 76) = 0;
                v120 = ((char *)(v113)) + 80;
                v121 = *(uint64_u *)v120;
                if (v121 != 0) {
                    sub_144d9c130(v121);
                }
                *(uint32_u *)(((char *)(v113)) + 72) = 0;
                *(uint64_u *)v120 = 0;
            }
            v122 = ((char *)(v113)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
                *(uint32_u *)(((char *)(v113)) + 100) = 0;
                v123 = ((char *)(v113)) + 104;
                v124 = *(uint64_u *)v123;
                if (v124 != 0) {
                    sub_144d9c130(v124);
                }
                *(uint32_u *)(((char *)(v113)) + 96) = 0;
                *(uint64_u *)v123 = 0;
            }
            v125 = ((char *)(v113)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
                *(uint32_u *)(((char *)(v113)) + 124) = 0;
                v126 = ((char *)(v113)) + 128;
                v127 = *(uint64_u *)v126;
                if (v127 != 0) {
                    sub_144d9c130(v127);
                }
                *(uint32_u *)(((char *)(v113)) + 120) = 0;
                *(uint64_u *)v126 = 0;
            }
            v128 = ((char *)(v113)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
                *(uint32_u *)(((char *)(v113)) + 148) = 0;
                v129 = ((char *)(v113)) + 152;
                v130 = *(uint64_u *)v129;
                if (v130 != 0) {
                    sub_144d9c130(v130);
                }
                *(uint32_u *)(((char *)(v113)) + 144) = 0;
                *(uint64_u *)v129 = 0;
            }
            v131 = ((char *)(v113)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
                *(uint32_u *)(((char *)(v113)) + 172) = 0;
                v132 = ((char *)(v113)) + 176;
                v133 = *(uint64_u *)v132;
                if (v133 != 0) {
                    sub_144d9c130(v133);
                }
                *(uint32_u *)(((char *)(v113)) + 168) = 0;
                *(uint64_u *)v132 = 0;
            }
            v134 = ((char *)(v113)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
                *(uint32_u *)(((char *)(v113)) + 196) = 0;
                v135 = ((char *)(v113)) + 200;
                v136 = *(uint64_u *)v135;
                if (v136 != 0) {
                    sub_144d9c130(v136);
                }
                *(uint32_u *)(((char *)(v113)) + 192) = 0;
                *(uint64_u *)v135 = 0;
            }
            v137 = ((char *)(v113)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
                *(uint32_u *)(((char *)(v113)) + 220) = 0;
                v138 = ((char *)(v113)) + 224;
                v139 = *(uint64_u *)v138;
                if (v139 != 0) {
                    sub_144d9c130(v139);
                }
                *(uint32_u *)(((char *)(v113)) + 216) = 0;
                *(uint64_u *)v138 = 0;
            }
            v140 = ((char *)(v113)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
                *(uint32_u *)(((char *)(v113)) + 244) = 0;
                v141 = ((char *)(v113)) + 248;
                v142 = *(uint64_u *)v141;
                if (v142 != 0) {
                    sub_144d9c130(v142);
                }
                *(uint32_u *)(((char *)(v113)) + 240) = 0;
                *(uint64_u *)v141 = 0;
            }
            v143 = ((char *)(v113)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
                *(uint32_u *)(((char *)(v113)) + 268) = 0;
                v144 = ((char *)(v113)) + 272;
                v145 = *(uint64_u *)v144;
                if (v145 != 0) {
                    sub_144d9c130(v145);
                }
                *(uint32_u *)(((char *)(v113)) + 264) = 0;
                *(uint64_u *)v144 = 0;
            }
            v146 = ((char *)(v113)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
                *(uint32_u *)(((char *)(v113)) + 292) = 0;
                v147 = ((char *)(v113)) + 296;
                v148 = *(uint64_u *)v147;
                if (v148 != 0) {
                    sub_144d9c130(v148);
                }
                *(uint32_u *)(((char *)(v113)) + 288) = 0;
                *(uint64_u *)v147 = 0;
            }
            v149 = ((char *)(v113)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
                *(uint32_u *)(((char *)(v113)) + 316) = 0;
                v150 = ((char *)(v113)) + 320;
                v151 = *(uint64_u *)v150;
                if (v151 != 0) {
                    sub_144d9c130(v151);
                }
                *(uint32_u *)(((char *)(v113)) + 312) = 0;
                *(uint64_u *)v150 = 0;
            }
            v152 = ((char *)(v113)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
                *(uint32_u *)(((char *)(v113)) + 340) = 0;
                v153 = ((char *)(v113)) + 344;
                v154 = *(uint64_u *)v153;
                if (v154 != 0) {
                    sub_144d9c130(v154);
                }
                *(uint32_u *)(((char *)(v113)) + 336) = 0;
                *(uint64_u *)v153 = 0;
            }
            v155 = ((char *)(v113)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
                *(uint32_u *)(((char *)(v113)) + 364) = 0;
                v156 = ((char *)(v113)) + 368;
                v157 = *(uint64_u *)v156;
                if (v157 != 0) {
                    sub_144d9c130(v157);
                }
                *(uint32_u *)(((char *)(v113)) + 360) = 0;
                *(uint64_u *)v156 = 0;
            }
            v158 = ((char *)(v113)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v158)) goto continue_b214;
            *(uint8_t *)v158 = 128;
            *(uint32_u *)(((char *)(v113)) + 388) = 0;
            v159 = ((char *)(v113)) + 392;
            v160 = *(uint64_u *)v159;
            if (v160 != 0) {
                sub_144d9c130(v160);
            }
            *(uint32_u *)(((char *)(v113)) + 384) = 0;
            *(uint64_u *)v159 = 0;
        continue_b214:
            v112 = v112 + 400;
        } while (v111 != v112);
        v109 = (void *)a1->f0x238_64;
    }
    a1->f0x234_32 = 0;
    if (v109 != NULL) {
        sub_144d9c130(((uint64_t)(v109)));
    }
    a1->f0x230_32 = 0;
    a1->f0x238_64 = 0;
    v161 = (void *)a1->f0x228_64;
    v162 = a1->f0x220_32;
    if (v162 != 0) {
        v163 = (uint64_t)v162 * 400;
        v164 = 0;
        do {
            v165 = ((char *)(v161)) + v164;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
                *(uint32_u *)(((char *)(v165)) + 28) = 0;
                v166 = ((char *)(v165)) + 32;
                v167 = *(uint64_u *)v166;
                if (v167 != 0) {
                    sub_144d9c130(v167);
                }
                *(uint32_u *)(((char *)(v165)) + 24) = 0;
                *(uint64_u *)v166 = 0;
            }
            v168 = ((char *)(v165)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
                *(uint32_u *)(((char *)(v165)) + 52) = 0;
                v169 = ((char *)(v165)) + 56;
                v170 = *(uint64_u *)v169;
                if (v170 != 0) {
                    sub_144d9c130(v170);
                }
                *(uint32_u *)(((char *)(v165)) + 48) = 0;
                *(uint64_u *)v169 = 0;
            }
            v171 = ((char *)(v165)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
                *(uint32_u *)(((char *)(v165)) + 76) = 0;
                v172 = ((char *)(v165)) + 80;
                v173 = *(uint64_u *)v172;
                if (v173 != 0) {
                    sub_144d9c130(v173);
                }
                *(uint32_u *)(((char *)(v165)) + 72) = 0;
                *(uint64_u *)v172 = 0;
            }
            v174 = ((char *)(v165)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
                *(uint32_u *)(((char *)(v165)) + 100) = 0;
                v175 = ((char *)(v165)) + 104;
                v176 = *(uint64_u *)v175;
                if (v176 != 0) {
                    sub_144d9c130(v176);
                }
                *(uint32_u *)(((char *)(v165)) + 96) = 0;
                *(uint64_u *)v175 = 0;
            }
            v177 = ((char *)(v165)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
                *(uint32_u *)(((char *)(v165)) + 124) = 0;
                v178 = ((char *)(v165)) + 128;
                v179 = *(uint64_u *)v178;
                if (v179 != 0) {
                    sub_144d9c130(v179);
                }
                *(uint32_u *)(((char *)(v165)) + 120) = 0;
                *(uint64_u *)v178 = 0;
            }
            v180 = ((char *)(v165)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
                *(uint32_u *)(((char *)(v165)) + 148) = 0;
                v181 = ((char *)(v165)) + 152;
                v182 = *(uint64_u *)v181;
                if (v182 != 0) {
                    sub_144d9c130(v182);
                }
                *(uint32_u *)(((char *)(v165)) + 144) = 0;
                *(uint64_u *)v181 = 0;
            }
            v183 = ((char *)(v165)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
                *(uint32_u *)(((char *)(v165)) + 172) = 0;
                v184 = ((char *)(v165)) + 176;
                v185 = *(uint64_u *)v184;
                if (v185 != 0) {
                    sub_144d9c130(v185);
                }
                *(uint32_u *)(((char *)(v165)) + 168) = 0;
                *(uint64_u *)v184 = 0;
            }
            v186 = ((char *)(v165)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
                *(uint32_u *)(((char *)(v165)) + 196) = 0;
                v187 = ((char *)(v165)) + 200;
                v188 = *(uint64_u *)v187;
                if (v188 != 0) {
                    sub_144d9c130(v188);
                }
                *(uint32_u *)(((char *)(v165)) + 192) = 0;
                *(uint64_u *)v187 = 0;
            }
            v189 = ((char *)(v165)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
                *(uint32_u *)(((char *)(v165)) + 220) = 0;
                v190 = ((char *)(v165)) + 224;
                v191 = *(uint64_u *)v190;
                if (v191 != 0) {
                    sub_144d9c130(v191);
                }
                *(uint32_u *)(((char *)(v165)) + 216) = 0;
                *(uint64_u *)v190 = 0;
            }
            v192 = ((char *)(v165)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
                *(uint32_u *)(((char *)(v165)) + 244) = 0;
                v193 = ((char *)(v165)) + 248;
                v194 = *(uint64_u *)v193;
                if (v194 != 0) {
                    sub_144d9c130(v194);
                }
                *(uint32_u *)(((char *)(v165)) + 240) = 0;
                *(uint64_u *)v193 = 0;
            }
            v195 = ((char *)(v165)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
                *(uint32_u *)(((char *)(v165)) + 268) = 0;
                v196 = ((char *)(v165)) + 272;
                v197 = *(uint64_u *)v196;
                if (v197 != 0) {
                    sub_144d9c130(v197);
                }
                *(uint32_u *)(((char *)(v165)) + 264) = 0;
                *(uint64_u *)v196 = 0;
            }
            v198 = ((char *)(v165)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
                *(uint32_u *)(((char *)(v165)) + 292) = 0;
                v199 = ((char *)(v165)) + 296;
                v200 = *(uint64_u *)v199;
                if (v200 != 0) {
                    sub_144d9c130(v200);
                }
                *(uint32_u *)(((char *)(v165)) + 288) = 0;
                *(uint64_u *)v199 = 0;
            }
            v201 = ((char *)(v165)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
                *(uint32_u *)(((char *)(v165)) + 316) = 0;
                v202 = ((char *)(v165)) + 320;
                v203 = *(uint64_u *)v202;
                if (v203 != 0) {
                    sub_144d9c130(v203);
                }
                *(uint32_u *)(((char *)(v165)) + 312) = 0;
                *(uint64_u *)v202 = 0;
            }
            v204 = ((char *)(v165)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
                *(uint32_u *)(((char *)(v165)) + 340) = 0;
                v205 = ((char *)(v165)) + 344;
                v206 = *(uint64_u *)v205;
                if (v206 != 0) {
                    sub_144d9c130(v206);
                }
                *(uint32_u *)(((char *)(v165)) + 336) = 0;
                *(uint64_u *)v205 = 0;
            }
            v207 = ((char *)(v165)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
                *(uint32_u *)(((char *)(v165)) + 364) = 0;
                v208 = ((char *)(v165)) + 368;
                v209 = *(uint64_u *)v208;
                if (v209 != 0) {
                    sub_144d9c130(v209);
                }
                *(uint32_u *)(((char *)(v165)) + 360) = 0;
                *(uint64_u *)v208 = 0;
            }
            v210 = ((char *)(v165)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v210)) goto continue_b284;
            *(uint8_t *)v210 = 128;
            *(uint32_u *)(((char *)(v165)) + 388) = 0;
            v211 = ((char *)(v165)) + 392;
            v212 = *(uint64_u *)v211;
            if (v212 != 0) {
                sub_144d9c130(v212);
            }
            *(uint32_u *)(((char *)(v165)) + 384) = 0;
            *(uint64_u *)v211 = 0;
        continue_b284:
            v164 = v164 + 400;
        } while (v163 != v164);
        v161 = (void *)a1->f0x228_64;
    }
    a1->f0x224_32 = 0;
    if (v161 != NULL) {
        sub_144d9c130(((uint64_t)(v161)));
    }
    a1->f0x220_32 = 0;
    a1->f0x228_64 = 0;
    ((struct class_1461d07e8 *)((struct class_1461d07e8 *)((uint64_t)a1 + 176)))->dtor();
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)a1))->ctor_4();
}

void class_1461d07e8::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    this->vt = ((struct class_1461d07e8_vtbl *)((void *)&g_1461d07e8));
    v1 = this->f0x102_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14572cce0(((void *)(this->f0xf8_64)), v1);
    }
    this->f0xec_32 = 0;
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xbc_32 = 0;
    v3 = this->f0xc0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xac_32 = 0;
    v4 = this->f0xb0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0x9c_32 = 0;
    v5 = this->f0xa0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0x8c_32 = 0;
    v6 = this->f0x90_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x4c_32 = 0;
    this->f0x5c_32 = 0;
    this->f0x6c_32 = 0;
    this->f0x7c_32 = 0;
    v7 = this->f0x80_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x6c_32 = 0;
    v8 = this->f0x70_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x5c_32 = 0;
    v9 = this->f0x60_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v10 = this->f0x50_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v11 = this->f0x40_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v12 = this->f0x30_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x14_32 = 0;
    v13 = this->f0x18_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_1461d07e8 *class_1461d07e8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

struct s_1423c56a0_0 *sub_1423c6a60(struct s_1423c56a0_0 *a1, uint32_t a2)
{
    sub_1423c56a0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 192);
    }
    return a1;
}

struct s_1450f7570_16 *sub_1423c6a90(uint64_t a1, uint64_t a2, struct s_1423c6a90_2 *a3)
{
    struct s_1423c6a90_32 *v1;
    struct class_14667c1b0 *v2;
    uint8_t local_38[24];

    v1 = (struct s_1423c6a90_32 *)a3->f0x0_64;
    v2 = (struct class_14667c1b0 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), v1, a3->f0x10_64, a3->f0x8_32);
    sub_145034c90(v2, local_38);
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_38[16]);
}

uint64_t sub_1423c6af0(struct s_14003b530_0 *a1, uint32_t a2, struct s_1423c6af0_2 *a3)
{
    uint64_t v1, v3;
    struct class_1461d1a20 *v2;

    if (__builtin_expect(!!((uint8_t)sub_144f66610(((struct s_140449220_37 *)(a1)), a2) == 0), 0)) {
        return ((uint64_t)(sub_1423c6e30(a1, a2, a3->f0x8_64)));
    }
    v1 = sub_14003b530(a1, a2);
    v2 = (struct class_1461d1a20 *)sub_144f97130(128);
    if (v2 == NULL) {
        v3 = (uint64_t)v2;
    } else {
        ((struct class_146209118 *)((struct class_146209118 *)v2))->ctor_14();
        v2->vt = ((struct class_1461d1a20_vtbl *)((void *)&g_14667af70));
        v2->f0x10_32 = 511;
        v2->f0x14_64 = 0;
        *(v256_u *)(((char *)((void *)v2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 64) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)v2)) + 96) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 104) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)v2)) + 32) = 0;
        *(uint64_u *)(((char *)((void *)v2)) + 40) = 0x3d23d70a00000000;
        v2->f0x3c_32 = 1;
        v2->vt = ((struct class_1461d1a20_vtbl *)((void *)&g_1461d1a20));
        v2->f0x70_32 = 0xffffffff;
        v3 = (uint64_t)&g_1461d1a20;
    }
    *(ptr_u *)v1 = v2;
    return v3;
}

int32_t sub_1423c6bb0(struct s_1423c6bb0_0 *a1, uint32_t a2, struct s_1423c6bb0_2 *a3)
{
    uint64_t v1, v24, v27;
    uint32_t v2, v4, v6, v7, v8, v9, v10, v12, v13, v16, v18, v19, v20, v21, v22, v25, v26, v28, v29,
        v30, v31, v32;
    void *v3, *v14, *v17;
    bool v5, v23;
    uint128_t v11, v15;
    uint32_t local_40;
    uint32_t local_3c;

    sub_144e6ff70(a1, a2, a3);
    v1 = sub_144f66610(((struct s_140449220_37 *)(a1)), a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x280_32;
    if (v2 == 0) {
        v3 = (void *)a1->f0x288_64;
    } else {
        v4 = a2 & 0x3fffff;
        v5 = v4 != 0x3fffff;
        v6 = v5 ? v4 : 0xffffffff;
        v7 = v2 - 1;
        v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v3 = (void *)a1->f0x288_64;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v7;
            v14 = ((char *)(v3)) + (uint64_t)v13 * 208;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    v20 = *(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 12) & 0x3fffff;
                    if ((uint8_t)(v20 != 0x3fffff ? (uint32_t)((v4 == v20) & v5) : (uint32_t)(v4 == 0x3fffff)) != 0) {
                        v21 = v19 | (v13 << 4);
                        goto L_b10;
                    }
                    v22 = (v18 - 1) & v18;
                    v18 = v22;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
    v21 = 0xffffffff;
L_b10:
    v23 = v21 == -1;
    v24 = v23 ? 0 : (v23 ? 0 : (uint64_t)(v21 >> 4) * 208 + (uint64_t)v3 + (uint64_t)(v21 & 0xf) * 12 + 16) + 4;
    sub_144d9edb0(a1->f0x8_32, &local_3c, *(uint32_u *)v24);
    v26 = a3->f0x4_32;
    v25 = a3->f0x0_32;
    if (v26 == v25) {
        v27 = v26;
    } else {
        v28 = local_3c;
        v29 = v26 + 1;
        a3->f0x4_32 = v29;
        *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v26 << 2) + 8) = v28;
        v27 = v29;
    }
    v30 = *(uint32_u *)(v24 + 4);
    v31 = ~v30;
    if ((v31 & 0x3fffff) == 0) {
        v1 = v31;
    } else {
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_40, v30);
        if ((uint32_t)v27 == v25) {
            v1 = v31;
        } else {
            v32 = local_40;
            a3->f0x4_32 = v27 + 1;
            *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v27 << 2) + 8) = v32;
            v1 = v32;
        }
    }
    return v1;
}

uint64_t sub_1423c6d90(struct s_142226da0_0 *a1, uint32_t a2)
{
    sub_1423c6dc0(((struct s_1423c6dc0_0 *)(sub_144eea0b0(a1))), a2);
    return sub_142226da0(a1, a2);
}

void sub_1423c6dc0(struct s_1423c6dc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    *(uint16_u *)(a1->f0x18_64 + ((uint64_t)v2 << 1)) = 0;
    if (a1->f0x24_8 != 1) {
        v3 = a1->f0x40_64 + (uint64_t)v2 * 12;
        *(uint64_u *)v3 = 0;
        v4 = (void *)(v3 + 8);
    } else {
        v4 = (void *)(((uint64_t)v2 << 2) + a1->f0x30_64);
    }
    *(uint32_u *)v4 = 0;
    if (a1->f0x4c_32 > v2) {
        *(uint32_u *)(a1->f0x80_64 + ((uint64_t)v2 << 2)) = 0xbf800000;
    }
    return;
}

void *sub_1423c6e30(struct s_14003b530_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)sub_14003b530(a1, a2);
    *(uint64_u *)v1 = a3;
    return v1;
}

struct class_14667af70 *sub_1423c6e50(struct class_14667af70 *a1, uint32_t a2)
{
    a1->vt = ((struct class_14667af70_vtbl *)((void *)&g_14667af70));
    ((struct class_146209118 *)((struct class_146209118 *)a1))->dtor_4();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

uint64_t sub_1423c6e80(void)
{
    return (uint64_t)&g_149e4ec60;
}

void class_1461d1a20::vf2()
{
    this->vt = ((struct class_1461d1a20_vtbl *)((void *)&g_14667af70));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor_4();
    sub_1400bc0e0(((uint64_t)(this))); return;
}

struct class_14659e650 *sub_1423c6ec0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d7a748));
}

uint64_t class_14658fe50::ctor_5()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d1910));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

void *sub_1423c6f20(struct s_1423c6f20_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v6;
    bool v4;
    uint32_t v5, v10;
    uint8_t v7;
    void *v8, *v9;

    v1 = a1->f0x58_64;
    for (;;) {
        if ((uint32_t)v1 == -2) break;
        v2 = *(uint32_u *)(a1->f0x38_64 + a1->f0x40_32 * (uint32_t)v1) | (v1 & 0xffffffff00000000);
        v3 = atomic_cas64((uint64_t)&a1->f0x58_64, v1, v2);
        v4 = v1 == v3;
        if (v1 == v3) {
            v5 = atomic_add32((uint64_t)&a1->f0x48_32, 1);
            v6 = a1->f0x60_64 + ((uint32_t)v1 >> 3);
            v7 = atomic_or8(v6, (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7)));
            v8 = (void *)a1->f0x38_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + a1->f0x40_32 * (uint32_t)v1;
            if (a1->f0x50_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), v9);
            }
            *(uint64_u *)v9 = 0;
            v10 = (uint32_t)(((uint64_t)v9 - a1->f0x38_64) / a1->f0x40_32) & 0x3fffff;
            *(uint32_u *)a2 = ((a1->f0xc_32 & 0x3f) << 22) | v10;
            sub_1455aa720(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), a3, v10 != 0x3fffff ? v10 : 0xffffffff);
            return a2;
        }
        v1 = v4 ? v1 : v3;
    }
    __trap("bp");
}

struct class_14658fe50 *sub_1423c7020(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_5();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}

struct s_1423c7050_1 *sub_1423c7050(struct s_145728270_0 *a1, struct s_1423c7050_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145728270(a1, a3)));
    a2->f0x0_64 = 0;
    sub_140108550(((struct s_140108550_0 *)(*(uint64_u *)(*(uint64_u *)v1 + 8))), ((struct s_140108550_1 *)(a2)));
    return a2;
}

uint64_t class_14658fe50::ctor_6()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d1800));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

void *class_1461d1800::vf8(uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_145728270(((struct class_14655a830 *)(this)), a2);
    *(uint64_u *)v1 = 0;
    return v1;
}

uint64_t sub_1423c70f0(struct s_1423c70f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v11, v13, v15;
    int32_t v3, v4, v5, v9, v10, v14;
    void *v8;
    uint8_t v12;
    bool v16;

    v1 = ((uint64_t)(sub_145728270(a1, a2)));
    v2 = a1->f0x80_64;
    if (((v2 != 0) & (a1->f0x90_64 != 0)) == 1) {
        v3 = a1->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
            v7 = 0;
            do {
                v8 = (void *)(v2 + v7);
                v9 = *(uint32_u *)v8;
                if (v9 != 0 && *(uint32_u *)(((char *)(v8)) + 4) == v5) {
                    v2 = sub_142221380(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), v9);
                    goto L_b8;
                }
                v7 = v7 + 12;
            } while (v6 != v7);
        }
    }
L_b8:
    if (v1 == 0) {
        return v2;
    }
    v10 = (v1 - a1->f0x38_64) / a1->f0x40_32;
    v11 = a1->f0x60_64 + (v10 >> 3);
    v12 = atomic_and8(v11, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7)));
    v13 = a1->f0x58_64;
    v14 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(a1->f0x38_64 + a1->f0x40_32 * v10) = v13;
        v15 = atomic_cas64((uint64_t)&a1->f0x58_64, v13, ((v13 & 0xffffffff00000000) | v10) + 0x100000000);
        v16 = v13 == v15;
        v2 = v16 ? v13 : v15;
        if (v13 != v15) {
            v13 = v2;
        } else {
            break;
        }
    }
    if (a1->f0x50_64 != 0) {
        return sub_140189080(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), ((void *)(v1)));
    }
    return v2;
}

struct class_14658fe50 *sub_1423c7220(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_6();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}

uint64_t class_1461d16e0::dtor()
{
    this->vt = ((struct class_1461d16e0_vtbl *)((void *)&g_1461d16e0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_1461d16e0_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

uint64_t sub_1423c72a0(struct s_1423c72a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v11, v13, v15;
    int32_t v3, v4, v5, v9, v10, v14;
    void *v8;
    uint8_t v12;
    bool v16;

    v1 = ((uint64_t)(sub_144fb5500(a1, a2)));
    v2 = a1->f0x80_64;
    if (((v2 != 0) & (a1->f0x90_64 != 0)) == 1) {
        v3 = a1->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
            v7 = 0;
            do {
                v8 = (void *)(v2 + v7);
                v9 = *(uint32_u *)v8;
                if (v9 != 0 && *(uint32_u *)(((char *)(v8)) + 4) == v5) {
                    v2 = sub_142221380(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), v9);
                    goto L_b8;
                }
                v7 = v7 + 12;
            } while (v6 != v7);
        }
    }
L_b8:
    if (v1 == 0) {
        return v2;
    }
    v10 = (v1 - a1->f0x38_64) / a1->f0x40_32;
    v11 = a1->f0x60_64 + (v10 >> 3);
    v12 = atomic_and8(v11, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7)));
    v13 = a1->f0x58_64;
    v14 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(a1->f0x38_64 + a1->f0x40_32 * v10) = v13;
        v15 = atomic_cas64((uint64_t)&a1->f0x58_64, v13, ((v13 & 0xffffffff00000000) | v10) + 0x100000000);
        v16 = v13 == v15;
        v2 = v16 ? v13 : v15;
        if (v13 != v15) {
            v13 = v2;
        } else {
            break;
        }
    }
    if (a1->f0x50_64 != 0) {
        return sub_140189080(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), ((void *)(v1)));
    }
    return v2;
}

int32_t sub_1423c73d0(struct s_1423c73d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 & 0x3fffff;
    if (__builtin_expect(!!(v1 == 0x3fffff), 0)) {
        return 0;
    }
    return ((uint32_t)*(uint8_t *)(a1->f0x60_64 + (v1 >> 3)) >> (a2 & 7)) & 1;
}

struct class_1461d15c0 *class_1461d15c0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_1461d15c0_vtbl *)((void *)&g_1461d15c0));
    v1 = (void *)this->f0xd0_64;
    v2 = this->f0xcc_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = this->f0xcc_32 - 1;
                this->f0xcc_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)this->f0xd0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    ((struct class_1461d16e0 *)((struct class_1461d16e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

uint64_t class_1461d15c0::vf3(uint64_t a2, void *a3)
{
    struct class_1461d15c0 *self = this;
    struct s_1423c74a0_32 *v1;
    uint64_t v2, v14, v16, v24, v26, v29;
    uint32_t v3, v4, v6, v8, v9, v10, v11, v13, v15, v18, v21, v22, v25, v27, v28, v30, v32, v34;
    bool v5, v7, v19, v23, v31, v36, v40;
    struct s_1423c74a0_33 *v12;
    void *v17;
    uint8_t v20;
    uint64_t v33, v35, v37, v38, v39;
    uint8_t local_55;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = ((struct s_140274950_32 *)(*(ptr_u *)a3));
    local_54 = a2;
    v2 = self->vt->vf34(self, a2, v1->f0x8_64, v1->f0x20_64);
    v3 = self->f0xb0_32;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&self->f0xb0_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = local_54 & 0x3fffff;
            v7 = v6 != 0x3fffff;
            v8 = v7 ? v6 : 0xffffffff;
            local_55 = v7;
            *(ptr_u *)&local_50[8] = ((char *)((void *)self)) + 200;
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = ((struct s_1408477a0_0 *)(((char *)((void *)self)) + 200));
            for (;;) {
                v13 = v12->f0x0_32;
                if (v13 == 0) goto continue_b25;
                v14 = self->f0xd0_64;
                v15 = v13 - 1;
                v16 = v11 & v15;
                v17 = (void *)(v14 + (v16 << 4));
                v18 = *(uint32_u *)v17 & 0x3fffff;
                v19 = v18 == 0x3fffff;
                v20 = v19;
                v21 = v6 == 0x3fffff;
                if ((uint8_t)(v19 ? v21 : (uint32_t)((v6 == v18) & local_55)) == 0) {
                    while ((v20 & 1) == 0) {
                        v16 = (uint32_t)(((uint64_t)v17 - v14 + 16) >> 4) & v15;
                        v17 = (void *)(v14 + (v16 << 4));
                        v22 = *(uint32_u *)v17 & 0x3fffff;
                        v23 = v22 == 0x3fffff;
                        if ((uint8_t)(v23 ? v21 : (uint32_t)((v6 == v22) & local_55)) != 0) goto L_b32;
                        v20 = v23;
                    }
                    if (self->f0xcc_32 == v13 * 75 / 100) goto continue_b25;
                    *(uint32_u *)v17 = local_54;
                    self->f0xcc_32 = self->f0xcc_32 + 1;
                    v24 = self->f0xd0_64;
                    v25 = self->f0xc8_32;
                    v26 = (uint64_t)v17 - v24;
                    v27 = v26 >> 4;
                    if (v25 != (uint32_t)(v26 >> 4)) {
                        do {
                            if ((~*(uint32_u *)(v24 + ((uint64_t)v27 << 4)) & 0x3fffff) != 0) {
                                *(uint64_u *)(v24 + ((uint64_t)v27 << 4) + 8) = v2;
                                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                            }
                            v28 = v27 + 1;
                            v27 = v28;
                        } while (v25 != v27);
                        v27 = v25;
                    }
                    *(uint64_u *)(v24 + ((uint64_t)v27 << 4) + 8) = v2;
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                }
            L_b32:
                if (v13 == (uint32_t)v16) break;
                for (;;) {
                    if ((~*(uint32_u *)(v14 + ((uint64_t)(uint32_t)v16 << 4)) & 0x3fffff) != 0) {
                        return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
                    }
                    if (v15 != (uint32_t)v16) {
                        v16 = (uint32_t)(v16 + 1);
                    } else {
                        break;
                    }
                }
                break;
            continue_b25:
                v12 = ((struct s_1408477a0_0 *)(*(ptr_u *)&local_50[8]));
                sub_1408477a0(v12, v13 << 1);
            }
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
        }
        v29 = v3;
        v30 = atomic_cas32((uint64_t)&self->f0xb0_32, v3, v3 + 0x10000);
        v31 = v3 == v30;
        if (v3 != v30) {
            v3 = v31 ? v29 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)self->f0xc0_64 >> 7) & 0xffffff;
        if (v32 != 0) {
            v33 = self->f0xc0_64;
            v34 = v32;
            for (;;) {
                if (__builtin_expect(!!(v33 < 4294967296), 0)) {
                    pause();
                    v33 = self->f0xc0_64;
                } else {
                    v35 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                    v36 = v33 == v35;
                    v37 = v36 ? v33 : v35;
                    if (v33 == v37) goto L_b17;
                    v33 = v37;
                }
                if (v34 == 1) break;
                v34 = v34 - 1;
            }
        }
        v38 = self->f0xc0_64;
        do {
            *(uint64_u *)local_50 = v38;
            for (; v38 <= 4294967295; v38 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 192, 1, local_50) != 0) goto L_b17;
            }
            v39 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
            v40 = v38 == v39;
            v38 = v40 ? v38 : v39;
        } while (*(uint64_u *)local_50 != (uint64_t)v38);
    L_b17:
        v3 = v29;
    }
}

uint64_t class_1461d15c0::vf6(uint32_t a2)
{
    struct class_1461d15c0 *self = this;
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v14, v18, v19, v20, v24, v25, v28, v29, v30, v33, v34,
        v35, v37, v39, v41;
    bool v3, v15, v38, v43, v47;
    uint64_t v9, v13, v17, v21, v22, v26, v27, v31, v32, v36;
    void *v10, *v16, *v23;
    uint64_t v40, v42, v44, v45, v46;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = ((uint64_u)(sub_144fb5500(((struct class_146306520 *)(self)), a2)));
    v1 = self->f0xb0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0xb0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = self->f0xc8_32;
            if (v4 != 0) {
                v5 = a2 & 0x3fffff;
                if (__builtin_expect(!!(v5 != 0x3fffff), 1)) {
                    v6 = v4 - 1;
                    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = self->f0xd0_64;
                    v10 = (void *)(v9 + ((uint64_t)(((v8 >> 16) ^ v8) & v6) << 4));
                    v11 = *(uint32_u *)v10 & 0x3fffff;
                    v12 = v11;
                    while (v12 != 0x3fffff) {
                        v13 = (uint64_t)v10 - v9;
                        if (v5 != v12) goto continue_1423c78dc;
                        v14 = v13 >> 4;
                        for (;;) {
                            v15 = v4 == v14;
                            if (v15) goto L_b23;
                            v16 = (void *)(v9 + ((uint64_t)v14 << 4));
                            if ((~*(uint32_u *)v16 & 0x3fffff) == 0) goto continue_1423c7a54;
                            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(((char *)(v16)) + 8);
                            if (v15) {
                                v17 = v4;
                                goto L_b24;
                            }
                            for (;;) {
                                v17 = v14;
                                if ((~*(uint32_u *)(v9 + (v17 << 4)) & 0x3fffff) != 0) break;
                                v18 = v14 + 1;
                                if (v4 == v18) {
                                    v17 = v4;
                                    goto L_b24;
                                }
                                v14 = v18;
                            }
                            goto L_b24;
                        continue_1423c7a54:
                            v14 = v14 + 1;
                        }
                    continue_1423c78dc:
                        v10 = (void *)(v9 + ((uint64_t)((uint32_t)((v13 + 16) >> 4) & v6) << 4));
                        v19 = *(uint32_u *)v10 & 0x3fffff;
                        v12 = v19;
                    }
                }
            }
            v9 = self->f0xd0_64;
        L_b23:
            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(v9 + ((uint64_t)v4 << 4) + 8);
            v17 = v4;
        L_b24:
            v20 = self->f0xc8_32;
            v21 = (uint64_t)(uint32_t)v17 << 4;
            v22 = v21 + v9;
            v23 = (void *)(v9 + ((uint64_t)((uint32_t)((v21 + 16) >> 4) & (v20 - 1)) << 4));
            v24 = *(uint32_u *)v23 & 0x3fffff;
            v25 = v24;
            v26 = v20;
            while (v25 != 0x3fffff) {
                v27 = (uint32_t)v26;
                v28 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                v30 = v26 - 1;
                v31 = ((uint64_t)(((v29 >> 16) ^ v29) & v30) << 4) + v9;
                if (v22 < v31) {
                    v32 = v27;
                } else {
                    v32 = 0;
                }
                if ((uint64_t)v23 >= v31) {
                    v27 = 0;
                }
                if ((uint32_t)(((v32 << 4) + v22 - v31) >> 4) >= (uint32_t)(((v27 << 4) + (uint64_t)v23 - v31) >> 4)) {
                    v33 = v30;
                } else {
                    *(uint128_u *)v22 = *(uint128_u *)v23;
                    v34 = self->f0xc8_32;
                    v9 = self->f0xd0_64;
                    v33 = v34 - 1;
                    v26 = v34;
                    v22 = (uint64_t)v23;
                }
                v23 = (void *)(v9 + ((uint64_t)((uint32_t)(((uint64_t)v23 - v9 + 16) >> 4) & v33) << 4));
                v35 = *(uint32_u *)v23 & 0x3fffff;
                v25 = v35;
            }
            *(uint32_u *)v22 = 0x3fffff;
            self->f0xcc_32 = self->f0xcc_32 - 1;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 176)))));
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&self->f0xb0_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)self->f0xc0_64 >> 7) & 0xffffff;
        v40 = self->f0xc0_64;
        v41 = v39;
        while (v41 != 0) {
            if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                pause();
                v40 = self->f0xc0_64;
            } else {
                v42 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v43 = v40 == v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = self->f0xc0_64;
        do {
            *(uint64_u *)local_50 = v45;
            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 192, 1, local_50) != 0) goto L_b16;
            }
            v46 = atomic_cas64((uint64_t)&self->f0xc0_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (*(uint64_u *)local_50 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}

int32_t sub_1423c7aa0(struct s_144fb5500_0 *a1, uint32_t a2)
{
    struct s_1423c7aa0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)sub_144fb5500(a1, a2)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32 - 1;
    }
    return v2;
}

void sub_1423c7ac0(struct s_1423c7ac0_0 *a1)
{
    uint32_t v1, v6, v9, v10, v11;
    void *v2, *v4, *v5, *v8;
    uint64_t v3, v7;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)v4 & 0x3fffff) != 0) break;
            v3 = v3 + 1;
            if (v1 == v3) goto L_b6;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if (__builtin_expect(!!(v3 != v1), 0)) {
        v5 = ((char *)(v2)) + (v3 << 4);
        do {
            sub_140be45b0(a1, *(uint32_u *)v5);
            v6 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            if (v6 == 0) {
                v7 = 0;
                goto continue_b20;
            }
            v8 = v2;
            v7 = 0;
            for (;;) {
                if ((~*(uint32_u *)v8 & 0x3fffff) != 0) break;
                v7 = v7 + 1;
                if (v6 == v7) goto L_b6;
                v8 = ((char *)(v8)) + 16;
            }
        continue_b20:
            v5 = ((char *)(v2)) + ((uint64_t)(uint32_t)v7 << 4);
        } while ((uint32_t)v7 != v6);
    }
L_b6:
    v9 = a1->f0x4_32;
    if (v9 != 0) {
        v10 = v9;
        do {
            if ((~*(uint32_u *)v2 & 0x3fffff) != 0) {
                *(uint32_u *)v2 = 0x3fffff;
                v11 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v11;
                v10 = v11;
            }
            v2 = ((char *)(v2)) + 16;
        } while (v10 != 0);
        v2 = (void *)a1->f0x8_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1423c7bb0(struct s_1423c7bb0_0 *a1)
{
    uint32_t v1, v6, v9, v10, v11;
    void *v2, *v4, *v5, *v8;
    uint64_t v3, v7;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)v4 & 0x3fffff) != 0) break;
            v3 = v3 + 1;
            if (v1 == v3) goto L_b6;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if (__builtin_expect(!!(v3 != v1), 0)) {
        v5 = ((char *)(v2)) + (v3 << 4);
        do {
            sub_140be4910(a1, *(uint32_u *)v5);
            v6 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            if (v6 == 0) {
                v7 = 0;
                goto continue_b20;
            }
            v8 = v2;
            v7 = 0;
            for (;;) {
                if ((~*(uint32_u *)v8 & 0x3fffff) != 0) break;
                v7 = v7 + 1;
                if (v6 == v7) goto L_b6;
                v8 = ((char *)(v8)) + 16;
            }
        continue_b20:
            v5 = ((char *)(v2)) + ((uint64_t)(uint32_t)v7 << 4);
        } while ((uint32_t)v7 != v6);
    }
L_b6:
    v9 = a1->f0x4_32;
    if (v9 != 0) {
        v10 = v9;
        do {
            if ((~*(uint32_u *)v2 & 0x3fffff) != 0) {
                *(uint32_u *)v2 = 0x3fffff;
                v11 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v11;
                v10 = v11;
            }
            v2 = ((char *)(v2)) + 16;
        } while (v10 != 0);
        v2 = (void *)a1->f0x8_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

uint64_t class_1461d1380::ctor()
{
    void *v1;
    uint8_t local_1c[4];

    v1 = ((char *)((void *)this)) + 184;
    this->vt = ((struct class_1461d1380_vtbl *)((void *)&g_1461d1380));
    do {
    } while ((uint8_t)sub_145eaf4b0(((struct s_140f8d730_0 *)(v1)), local_1c) != 0);
    this->f0xc0_64 = 0;
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)this))->ctor_7();
}

uint64_t class_14658fe50::ctor_7()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d14b0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

void class_1461d14b0__vf10(uint64_t a1, struct s_1406c0920_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1406c0920(a2);
    sub_1400bc0e0(((uint64_t)(a2))); return;
}

void sub_1423c7d70(struct s_1423c7d70_0 *a1)
{
    struct s_1423c7d70_32 *v1, *v2;
    uint32_t v3, v4, v5;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1423c7d70_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v2 = (struct s_1423c7d70_32 *)a1->f0x18_64;
    }
    v4 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    if (v4 == 1) {
        VCALL(a1, 0)(a1, 1);
    }
    if (v2 != NULL) {
        v5 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}

struct class_14667fa38 *class_14667fa38::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14667fa38::vf1()
{
    struct class_14667fa38 *self = this;
    uint32_t v1, v3, v11;
    int32_t v2, v7, v8;
    void *v4, *v9;
    uint64_t v5, v12, v15;
    struct s_1423c7e00_32 *v6;
    int64_t v10;
    struct s_1423c7e00_33 *v13, *v14;

    if (__builtin_expect(!!((self->f0x6c_8 & 4) != 0), 1)) {
        return;
    }
    v1 = atomic_add32((uint64_t)&self->f0x10_32, 1);
    v2 = self->f0x50_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = (void *)self->f0x48_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1423c7e00_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                v3 = v2;
                goto L_b13;
            }
        }
        do {
            sub_1423c7d70(((struct s_1423c7d70_0 *)(v6->f0x8_64)));
            v7 = self->f0x50_32;
            v6 = (struct s_1423c7e00_32 *)v6->f0x10_64;
            if (v6 != NULL) continue;
            v8 = v5 + 1;
            if (v8 >= v7) continue;
            v9 = (void *)self->f0x48_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v6 = ((struct s_1423c7e00_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v6 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v5 = v10 - 1;
        } while (v6 != NULL);
        v3 = v7;
    }
L_b13:
    v11 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
    if (v3 != 0) {
        v12 = 0;
        do {
            v13 = ((struct s_1423c7e00_33 *)(*(ptr_u *)(self->f0x48_64 + (v12 << 3))));
            if (v13 == NULL) goto continue_b16;
            do {
                v14 = (struct s_1423c7e00_33 *)v13->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
                v13 = v14;
            } while (v13 != NULL);
            v3 = self->f0x50_32;
        continue_b16:
            v12 = v12 + 1;
        } while (v12 < v3);
    }
    v15 = self->f0x48_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    self->f0x48_64 = 0;
    self->f0x58_32 = 0;
    self->f0x50_32 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56))); return;
}

uint64_t class_1461d1380::vf8(uint32_t a2)
{
    struct class_1461d1380 *self = this;
    int32_t v1, v4, v9;
    uint64_t v2, v3, v5, v6, v8, v11;
    bool v7, v13;
    uint16_t v10, v12;

    v1 = self->f0xcc_32;
    v2 = self->f0xc0_64;
    v3 = self->f0xb8_64;
    if ((~v3 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&self->f0xb8_64, v3, v5);
        v7 = v3 == v6;
        v3 = v7 ? v3 : v6;
        if (v7) break;
        if ((~v3 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v8 = self->f0xc0_64;
    v9 = self->f0xcc_32;
    v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
    if (__builtin_expect(!!(v10 == 0xffff), 0)) {
        __trap("bp");
    }
    if (v8 != 0) {
        *(uint32_u *)(v8 + v9 * v10) = a2;
    }
    v11 = self->f0xd0_16;
    for (;;) {
        *(uint16_u *)(self->f0xd8_64 + ((uint64_t)v10 << 1)) = v11;
        v12 = atomic_cas16((uint64_t)&self->f0xd0_16, (uint16_t)v11, v10);
        v13 = (uint16_t)v11 == v12;
        if ((uint16_t)v11 != v12) {
            v11 = v13 ? v11 : (v11 & 0xffffffffffff0000) | v12;
        } else {
            break;
        }
    }
    return ((uint64_t)(sub_1402e0b00(((struct class_146306520 *)(self)), a2)));
}

uint64_t sub_1423c7fe0(struct s_1423c7fe0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xb0_64;
    return VCALL(v1, 5)(v1);
}

uint64_t sub_1423c8000(struct s_1423c8000_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xb0_64;
    return VCALL(v1, 6)(v1);
}

int32_t sub_1423c8020(uint64_t a1, uint32_t a2)
{
    return a2;
}

void *sub_1423c8030(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 > 4), 0)) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        return ((char *)(a1)) + 16;
    case 1:
        return ((char *)(a1)) + 32;
    case 2:
        return ((char *)(a1)) + 48;
    case 3:
        return ((char *)(a1)) + 64;
    case 4:
        return ((char *)(a1)) + 80;
    default:
        __unreachable();
    }
}

void sub_1423c8070(struct s_1423c8070_0 *a1, struct s_1423c8070_1 *a2)
{
    struct s_1423c8070_32 *v1;
    uint64_t v2, v4;
    struct s_1423c8070_33 *v3;

    v1 = (struct s_1423c8070_32 *)a2->f0x18_64;
    if ((void *)v1 == a2) {
        v2 = 0;
        a1->f0x0_64 = v2;
    } else {
        v3 = (struct s_1423c8070_33 *)a2->f0x20_64;
        v1->f0x20_64 = (uint64_t)v3;
        v3->f0x18_64 = (uint64_t)v1;
        if (a1->f0x0_64 == (uint64_t)a2) {
            v4 = a2->f0x18_64;
            a1->f0x0_64 = v4;
        }
    }
    *(uint128_u *)&a2->f0x18_64 = 0;
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return;
}

uint64_t sub_1423c80b0(struct s_1423c80b0_0 *a1, void *a2)
{
    uint64_t v1, v6, v7, v11, v12;
    uint32_t v2, v4, v5, v8, v9, v10, v13, v14, v15;
    void *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (void *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)a2 - v1 + 16) >> 4) & (v2 - 1)) << 4));
    v4 = *(uint32_u *)v3 & 0x3fffff;
    v5 = v4;
    v6 = v2;
    while (v5 != 0x3fffff) {
        v7 = (uint32_t)v6;
        v8 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = v6 - 1;
        v11 = ((uint64_t)(((v9 >> 16) ^ v9) & v10) << 4) + v1;
        if ((uint64_t)a2 < v11) {
            v12 = v7;
        } else {
            v12 = 0;
        }
        if ((uint64_t)v3 >= v11) {
            v7 = 0;
        }
        if ((uint32_t)(((v12 << 4) + (uint64_t)a2 - v11) >> 4) >= (uint32_t)(((v7 << 4) + (uint64_t)v3 - v11) >> 4)) {
            v13 = v10;
        } else {
            *(uint128_u *)a2 = *(uint128_u *)v3;
            v14 = a1->f0x0_32;
            v1 = a1->f0x8_64;
            v13 = v14 - 1;
            v6 = v14;
            a2 = v3;
        }
        v3 = (void *)(v1 + ((uint64_t)((uint32_t)(((uint64_t)v3 - v1 + 16) >> 4) & v13) << 4));
        v15 = *(uint32_u *)v3 & 0x3fffff;
        v5 = v15;
    }
    *(uint32_u *)a2 = 0x3fffff;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v1;
}

struct class_1461d1380 *sub_1423c81b0(struct class_1461d1380 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_1423c7ac0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x3158)));
    sub_1423c7bb0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0x30f8)));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 0x30e8)));
    v1 = a1->f0x30f0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x30f0_64 = 0;
    ((struct class_1461d1380 *)(a1))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 184);
    }
    return a1;
}

void sub_1423c8220(void *a1, struct s_1423c8220_1 *a2, void *a3)
{
    uint32_t v1;
    uint32_t v2, v5;
    struct s_1423c8220_32 *v3;
    struct s_1423c8520_0 *v4;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = v1 + 1;
    for (;;) {
        v3 = (struct s_1423c8220_32 *)sub_140188010(a2);
        sub_1423c8aa0(v3, *(uint32_u *)(*(uint64_u *)a3 + 8));
        v4 = (struct s_1423c8520_0 *)sub_1423c8030(a1, v3->f0x2c_8);
        if ((void *)v4 != a2) {
            sub_1423c8070(a2, ((struct s_1423c8070_1 *)(v3)));
            if (v4 != NULL) {
                sub_1423c8520(v4, ((struct s_1423c8520_1 *)(v3)));
            }
        }
        v5 = v2 - 1;
        if (v5 < 2) break;
        v2 = v5;
    }
    return;
}

void sub_1423c82c0(void *a1, struct s_1423c82c0_1 *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_1423c82c0_32 *v3;
    struct s_1423c8520_0 *v4;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (v1 < 2 ? v1 : 2) + 1;
    for (;;) {
        v3 = (struct s_1423c82c0_32 *)sub_140188010(a2);
        sub_1423c8970(v3, *(uint32_u *)(*(uint64_u *)a3 + 8));
        v4 = (struct s_1423c8520_0 *)sub_1423c8030(a1, v3->f0x2c_8);
        if ((void *)v4 != a2) {
            sub_1423c8070(a2, ((struct s_1423c8070_1 *)(v3)));
            if (v4 != NULL) {
                sub_1423c8520(v4, ((struct s_1423c8520_1 *)(v3)));
            }
        }
        v5 = v2 - 1;
        if (v5 < 2) break;
        v2 = v5;
    }
    return;
}

void sub_1423c8360(void *a1, struct s_1423c8360_1 *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_1423c8360_32 *v3;
    struct s_1423c8520_0 *v4;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (v1 < 20 ? v1 : 20) + 1;
    for (;;) {
        v3 = (struct s_1423c8360_32 *)sub_140188010(a2);
        sub_1423c8790(v3, ((struct s_141647070_1 *)(*(uint64_u *)a3)));
        v4 = (struct s_1423c8520_0 *)sub_1423c8030(a1, v3->f0x2c_8);
        if ((void *)v4 != a2) {
            sub_1423c8070(a2, ((struct s_1423c8070_1 *)(v3)));
            if (v4 != NULL) {
                sub_1423c8520(v4, ((struct s_1423c8520_1 *)(v3)));
            }
        }
        v5 = v2 - 1;
        if (v5 < 2) break;
        v2 = v5;
    }
    return;
}

void sub_1423c8400(void *a1, struct s_1423c8400_1 *a2, void *a3)
{
    uint32_t v1;
    uint32_t v2, v5;
    struct s_1423c8400_32 *v3;
    struct s_1423c8520_0 *v4;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = v1 + 1;
    for (;;) {
        v3 = (struct s_1423c8400_32 *)sub_140188010(a2);
        sub_1423c8550(v3, *(uint64_u *)a3);
        v4 = (struct s_1423c8520_0 *)sub_1423c8030(a1, v3->f0x2c_8);
        if ((void *)v4 != a2) {
            sub_1423c8070(a2, ((struct s_1423c8070_1 *)(v3)));
            if (v4 != NULL) {
                sub_1423c8520(v4, ((struct s_1423c8520_1 *)(v3)));
            }
        }
        v5 = v2 - 1;
        if (v5 < 2) break;
        v2 = v5;
    }
    return;
}

void sub_1423c8490(void *a1, struct s_1423c8490_1 *a2, void *a3)
{
    uint32_t v1;
    uint32_t v2, v5;
    struct s_1423c8490_32 *v3;
    struct s_1423c8520_0 *v4;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = v1 + 1;
    for (;;) {
        v3 = (struct s_1423c8490_32 *)sub_140188010(a2);
        sub_140471990(v3, ((struct s_140096f50_49 *)(*(uint64_u *)a3)));
        v4 = (struct s_1423c8520_0 *)sub_1423c8030(a1, v3->f0x2c_8);
        if ((void *)v4 != a2) {
            sub_1423c8070(a2, ((struct s_1423c8070_1 *)(v3)));
            if (v4 != NULL) {
                sub_1423c8520(v4, ((struct s_1423c8520_1 *)(v3)));
            }
        }
        v5 = v2 - 1;
        if (v5 < 2) break;
        v2 = v5;
    }
    return;
}

void sub_1423c8520(struct s_1423c8520_0 *a1, struct s_1423c8520_1 *a2)
{
    struct s_1423c8520_1 *v1, *v2;

    v1 = (struct s_1423c8520_1 *)a1->f0x0_64;
    if (v1 == NULL) {
        a1->f0x0_64 = (uint64_t)a2;
        v1 = a2;
    } else {
        v2 = (struct s_1423c8520_1 *)v1->f0x20_64;
        a2->f0x20_64 = (uint64_t)v2;
        v2->f0x18_64 = (uint64_t)a2;
    }
    v1->f0x20_64 = (uint64_t)a2;
    a2->f0x18_64 = (uint64_t)v1;
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}

void sub_1423c8550(struct s_1423c8550_0 *a1, uint64_t a2)
{
    if (a1->f0x2c_8 == 1) {
        if ((uint8_t)sub_1423c85b0(((void *)(a1->f0x30_64)), a1->f0x38_16) != 0) {
            a1->f0x2c_8 = 2;
            a1->f0x40_64 = (uint64_t)sub_1423c8600;
            a1->f0x48_32 = 0;
            a1->f0x4c_16 = 1280;
            a1->f0x50_64 = (uint64_t)a1;
            a1->f0x58_64 = a2;
            sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)a1)) + 64))); return;
        }
    }
    return;
}

int8_t sub_1423c85b0(void *a1, uint16_t a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    void *v2;

    if (a2 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((char *)(a1)) + 4;
        v3 = ((uint64_t)a2 << 3) - 8;
        do {
            v1 = sub_144e7ac10(v2);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != -8);
    }
    return v1;
}

int8_t sub_1423c8600(struct s_1423c8600_0 *a1, uint64_t a2, int8_t a3, uint128_t a4)
{
    struct s_1423c8620_0 *v1;

    v1 = (struct s_1423c8620_0 *)a1->f0x10_64;
    sub_1423c8620(v1, ((struct class_146306520 *)(a1->f0x18_64)), (uint8_t)a3, a4);
    return 1;
}

void sub_1423c8620(struct s_1423c8620_0 *a1, struct s_1423c8620_1 *a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v12, v16;
    struct s_1423c8620_32 *v7;
    uint32_t v8;
    void *v10, *v15, *v21;
    struct s_1423c8620_33 *v13;
    int32_t v14, v18, v20;
    struct s_1423c8620_34 *v17;
    struct s_1418d73b0_0 *v19;
    int64_t v22;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)local_48 = rax;
    v1 = a1->f0x38_16;
    v2 = (uint32_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)local_48 - v2;
    if (v1 != 0) {
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = a1->f0x30_64 + v5;
            sub_144f16940(((void *)(v6 + 4)), &local_48[4]);
            sub_144da2470(a2->f0x8_32, a2->f0xc_32, local_48, *(uint32_u *)&local_48[4]);
            v7 = ((struct s_140003340_34 *)(*(ptr_u *)sub_144fb5500(a2, *(uint32_u *)local_48)));
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v9 = v3 + (v5 << 1);
            *(ptr_u *)v9 = v7;
            *(uint32_u *)(v9 + 8) = *(uint32_u *)v6;
            v5 = v5 + 8;
        } while (v4 != v5);
        v10 = *(ptr_u *)a1->f0x10_64;
        v11 = 0;
        do {
            v12 = v3 + v11;
            a2 = ((struct class_146306520 *)(*(ptr_u *)v12));
            v11 = v11 + 16;
            a3 = (uint64_t)*(uint32_u *)(v12 + 8) << 4;
            *(ptr_u *)(((char *)(v10)) + a3) = a2;
        } while (v2 != v11);
    }
    v13 = (struct s_1423c8620_33 *)a1->f0x8_64;
    v14 = v13->f0x50_32;
    if (v14 < 1) {
        a1->f0x2d_8 = 1;
        return;
    }
    v15 = (void *)v13->f0x48_64;
    v16 = 0;
    for (;;) {
        v17 = ((struct s_1423c8620_34 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
        if (v17 != NULL) {
            v18 = v14;
            break;
        }
        v16 = v16 + 1;
        if ((uint64_t)v14 == v16) {
            a1->f0x2d_8 = 1;
            return;
        }
    }
    do {
        v19 = (struct s_1418d73b0_0 *)v17->f0x8_64;
        if (v19 != NULL) {
            sub_1418d73b0(v19, ((uint64_t)(a2)), a3, a4);
            v18 = v13->f0x50_32;
            a2 = (struct s_1423c8620_1 *)__clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_xmm3;
        }
        v17 = (struct s_1423c8620_34 *)v17->f0x10_64;
        if (v17 != NULL) continue;
        v20 = v16 + 1;
        if (v20 >= v18) {
            a2 = (struct s_1423c8620_1 *)(uint64_t)(uint32_t)v20;
            continue;
        }
        v21 = (void *)v13->f0x48_64;
        a2 = (struct s_1423c8620_1 *)(uint64_t)v18;
        v22 = (int64_t)v20 + 1;
        for (;;) {
            v17 = ((struct s_1423c8620_34 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3) - 8)));
            if (v17 != NULL) {
                a3 = v22;
                break;
            }
            a3 = v22 + 1;
            if (v22 < (int64_t)a2) {
                v22 = a3;
            } else {
                break;
            }
        }
        v16 = v22 - 1;
    } while (v17 != NULL);
    a1->f0x2d_8 = 1;
    return;
}

void sub_1423c8790(struct s_1423c8790_0 *a1, struct s_1423c87c0_1 *a2)
{
    if (a1->f0x2c_8 == 0) {
        a1->f0x2c_8 = (((uint8_t)sub_1423c87c0(((struct s_1423c87c0_0 *)(a1)), a2) ^ 1) << 2) + 1;
    }
    return;
}

int8_t sub_1423c87c0(struct s_1423c87c0_0 *a1, struct s_1423c87c0_1 *a2)
{
    uint16_t v1, v14, v18;
    void *v2, *v3, *v6, *v8, *v15, *v16, *v19, *v21;
    uint32_t v4, v5, v7, v9, v10, v11, v12, v13;
    uint64_t v17, v20;
    uint16_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return 1;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    for (;;) {
        v4 = *(uint32_u *)(*(uint64_u *)a1->f0x10_64 + ((uint64_t)*(uint32_u *)v2 << 4) + 8);
        v5 = *(uint32_u *)(a2->f0x90_64 + ((uint64_t)(v4 % a2->f0x98_32) << 2));
        if (v5 != -1) {
            v6 = (void *)a2->f0x80_64;
            v7 = v5;
            for (;;) {
                v8 = ((char *)(v6)) + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 == v4) break;
                v9 = *(uint32_u *)(((char *)(v8)) + 8);
                if (v9 == -1) goto L_b12;
                v7 = v9;
            }
            v10 = *(uint32_u *)(((char *)(v8)) + 4);
            if (v10 != -1) {
                v11 = v10 & 0x3fffff;
                if (v11 != 0x3fffff) {
                    v12 = a2->f0xc_32;
                    v13 = ((v12 & 0x3f) << 22) | v11;
                    sub_144d9edb0(a2->f0x8_32, &local_48, v13);
                    sub_144e701f0(&local_4c, local_48);
                    if (local_4c != 0xffff) goto continue_1423c889b;
                    v14 = a1->f0x3a_16;
                    v15 = (void *)a1->f0x30_64;
                    if (v14 == 0) break;
                    v16 = ((char *)(v15)) + 4;
                    v17 = (uint32_t)v14 << 3;
                    do {
                        sub_144fefc30(v16);
                        v16 = ((char *)(v16)) + 8;
                        v17 = v17 - 8;
                    } while (v17 != 0);
                    break;
                }
            }
        }
    L_b12:
        v18 = a1->f0x3a_16;
        v15 = (void *)a1->f0x30_64;
        if (v18 == 0) break;
        v19 = ((char *)(v15)) + 4;
        v20 = (uint32_t)v18 << 3;
        for (;;) {
            sub_144fefc30(v19);
            if (v20 == 8) goto break_b15;
            v19 = ((char *)(v19)) + 8;
            v20 = v20 - 8;
        }
    continue_1423c889b:
        v21 = ((char *)(v2)) + 4;
        sub_1451d0a60(&local_44, v13, v12);
        sub_144fefc40(v21, local_44, (__clobbered_r8 & 0xffffffffffff0000) | 17);
        v2 = ((char *)(v2)) + 8;
        if (v2 == v3) {
            return 1;
        }
    }
break_b15:
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return 0;
}

void sub_1423c8970(struct s_1423c8970_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_14503f4a0(a2, a1->f0x28_32) != 0) {
        sub_1423c89a0(((struct class_1461d1f98 *)(a1)), __noarg, __noarg, __noarg);
        a1->f0x2c_8 = 4;
    }
    return;
}

int32_t sub_1423c89a0(struct s_1423c89a0_0 *a1, int64_t a2, uint64_t a3, uint128_t a4)
{
    uint16_t v1;
    uint64_t v2, v5, v10;
    void *v3, *v4, *v9, *v15;
    struct s_1423c89a0_32 *v6;
    struct s_1423c89a0_33 *v7;
    int32_t v8, v12, v14;
    struct s_1423c89a0_34 *v11;
    struct s_1418d73b0_0 *v13;
    int64_t v16;
    uint32_t v17;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        v2 = v1;
        a1->f0x2d_8 = 0;
        return v2;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = ((char *)(v3)) + ((uint64_t)v1 << 3);
    do {
        v5 = *(uint64_u *)a1->f0x10_64 + ((uint64_t)*(uint32_u *)v3 << 4);
        v6 = ((struct s_1400189b0_35 *)(*(ptr_u *)v5));
        *(uint64_u *)v5 = 0;
        v7 = (struct s_1423c89a0_33 *)a1->f0x8_64;
        if ((v7->f0x6c_8 & 4) == 0) {
            v8 = v7->f0x50_32;
            if (__builtin_expect(!!(v8 >= 1), 1)) {
                v9 = (void *)v7->f0x48_64;
                v10 = 0;
                for (;;) {
                    v11 = ((struct s_1423c89a0_34 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
                    if (v11 != NULL) {
                        v12 = v8;
                        break;
                    }
                    v10 = v10 + 1;
                    if ((uint64_t)v8 == v10) goto L_b17;
                }
                do {
                    v13 = (struct s_1418d73b0_0 *)v11->f0x8_64;
                    if (__builtin_expect(!!(v13 != NULL), 0)) {
                        sub_1418d73b0(v13, a2, a3, a4);
                        v12 = v7->f0x50_32;
                        a2 = __clobbered_rdx;
                        a3 = __clobbered_r8;
                        a4 = __clobbered_xmm3;
                    }
                    v11 = (struct s_1423c89a0_34 *)v11->f0x10_64;
                    if (v11 != NULL) continue;
                    v14 = v10 + 1;
                    if (v14 >= v12) {
                        a2 = (uint32_t)v14;
                        continue;
                    }
                    v15 = (void *)v7->f0x48_64;
                    a2 = v12;
                    v16 = (int64_t)v14 + 1;
                    for (;;) {
                        v11 = ((struct s_1423c89a0_34 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3) - 8)));
                        if (v11 != NULL) {
                            a3 = v16;
                            break;
                        }
                        a3 = v16 + 1;
                        if (v16 < a2) {
                            v16 = a3;
                        } else {
                            break;
                        }
                    }
                    v10 = v16 - 1;
                } while (v11 != NULL);
            }
        }
    L_b17:
        if (v6 == NULL) goto continue_b20;
        v17 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    continue_b20:
        v2 = sub_144fefc30(((char *)(v3)) + 4);
        v3 = ((char *)(v3)) + 8;
        a2 = __clobbered_rdx;
        a3 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    } while (v3 != v4);
    a1->f0x2d_8 = 0;
    return v2;
}

void sub_1423c8aa0(struct s_1423c8aa0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_14503f4a0(a2, a1->f0x28_32) == 0) {
        a1->f0x2c_8 = 0;
    }
    return;
}

int8_t sub_1423c8ad0(struct s_1423c8ad0_0 *a1, uint64_t a2, int8_t a3, uint128_t a4)
{
    struct s_1418d7250_0 *v1;

    v1 = (struct s_1418d7250_0 *)a1->f0x10_64;
    sub_1418d7250(v1, ((struct s_1401a3360_32 *)(a1->f0x18_64)), (uint8_t)a3, a4);
    return 1;
}

void sub_1423c8af0(struct s_1423c8af0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = ((char *)(v2)) + 4;
        v4 = (uint32_t)v1 << 3;
        do {
            sub_144fefc30(v3);
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void *sub_1423c8b50(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(((struct s_141035750_0 *)(&g_147528ca8)));
    if (v1 == NULL) {
        return sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
    }
    return v1;
}

struct class_1461d1f98 *class_1461d1f98::ctor(void *a2, struct s_140040120_33 *a3, uint32_t a4)
{
    uint16_t v1, v20, v24, v27, v57;
    void *v2, *v9, *v21, *v26, *v30, *v31, *v58;
    v256_t v3, v4, v7, v10, v11, v12, v13, v14, v15, v16, v17, v33, v34, v35, v36, v38, v39, v40, v41,
        v42, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54;
    uint64_t v5, v6, v8, v22, v23, v28, v29, v32, v37, v59;
    uint128_t v18, v19, v25, v45, v46, v55, v56;
    uint32_t v60;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)a3;
    this->vt = ((struct class_1461d1f98_vtbl *)((void *)&g_1461d1f98));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = a4;
    this->f0x2c_16 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    v1 = a3->f0x8_16;
    if (v1 == 0) {
        return this;
    }
    v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 3);
    v3 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
    v4 = v_eq32x8(v3, v3);
    v5 = ((uint64_t)v1 - 1) & 0x1fffffffffffffff;
    v6 = (v5 + 8) & 0xfffffffffffffff8;
    v7 = or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = 0;
    v9 = v2;
    do {
        v10 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v11 = v_shuffle64x4(zext256_64((uint64_t)v9), zext256_64((uint64_t)v9), 0, 0, 0, 0);
        v12 = v_add64x4(v11, *(v256_u *)&g_14615b280);
        v13 = v_add64x4(v11, *(v256_u *)&g_14615b2a0);
        v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v4);
        v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(v13, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v12, v256(0, 0, 0, 0))));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v4);
        v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v12) + 4) = 0xfffffff;
        }
        v19 = v_shuffle32x4(v18, v18, 0, 2, 1, 3);
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v12, 64) + 4) = 0xfffffff;
        }
        if (__builtin_expect(!!(((uint8_t)(v19 >> 32) & 1) != 0), 1)) {
            *(uint32_u *)(extract64_256(v12, 128) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v12, 192) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 64) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v13) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 80) & 1) != 0) {
            *(uint32_u *)(extract64_256(v13, 64) + 4) = 0xfffffff;
        }
        if (__builtin_expect(!!(((uint8_t)(v19 >> 96) & 1) != 0), 1)) {
            *(uint32_u *)(extract64_256(v13, 128) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 112) & 1) != 0) {
            *(uint32_u *)(extract64_256(v13, 192) + 4) = 0xfffffff;
        }
        v8 = v8 + 8;
        v9 = ((char *)(v9)) + 64;
    } while (v6 != v8);
    v20 = this->f0x3a_16;
    if (v20 != 0) {
        v21 = (void *)4;
        v22 = (uint32_t)v20 << 3;
        do {
            sub_144fefc30(v21);
            v21 = ((char *)(v21)) + 8;
            v22 = v22 - 8;
        } while (v22 != 0);
    }
    this->f0x3a_16 = v1;
    this->f0x30_64 = (uint64_t)v2;
    v23 = 0;
    v24 = v1;
    v25 = extract128_256(v12, 128);
    v26 = v2;
    do {
        if (*(uint8_t *)(a3->f0x0_64 + (v23 << 4) + 12) != 0) goto continue_b69;
        v27 = this->f0x38_16;
        if (v27 != v24) {
            v28 = v27;
        } else {
            v29 = (uint64_t)v24 << 3;
            v26 = (void *)sub_144d9c140(4, v29 + 128);
            if (v24 != 0) {
                v30 = v26;
                v31 = ((char *)(v2)) + 4;
                v32 = v29;
                do {
                    if (v30 != NULL) {
                        *(uint32_u *)v30 = *(uint32_u *)(((char *)(v31)) - 4);
                        sub_1451fb610(((char *)(v30)) + 4, v31);
                    }
                    v30 = ((char *)(v30)) + 8;
                    v31 = ((char *)(v31)) + 8;
                    v32 = v32 - 8;
                } while (v32 != 0);
            }
            v33 = concat256_128(__clobbered_ymm7h, v25);
            v34 = v_eq32x8(v33, v33);
            v35 = concat256_128(__clobbered_ymm6h, v19);
            v36 = v_eq32x8(v35, v35);
            v37 = (uint64_t)v26 + v29;
            v38 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
            v39 = v_add64x4(v38, *(v256_u *)&g_14615b280);
            v40 = v_add64x4(v38, *(v256_u *)&g_14615b2a0);
            v41 = concat256_128(v_truncsats32to16x8(v_slt64x4(*(v256_u *)&g_14615b2c0, v256(0xf, 0xf, 0xf, 0xf))), v_truncsats32to16x8(v34));
            v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
            v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(v40, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v39, v256(0, 0, 0, 0))));
            v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v34);
            v45 = (((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)));
            if (((uint8_t)v45 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v39) + 4) = 0xfffffff;
            }
            v46 = v_shuffle32x4(v45, v45, 0, 2, 1, 3);
            if (((uint8_t)(v46 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v39, 64) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v46 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v39, 128) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v46 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v39, 192) + 4) = 0xfffffff;
            }
            if (__builtin_expect(!!(((uint8_t)(v46 >> 64) & 1) != 0), 0)) {
                *(uint32_u *)(trunc64_256(v40) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v46 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v40, 64) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v46 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v40, 128) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v46 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v40, 192) + 4) = 0xfffffff;
            }
            v47 = zext256_64(v37 + 64);
            v48 = v_shuffle64x4(v47, v47, 0, 0, 0, 0);
            v49 = v_add64x4(v48, *(v256_u *)&g_14615b280);
            v50 = v_add64x4(v48, *(v256_u *)&g_14615b2a0);
            v51 = concat256_128(v_truncsats32to16x8(v_slt64x4(*(v256_u *)&g_14615b300, v256(0xf, 0xf, 0xf, 0xf))), v_truncsats32to16x8(v_slt64x4(*(v256_u *)&g_14615b2e0, v256(0xf, 0xf, 0xf, 0xf))));
            v52 = v_shuffle64x4(v51, v51, 0, 2, 1, 3);
            v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(v50, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v49, v256(0, 0, 0, 0))));
            v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v36);
            v55 = (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54)));
            if (((uint8_t)v55 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v49) + 4) = 0xfffffff;
            }
            v56 = v_shuffle32x4(v55, v55, 0, 2, 1, 3);
            if (((uint8_t)(v56 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v49, 64) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v56 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v49, 128) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v49, 192) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v56 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v50) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v56 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v50, 64) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v56 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v50, 128) + 4) = 0xfffffff;
            }
            if (((uint8_t)(v56 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v50, 192) + 4) = 0xfffffff;
            }
            v57 = this->f0x3a_16;
            if (v57 != 0) {
                v58 = ((char *)(v2)) + 4;
                v59 = (uint32_t)v57 << 3;
                do {
                    sub_144fefc30(v58);
                    v58 = ((char *)(v58)) + 8;
                    v59 = v59 - 8;
                } while (v59 != 0);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v60 = (uint32_t)v24 + 16;
            this->f0x3a_16 = v60;
            this->f0x30_64 = (uint64_t)v26;
            v28 = this->f0x38_16;
            v24 = v60;
            v25 = trunc128_256(v34);
            v19 = trunc128_256(v36);
        }
        this->f0x38_16 = v28 + 1;
        *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint16_t)v28 << 3)) = v23;
        v2 = v26;
    continue_b69:
        v23 = v23 + 1;
    } while (v23 != v1);
    return this;
}

void sub_1423c91d0(struct s_1423c91d0_0 *a1, struct s_1423c91d0_1 *a2, struct s_1423c91d0_2 *a3)
{
    uint128_t xmm7;
    uint128_t v1, v30, v38;
    uint32_t v2, v4, v5, v6, v8, v10, v11, v14, v16, v18, v20, v21, v22, v23, v24, v25, v48, v49, v51,
        v52, v53;
    struct s_1423c91d0_32 *v3, *v26, *v47, *v50;
    bool v7, v17;
    uint8_t v9, v15, v19;
    uint64_t v12, v27, v32, v36, v37, v40, v42, v43, v46, v54;
    void *v13, *v33, *v56;
    v256_t v28, v29, v31, v34, v35, v39, v41, v44, v45;
    struct s_1423c91d0_2 *v55;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_1423c91d0_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v4 = a3->f0x0_32;
            v6 = v4 & 0x3fffff;
            v5 = v2 - 1;
            v7 = v6 == 0x3fffff;
            v8 = v7 ? 0xffffffff : v6;
            v9 = v6 != 0x3fffff;
            v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = ((v11 >> 16) ^ v11) & v5;
            v13 = ((char *)((void *)v3)) + (v12 << 4);
            v14 = *(uint32_u *)v13 & 0x3fffff;
            v15 = v14 == 0x3fffff;
            if ((uint8_t)(v14 != 0x3fffff ? (uint32_t)((v6 == v14) & v9) : (uint32_t)v7) == 0) {
                for (;;) {
                    if ((v15 & 1) != 0) break;
                    v12 = (uint32_t)(((uint64_t)v13 - (uint64_t)v3 + 16) >> 4) & v5;
                    v13 = ((char *)((void *)v3)) + (v12 << 4);
                    v16 = *(uint32_u *)v13 & 0x3fffff;
                    v17 = v16 == 0x3fffff;
                    if ((uint8_t)(v17 ? (uint32_t)v7 : (uint32_t)((v6 == v16) & v9)) != 0) goto L_b40;
                    v15 = v17;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v18 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v13 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v19 = 1;
                v3 = (struct s_1423c91d0_32 *)a1->f0x8_64;
                v20 = a1->f0x0_32;
                v21 = (uint32_t)(((uint64_t)v13 - (uint64_t)v3) >> 4);
                if (v20 == v21) {
                    v22 = v21;
                    v12 = v21;
                    break;
                }
                v12 = v21;
                for (;;) {
                    if ((~*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v12 << 4)) & 0x3fffff) != 0) {
                        v22 = v20;
                        goto break_b44;
                    }
                    v23 = (uint32_t)v12 + 1;
                    if (v20 == v23) {
                        v22 = v20;
                        v12 = v22;
                        goto break_b44;
                    }
                    v12 = v23;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v12) break;
                if ((~*(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v12 << 4)) & 0x3fffff) != 0) {
                    v22 = v2;
                    v19 = 0;
                    goto break_b44;
                }
                v12 = (uint32_t)v12 + 1;
            }
            v22 = v2;
            v19 = 0;
            v12 = v22;
            break;
        }
        v18 = 0;
    L_b8:
        v24 = v2 << 1;
        v25 = v24 < 33 ? 32 : v24;
        v26 = (struct s_1423c91d0_32 *)sub_144d9c140(8, (uint64_t)v25 << 4);
        a1->f0x8_64 = (uint64_t)v26;
        a1->f0x0_32 = v25;
        v27 = ((uint64_t)v25 + 7) & 0xfffffffffffffff8;
        v28 = zext256_64((uint64_t)v25 - 1);
        v29 = v_shuffle64x4(v28, v28, 0, 0, 0, 0);
        v30 = trunc128_256(v29) ^ u128(0x8000000000000000, 0x8000000000000000);
        v31 = xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v32 = 0;
        v33 = ((char *)((void *)v26)) + 112;
        do {
            v34 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
            v35 = or256(v34, v256(0x3, 0x2, 0x1, 0x0));
            v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v30));
            v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v1);
            if (((uint8_t)v37 & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 112) = 0x3fffff;
            }
            if (((uint8_t)(v37 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 96) = 0x3fffff;
            }
            v38 = v_truncsats32to16x8(zext256_128(v30));
            v39 = concat256_128(v38, v_truncsats32to16x8(v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
            v40 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v40 & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 80) = 0x3fffff;
            }
            if (((uint8_t)(v40 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 64) = 0x3fffff;
            }
            v41 = or256(v34, v256(0x7, 0x6, 0x5, 0x4));
            v42 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v41) ^ u128(0x8000000000000000, 0x8000000000000000), v30));
            v43 = v_truncsats32to16x4((((uint128_t)v42 << 64) | v42) ^ v1);
            if (((uint8_t)(v43 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 48) = 0x3fffff;
            }
            if (((uint8_t)(v43 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 32) = 0x3fffff;
            }
            v44 = v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31);
            v45 = concat256_128(v_truncsats32to16x8(v44), v38);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v33)) - 16) = 0x3fffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)v33 = 0x3fffff;
            }
            v32 = v32 + 8;
            v33 = ((char *)(v33)) + 128;
        } while (v27 != v32);
        if (__builtin_expect(!!(v18 != 0), 1)) {
            v46 = ((uint64_t)v18 << 4) + (uint64_t)v3;
            v47 = v3;
            do {
                v48 = v47->f0x0_32;
                v49 = v48 & 0x3fffff;
                if (v49 == 0x3fffff) goto continue_b35;
                v50 = (struct s_1423c91d0_32 *)a1->f0x8_64;
                v53 = a1->f0x0_32 - 1;
                v51 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
                v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                v54 = ((v52 >> 16) ^ v52) & v53;
                v55 = ((struct s_140057970_32 *)(((char *)((void *)v50)) + (v54 << 4)));
                if ((~v55->f0x0_32 & 0x3fffff) != 0) {
                    v56 = ((char *)((void *)v50)) + 16;
                    do {
                        v54 = (uint32_t)(((v54 << 4) + (uint64_t)v56 - (uint64_t)v50) >> 4) & v53;
                        v55 = ((struct s_140057970_32 *)(((char *)((void *)v50)) + (v54 << 4)));
                    } while ((~v55->f0x0_32 & 0x3fffff) != 0);
                }
                v55->f0x0_32 = v48;
                v55->f0x8_64 = v47->f0x8_64;
                v47->f0x0_32 = 0x3fffff;
            continue_b35:
                v47 = ((struct s_140057970_32 *)(((char *)((void *)v47)) + 16));
            } while ((uint64_t)v47 != v46);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b44:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v22;
    a2->f0xc_32 = v12;
    a2->f0x10_8 = v19;
    return;
}

struct class_1461d1f90 *class_1461d1f90::deleting_dtor(uint64_t a2, int8_t a3, uint128_t a4)
{
    ((struct class_1461d1f98 *)((struct class_1461d1f98 *)this))->dtor(a2, (uint8_t)a3, a4);
    if ((uint32_t)a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147528ca8)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147528ca8)), this);
        }
    }
    return this;
}

void class_1461d1f98::dtor(int8_t a2, int8_t a3, uint128_t a4)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v4, v5;

    this->vt = ((struct class_1461d1f98_vtbl *)((void *)&g_1461d1f98));
    v1 = this->f0x2c_8;
    if (v1 == 3) {
        sub_1423c89a0(this, (uint8_t)a2, (uint8_t)a3, a4);
    } else if (v1 == 2) {
        while (this->f0x2d_8 == 0) {
            pause();
        }
        sub_1423c89a0(this, (uint8_t)a2, (uint8_t)a3, a4);
    }
    v2 = this->f0x3a_16;
    if (v2 == 0) {
        return;
    }
    v3 = this->f0x30_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 4;
    for (;;) {
        sub_144fefc30(((void *)(v3 + v5)));
        if (v5 - v4 != -4) {
            v5 = v5 + 8;
        } else {
            break;
        }
    }
    if (v3 != 0) {
        sub_144d9c130(v3); return;
    }
    return;
}

struct class_1461d1f98 *class_1461d1f98::deleting_dtor(uint64_t a2, int8_t a3, uint128_t a4)
{
    this->dtor(a2, (uint8_t)a3, a4);
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

struct class_1461d1f88 *class_1461d1f88::deleting_dtor(uint64_t a2, int8_t a3, uint128_t a4)
{
    this->dtor(a2, (uint8_t)a3, a4);
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void sub_1423c97f0(struct s_1423c97f0_0 *a1)
{
    uint32_t v1, v6, v9, v10, v11;
    void *v2, *v4, *v5, *v8;
    uint64_t v3, v7;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)v4 & 0x3fffff) != 0) break;
            v3 = v3 + 1;
            if (v1 == v3) goto L_b6;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if (__builtin_expect(!!(v3 != v1), 0)) {
        v5 = ((char *)(v2)) + (v3 << 4);
        do {
            sub_140be41b0(a1, *(uint32_u *)v5);
            v6 = a1->f0x0_32;
            v2 = (void *)a1->f0x8_64;
            if (v6 == 0) {
                v7 = 0;
                goto continue_b20;
            }
            v8 = v2;
            v7 = 0;
            for (;;) {
                if ((~*(uint32_u *)v8 & 0x3fffff) != 0) break;
                v7 = v7 + 1;
                if (v6 == v7) goto L_b6;
                v8 = ((char *)(v8)) + 16;
            }
        continue_b20:
            v5 = ((char *)(v2)) + ((uint64_t)(uint32_t)v7 << 4);
        } while ((uint32_t)v7 != v6);
    }
L_b6:
    v9 = a1->f0x4_32;
    if (v9 != 0) {
        v10 = v9;
        do {
            if ((~*(uint32_u *)v2 & 0x3fffff) != 0) {
                *(uint32_u *)v2 = 0x3fffff;
                v11 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v11;
                v10 = v11;
            }
            v2 = ((char *)(v2)) + 16;
        } while (v10 != 0);
        v2 = (void *)a1->f0x8_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

uint64_t class_1461d1130::ctor()
{
    struct class_1461d1130 *self = this;
    uint64_t rdx;
    uint64_t r8;
    uint16_t v1, v4, v9, v12, v14;
    int32_t v2, v5, v10, v15, v17;
    void *v3, *v11, *v13, *v16;
    uint64_t v6, v7, v18, v19;
    bool v8, v20;

    self->vt = ((struct class_1461d1130_vtbl *)((void *)&g_1461d1130));
    v1 = self->f0xd2_16;
    for (;;) {
        if (v1 != 0xffff) {
            v2 = self->f0xcc_32;
            v3 = (void *)self->f0xc0_64;
            v4 = *(uint16_u *)(self->f0xd8_64 + ((uint64_t)v1 << 1));
            v5 = v2 * v1;
            rdx = (uint64_t)(uint16_t)(v5 / v2) << 32;
            v6 = self->f0xb8_64;
            for (;;) {
                *(uint16_u *)(((char *)(v3)) + v5) = (uint16_t)(v6 >> 32);
                v7 = atomic_cas64((uint64_t)&self->f0xb8_64, v6, (uint32_t)(v6 + 1) | rdx | ((v6 & 0xffff000000000000) + 0x1000000000000));
                v8 = v6 == v7;
                if (v6 != v7) {
                    v6 = v8 ? v6 : v7;
                } else {
                    v1 = v4;
                    r8 = v5;
                    break;
                }
            }
        } else {
            v9 = atomic_xchg16((uint64_t)&self->f0xd0_16, 0xffff);
            v10 = (rdx & 0xffffffffffff0000) | v9;
            if (v9 == 0xffff) {
                self->f0xc0_64 = 0;
                return ((struct class_14658fe50 *)((struct class_14658fe50 *)self))->ctor_8();
            }
            v11 = (void *)self->f0xd8_64;
            v12 = 0xffff;
            for (;;) {
                v13 = ((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 1);
                v14 = *(uint16_u *)v13;
                *(uint16_u *)v13 = v12;
                if (v14 != 0xffff) {
                    v12 = v10;
                    v10 = v14;
                } else {
                    break;
                }
            }
            self->f0xd2_16 = v10;
            v15 = self->f0xcc_32;
            v1 = *(uint16_u *)v13;
            v16 = (void *)self->f0xc0_64;
            v17 = (uint16_t)v10 * v15;
            rdx = (uint64_t)(uint16_t)(v17 / v15) << 32;
            v18 = self->f0xb8_64;
            for (;;) {
                *(uint16_u *)(((char *)(v16)) + v17) = (uint16_t)(v18 >> 32);
                v19 = atomic_cas64((uint64_t)&self->f0xb8_64, v18, (uint32_t)(v18 + 1) | rdx | ((v18 & 0xffff000000000000) + 0x1000000000000));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
                if (v20) {
                    r8 = v17;
                    break;
                }
            }
        }
        self->f0xd2_16 = v1;
    }
}

uint64_t class_14658fe50::ctor_8()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d1260));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

void class_1461d1260__vf10(uint64_t a1, struct class_14667fa28 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14667fa28 *)(a2))->dtor();
    sub_1400bc0e0(((uint64_t)(a2))); return;
}

uint64_t class_1461d1130::vf8(uint32_t a2)
{
    struct class_1461d1130 *self = this;
    int32_t v1, v4, v9;
    uint64_t v2, v3, v5, v6, v8, v11;
    bool v7, v13;
    uint16_t v10, v12;

    v1 = self->f0xcc_32;
    v2 = self->f0xc0_64;
    v3 = self->f0xb8_64;
    if ((~v3 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32);
        v6 = atomic_cas64((uint64_t)&self->f0xb8_64, v3, v5);
        v7 = v3 == v6;
        v3 = v7 ? v3 : v6;
        if (v7) break;
        if ((~v3 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v8 = self->f0xc0_64;
    v9 = self->f0xcc_32;
    v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
    if (__builtin_expect(!!(v10 == 0xffff), 0)) {
        __trap("bp");
    }
    if (v8 != 0) {
        *(uint32_u *)(v8 + v9 * v10) = a2;
    }
    v11 = self->f0xd0_16;
    for (;;) {
        *(uint16_u *)(self->f0xd8_64 + ((uint64_t)v10 << 1)) = v11;
        v12 = atomic_cas16((uint64_t)&self->f0xd0_16, (uint16_t)v11, v10);
        v13 = (uint16_t)v11 == v12;
        if ((uint16_t)v11 != v12) {
            v11 = v13 ? v11 : (v11 & 0xffffffffffff0000) | v12;
        } else {
            break;
        }
    }
    return ((uint64_t)(sub_141f6e010(self, a2)));
}

int8_t sub_1423c9ba0(struct s_1423c9ba0_0 *a1)
{
    struct s_14546a510_0 *v1;

    v1 = (struct s_14546a510_0 *)a1->f0x10_64;
    sub_14546a510(v1, ((struct class_1461ced80 *)(a1->f0x18_64)));
    return 1;
}

struct class_1461d0fe0 *class_1461d0fe0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461d0fe0_vtbl *)((void *)&g_1461d0fe0));
    sub_1423c97f0(((struct s_1408477a0_0 *)(((char *)((void *)this)) + 0x30e8)));
    ((struct class_1461d1130 *)((struct class_1461d1130 *)this))->ctor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1461d1378 *class_1461d1378::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_14658fe50::ctor_9()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d0ed0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

uint64_t sub_1423c9c90(struct s_1423c9c90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v11, v13, v15;
    int32_t v3, v4, v5, v9, v10, v14;
    void *v8;
    uint8_t v12;
    bool v16;

    v1 = ((uint64_t)(sub_144da24a0(a1, a2)));
    v2 = a1->f0x80_64;
    if (((v2 != 0) & (a1->f0x90_64 != 0)) == 1) {
        v3 = a1->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
            v7 = 0;
            do {
                v8 = (void *)(v2 + v7);
                v9 = *(uint32_u *)v8;
                if (v9 != 0 && *(uint32_u *)(((char *)(v8)) + 4) == v5) {
                    v2 = sub_142221380(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), v9);
                    goto L_b8;
                }
                v7 = v7 + 12;
            } while (v6 != v7);
        }
    }
L_b8:
    if (v1 == 0) {
        return v2;
    }
    v10 = (v1 - a1->f0x38_64) / a1->f0x40_32;
    v11 = a1->f0x60_64 + (v10 >> 3);
    v12 = atomic_and8(v11, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v10 & 7)));
    v13 = a1->f0x58_64;
    v14 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(a1->f0x38_64 + a1->f0x40_32 * v10) = v13;
        v15 = atomic_cas64((uint64_t)&a1->f0x58_64, v13, ((v13 & 0xffffffff00000000) | v10) + 0x100000000);
        v16 = v13 == v15;
        v2 = v16 ? v13 : v15;
        if (v13 != v15) {
            v13 = v2;
        } else {
            break;
        }
    }
    if (a1->f0x50_64 != 0) {
        return sub_140189080(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), ((void *)(v1)));
    }
    return v2;
}

struct class_14658fe50 *sub_1423c9dc0(struct class_14658fe50 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 200)));
    v1 = a1->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xd0_64 = 0;
    ((struct class_14658fe50 *)(a1))->ctor_9();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 232);
    }
    return a1;
}

struct s_1423c9e20_1 *sub_1423c9e20(struct s_144da24a0_0 *a1, struct s_1423c9e20_1 *a2, uint32_t a3)
{
    struct s_1423c9e20_32 *v1;
    struct s_1423c9e20_33 *v2;

    a2->f0x0_64 = 0;
    v1 = ((struct s_1423c9e20_32 *)(*(ptr_u *)sub_144da24a0(a1, a3)));
    if ((v1->f0x11_8 | v1->f0x10_8) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1423c9e20_33 *)v1->f0x28_64;
    }
    sub_140108550(((struct s_140108550_0 *)(v2->f0x8_64)), ((struct s_140108550_1 *)(a2)));
    return a2;
}

int8_t sub_1423c9e60(struct s_1423c9e60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_c;

    if (((a3 == 0) | ((~a2 & 0x3fffff) == 0)) == 0) {
        sub_144d9edb0(a1->f0x8_32, &local_c, a2);
        sub_144f665e0(local_c);
    }
    return 1;
}

uint64_t sub_1423c9ea0(struct s_1423c9c90_0 *a1, uint32_t a2)
{
    if ((*(uint8_t *)(((char *)(sub_144da24a0(a1, a2))) + 12) & 0x20) != 0) {
        sub_142677340(a2);
    }
    return sub_1423c9c90(a1, a2);
}

void sub_1423c9ed0(struct s_1423c9ed0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 4097) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 2);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

uint64_t class_1461ced80::dtor()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2, v25, v27;
    uint64_t v3, v4, v21, v22, v23, v24, v26, v30, v31;
    struct s_1423c9f50_32 *v28, *v29;

    this->vt = ((struct class_1461ced80_vtbl *)((void *)&g_1461ced80));
    v1 = (void *)this->f0x2c8_64;
    v2 = this->f0x2c0_32;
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
        v1 = (void *)this->f0x2c8_64;
    }
    this->f0x2c4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x2c0_32 = 0;
    this->f0x2c8_64 = 0;
    this->f0x294_32 = 0;
    v21 = this->f0x298_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x290_32 = 0;
    this->f0x298_64 = 0;
    this->f0x284_32 = 0;
    v22 = this->f0x288_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x280_32 = 0;
    this->f0x288_64 = 0;
    if (this->f0x27a_16 != 0) {
        v23 = this->f0x270_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    this->f0x264_32 = 0;
    v24 = this->f0x268_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x260_32 = 0;
    this->f0x268_64 = 0;
    v25 = this->f0x250_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = ((struct s_1423c9f50_32 *)(*(ptr_u *)(this->f0x248_64 + (v26 << 3))));
            if (v28 == NULL) goto continue_b52;
            do {
                v29 = (struct s_1423c9f50_32 *)v28->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 24);
                v28 = v29;
            } while (v28 != NULL);
            v27 = this->f0x250_32;
        continue_b52:
            v26 = v26 + 1;
        } while (v26 < v27);
    }
    v30 = this->f0x248_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x248_64 = 0;
    this->f0x258_32 = 0;
    this->f0x250_32 = 0;
    ((struct class_1461d07e8 *)((struct class_1461d07e8 *)((uint64_t)this + 200)))->dtor();
    if (this->f0xc2_16 != 0) {
        v31 = this->f0xb8_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)this))->ctor_10();
}

uint64_t class_14658fe50::ctor_10()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d07f0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

uint64_t class_1461d07f0::vf29(uint32_t a2)
{
    struct class_1461d07f0 *self = this;
    struct s_1423ca230_32 *v1;
    uint64_t v2, v6, v7, v9, v10, v12, v14, v16;
    int32_t v3, v4, v5, v11, v15;
    void *v8;
    uint8_t v13;
    bool v17;

    v1 = (struct s_1423ca230_32 *)sub_144da24a0(((struct class_1461ced80 *)(self)), a2);
    v2 = self->f0x80_64;
    if (((v2 != 0) & (self->f0x90_64 != 0)) == 1) {
        v3 = self->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = v4 != 0x3fffff ? v4 : 0xffffffff;
            v6 = (uint64_t)v3 << 4;
            v7 = 0;
            do {
                v8 = (void *)(v2 + v7);
                v9 = *(uint64_u *)v8;
                if (v9 != 0 && *(uint32_u *)(((char *)(v8)) + 8) == v5) {
                    v2 = sub_142226ec0(((struct s_1417c8b30_0 *)(((char *)((void *)self)) + 128)), v9);
                    goto L_b8;
                }
                v7 = v7 + 16;
            } while (v6 != v7);
        }
    }
L_b8:
    if (v1 == NULL) {
        return v2;
    }
    v1->f0xc_32 = 0;
    v10 = v1->f0x10_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    v1->f0x8_32 = 0;
    v1->f0x10_64 = 0;
    v11 = ((uint64_t)v1 - self->f0x38_64) / self->f0x40_32;
    v12 = self->f0x60_64 + (v11 >> 3);
    v13 = atomic_and8(v12, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v11 & 7)));
    v14 = self->f0x58_64;
    v15 = atomic_add32((uint64_t)&self->f0x48_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(self->f0x38_64 + self->f0x40_32 * v11) = v14;
        v16 = atomic_cas64((uint64_t)&self->f0x58_64, v14, ((v14 & 0xffffffff00000000) | v11) + 0x100000000);
        v17 = v14 == v16;
        v2 = v17 ? v14 : v16;
        if (v14 != v16) {
            v14 = v2;
        } else {
            break;
        }
    }
    if (self->f0x50_64 != 0) {
        return sub_140189080(((struct class_146628a10 *)(((char *)((void *)self)) + 56)), v1);
    }
    return v2;
}

struct class_1461ced80 *class_1461ced80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int8_t class_1461ced80::vf15(uint32_t a2, uint32_t a3)
{
    struct s_1423ca3b0_32 *v1, *v4;
    void *v2;
    uint64_t v3;
    uint32_t local_24;

    if ((~a2 & 0x3fffff) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1455aaee0(this, a2) == 0) {
        return 1;
    }
    v1 = (struct s_1423ca3b0_32 *)sub_144da24a0(this, a2);
    if (v1 == NULL) {
        return 1;
    }
    v2 = (void *)v1->f0x10_64;
    v3 = v1->f0x20_32;
    for (;;) {
        v4 = (struct s_1423ca3b0_32 *)sub_144feb2b0(v2, v3);
        if (v4 == NULL) break;
        v2 = (void *)v4->f0x10_64;
        v3 = v4->f0x20_32;
        v1 = v4;
    }
    sub_144feb2d0(this, &local_24, v1);
    sub_1423ca710(this, local_24, a3);
    return 1;
}

uint64_t class_1461ced80::vf27(uint32_t a2, struct s_14001b020_1 *a3, void *a4)
{
    uint128_t v1;
    struct s_1423ca530_2 *v2;
    uint32_t v3;
    uint128_t local_f8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[8];
    uint8_t local_d0[12];
    uint8_t local_c0[16];
    uint8_t local_b0[136];

    sub_144d9edb0(this->f0x8_32, &local_dc, a2);
    sub_1454067b0(local_c0, local_dc);
    v1 = *(uint128_u *)(((char *)(a4)) + 8);
    v2 = ((struct s_140788a60_1 *)(*(ptr_u *)&local_c0[8]));
    v3 = a3->f0x8_32;
    *(uint64_u *)local_d0 = a3->f0x0_64;
    *(uint32_u *)&local_d0[8] = v3;
    local_f8 = v1;
    sub_1423ca530(((char *)((void *)this)) + 560, local_d8, v2, ((struct s_140004ce0_1 *)(local_d0)), __unset(stack_28), __unset(stack_30), ((uint64_t)(local_b0)));
    sub_144d9edb0(this->f0x8_32, &local_e0, a2);
    return sub_145ca7a20(local_e0, local_c0);
}

uint64_t class_1461ced80::vf29(uint32_t a2)
{
    sub_1403030c0(a2);
    sub_1423c6dc0(((struct s_1423c6dc0_0 *)(sub_144ded1e0(this))), a2);
    return ((struct class_1461d07f0 *)((struct class_1461d07f0 *)this))->vf29(a2);
}

void sub_1423ca530(void *a1, void *a2, struct s_1423ca530_2 *a3, struct s_1423ca530_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v8, v9, v10, v12, v14, v18, v22, v23, v24, v26;
    uint32_t v6;
    void *v7, *v11, *v13, *v15, *v21, *v28;
    struct s_1423ca530_34 *v16;
    struct s_140788ba0_0 *v17;
    struct s_140108550_0 *v19;
    uint8_t v20, v25, v27;
    uint8_t local_d8[40];
    uint8_t local_b0[8];

    v1 = a3->f0x4c_16;
    v2 = a5;
    *(ptr_u *)&local_d8[32] = a1;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v3 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = a4->f0x8_32;
            if (v6 == 0) goto continue_b9;
            v7 = (void *)a4->f0x0_64;
            v8 = v3 << 4;
            v9 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            v10 = a3->f0x38_64 + v8;
            v11 = *(ptr_u *)(v10 + 8);
            v12 = 0;
            do {
                v13 = ((char *)(v7)) + v12;
                v14 = *(uint64_u *)(((char *)(v13)) + 8);
                if (v14 <= (uint64_t)v11 && v14 + *(uint64_u *)(((char *)(v13)) + 16) > (uint64_t)v11) {
                    v15 = (void *)(v2 + v4);
                    memcpy(v15, v11, *(uint32_u *)(v10 + 4));
                    *(ptr_u *)(a3->f0x38_64 + v8 + 8) = v15;
                    v5 = a3->f0x4c_16;
                    v4 = (v4 + *(uint32_u *)(a3->f0x38_64 + v8 + 4) + 15) & 0xfffffffffffffff0;
                    goto continue_b9;
                }
                v12 = v12 + 24;
            } while (v9 != v12);
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v5);
    }
    *(uint64_u *)a2 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (struct s_1423ca530_34 *)a7;
    v17 = (struct s_140788ba0_0 *)sub_144080d30(a3);
    if (v17 != NULL) {
        sub_1409dfd80(((struct s_140107cf0_0 *)(*(uint64_u *)&local_d8[32])), a2, v17, ((struct s_140465c20_3 *)(v16)));
        sub_140788ba0(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 240);
    }
    if ((v16->f0x78_8 & 0xfe) != 2) {
        return;
    }
    v18 = a6;
    v16->f0x20_64 = v2;
    v16->f0x28_64 = v18;
    v16->f0x8_8 = 1;
    *(uint64_u *)local_b0 = 0;
    v19 = (struct s_140108550_0 *)a3->f0x8_64;
    sub_140108550(v19, ((struct s_140108550_1 *)(local_b0)));
    v20 = *(uint8_t *)&local_b0[1];
    if (v20 != 0) {
        v21 = ((char *)((void *)v16)) + 24;
        v22 = (uint64_t)((uint32_t)v20 << 3) * 3;
        v23 = (uint64_t)local_d8 + (uint64_t)*(uint8_t *)local_b0 * 24 + 56;
        v24 = 0;
        v25 = v16->f0x9_8;
        do {
            v26 = v23 + v24;
            v27 = v25 + 1;
            v28 = ((char *)(v21)) + (uint64_t)v25 * 24;
            *(uint64_u *)(((char *)(v28)) + 40) = *(uint64_u *)(v26 + 16);
            v24 = v24 + 24;
            *(uint128_u *)(((char *)(v28)) + 24) = *(uint128_u *)v26;
            v25 = v27;
        } while (v22 != v24);
        v16->f0x9_8 = v27;
    }
    v16->f0x78_16 = 3;
    v16->f0x7d_16 = 256;
    return;
}

void sub_1423ca710(struct class_1461ced80 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19, v21, v25;
    uint64_t v2, v20, v23, v24;
    void *v8, *v12, *v15, *v22;
    uint128_t v9, v13;
    uint32_t local_54;
    uint8_t local_50[16];

    local_54 = a2;
    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    if ((uint8_t)sub_1455aaee0(a1, a2) == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_144da24a0(a1, a2)));
    if (a3 == 0) {
        if ((uint16_t)((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)(sub_144ded1e0(a1))) + 24) + ((uint64_t)v1 << 1)) & 0x180) != 128) {
            return;
        }
    } else if (a3 == 1) {
        if ((uint16_t)((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)(sub_144ded1e0(a1))) + 24) + ((uint64_t)v1 << 1)) & 0x180) == 128 && *(uint64_u *)v2 == 0) {
            return;
        }
    }
    v3 = *(uint32_u *)&g_147528c30;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = *(ptr_u *)&g_147528c38;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v4;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    v18 = *(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 24) & 0x3fffff;
                    if (((v18 != 0x3fffff) & (v1 == v18)) == 0) goto continue_1423ca846;
                    if ((v17 | (v11 << 4)) == -1) goto break_b20;
                    ((void (*)(FD_ANYARGS))sub_145eaf9d0)(local_50, &local_54, 255);
                    v19 = *(uint32_u *)&local_50[12];
                    v20 = (uint64_t)(v19 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v19 & 0xf) * 24;
                    v21 = *(uint32_u *)(v20 + 28);
                    if (v21 == 0) goto break_b20;
                    v22 = *(ptr_u *)(v20 + 32);
                    v23 = (uint64_t)v21 << 2;
                    v24 = 0;
                    for (;;) {
                        sub_1423ca710(a1, *(uint32_u *)(((char *)(v22)) + v24), a3);
                        v24 = v24 + 4;
                        if (v23 == v24) goto break_b20;
                    }
                continue_1423ca846:
                    v25 = (v16 - 1) & v16;
                    v16 = v25;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b20:
    if (__builtin_expect(!!(a3 - 1 > 1), 0)) {
        sub_1403030f0(((struct s_1403030f0_0 *)(sub_144ded1e0(a1))), a2); return;
    }
    sub_144d9edb0(a1->f0x8_32, local_50, a2);
    sub_144f66640(*(uint32_u *)local_50, 1);
    if ((uint32_t)sub_14503f4f0(a1->f0x8_32, a2) != 0) {
        sub_1423ca960(0);
    }
    sub_1423cac30(a1, a2);
    if (__builtin_expect(!!(a3 != 2), 0)) {
        sub_1451c93b0(((struct s_1403030f0_0 *)(sub_144ded1e0(a1))), a2); return;
    }
    return;
}
