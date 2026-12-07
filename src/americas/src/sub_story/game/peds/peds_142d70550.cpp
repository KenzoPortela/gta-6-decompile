#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086020.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a60.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/system/system_14011c8f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140487a40.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/streaming/streaming_140510b20.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/animation/animation_1409c98b0.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70230.h"
#include "americas/src/sub_story/game/control/control_140bba510.h"
#include "americas/src/sub_story/game/physics/physics_140c516c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf0200.h"
#include "americas/src/sub_story/game/control/control_140d26d90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vfx/vfx_140f09150.h"
#include "americas/src/sub_story/game/audio/audio_1410c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_141182d30.h"
#include "americas/src/sub_story/game/scene/scene_1412879b0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/scene/scene_14132ce20.h"
#include "americas/src/sub_story/game/physics/physics_1414ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/task/ai_1416b47f0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/peds/peds_141a82480.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82e70.h"
#include "americas/src/sub_story/game/animation/animation_141ddf5b0.h"
#include "americas/src/sub_story/game/animation/animation_141ddf5d0.h"
#include "americas/src/sub_story/game/animation/animation_141ddf670.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/peds/peds_142067ce0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/audio/audio_1424e2bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_142500380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/peds/peds_143986350.h"
#include "americas/src/sub_story/game/peds/peds_143987260.h"
#include "americas/src/sub_story/game/scene/scene_1439c0920.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f2a060.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fcd270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fcdf20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"
#include "americas/src/sub_story/game/peds/peds_14526e560.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"
#include "americas/src/sub_story/game/physics/physics_1455b7940.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc04d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8e370.h"
#include "americas/src/sub_story/game/weapons/weapons_145ecabd0.h"

uint64_t sub_142d70550(void)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_147c32954;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v3 = 0;
        do {
            *(uint64_u *)(g_147c329b0 + v3) = 2;
            v3 = v3 + 96;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_147c32950 = 1;
    return v2;
}

uint64_t sub_142d70590(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c329c8))->dtor();
}

void sub_142d705a0(void)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)&g_1492de80a;
    if (v1 != 0) {
        sub_142d70600(((struct s_142d70600_0 *)(*(uint64_u *)&g_1492de800)), v1);
    }
    if (*(uint16_u *)&g_1492de7f2 != 0) {
        v2 = *(uint64_u *)&g_1492de7e8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_1492de7da != 0) {
        v3 = *(uint64_u *)&g_1492de7d0;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

void sub_142d70600(struct s_142d70600_0 *a1, uint32_t a2)
{
    uint64_t v1, v9, v10, v12;
    struct s_142d70600_0 *v2;
    uint16_t v3, v7;
    struct s_142d70600_32 *v4, *v6;
    void *v5, *v8, *v11;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    v1 = ((uint64_t)a2 << 5) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x1a_16;
        if (v3 == 0) goto continue_b15;
        v4 = (struct s_142d70600_32 *)v2->f0x10_64;
        v5 = ((char *)((void *)v4)) + (uint64_t)v3 * 24;
        v6 = v4;
        do {
            v7 = v6->f0x12_16;
            if (v7 == 0) goto continue_b12;
            v8 = (void *)v6->f0x8_64;
            v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
            v10 = 0;
            do {
                v11 = ((char *)(v8)) + v10;
                if (*(uint16_u *)(((char *)(v11)) + 18) == 0) goto continue_b9;
                v12 = *(uint64_u *)(((char *)(v11)) + 8);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            continue_b9:
                v10 = v10 + 24;
            } while (v9 != v10);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
        continue_b12:
            v6 = ((struct s_1412db420_34 *)(((char *)((void *)v6)) + 24));
        } while (v6 != v5);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    continue_b15:
        v2 = ((struct s_142d70600_0 *)(((char *)((void *)v2)) + 32));
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_14659e650 *sub_142d706e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f870));
}

struct s_142d706f0_16 *sub_142d706f0(void)
{
    struct s_142d706f0_16 *v1;

    v1 = (struct s_142d706f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x28_8 = 1;
    }
    return v1;
}

void sub_142d70730(uint64_t a1, struct s_142d70730_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x28_8 = 1;
    }
    return;
}

void sub_142d70760(uint64_t a1, struct s_142d70760_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        sub_142d70600(((struct s_142d70600_0 *)(a2->f0x30_64)), v1);
    }
    if (a2->f0x22_16 != 0) {
        v2 = a2->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0xa_16 != 0) {
        v3 = a2->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142d707b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f618));
}

void sub_142d707c0(uint64_t a1, struct s_142d707c0_1 *a2)
{
    uint16_t v1, v5;
    struct s_142d707c0_32 *v2, *v4;
    uint64_t v3, v7, v8, v10;
    void *v6, *v9;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142d707c0_32 *)a2->f0x8_64;
    v3 = (uint64_t)v1 * 24 + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = v4->f0x12_16;
        if (v5 == 0) goto continue_b10;
        v6 = (void *)v4->f0x8_64;
        v7 = (uint64_t)v5 * 24;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            if (*(uint16_u *)(((char *)(v9)) + 18) == 0) goto continue_b7;
            v10 = *(uint64_u *)(((char *)(v9)) + 8);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b7:
            v8 = v8 + 24;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    continue_b10:
        v4 = ((struct s_1412db420_34 *)(((char *)((void *)v4)) + 24));
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_142d70860(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f528));
}

struct class_14659e650 *sub_142d70870(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f460));
}

struct class_14659e650 *sub_142d70880(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f358));
}

struct class_14659e650 *sub_142d70890(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1f250));
}

struct s_142d708a0_16 *sub_142d708a0(void)
{
    struct s_142d708a0_16 *v1;

    v1 = (struct s_142d708a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v1)) + 16) = 0x3f80000000000000;
        v1->f0x28_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}

struct class_14659e650 *sub_142d708e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1efe0));
}

void sub_142d708f0(uint64_t a1, struct class_146376fb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146376fb0 *)(a2))->ctor(); return;
}

void sub_142d70900(void)
{
    uint64_t v1, v5, v8, v10;
    struct s_142d70900_32 *v2;
    uint32_t v3, v4, v6, v7, v9;
    bool v11;

    if (*(uint32_u *)&g_147c327b4 == 0) {
        *(uint32_u *)&g_147c327b4 = 0;
        return;
    }
    do {
        v1 = *(uint64_u *)&g_147c327b8;
        if (v1 == 0) continue;
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c327a8));
        v3 = (v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v2->f0x20_64;
        v6 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v6 & 0x1ffff;
        v9 = v6 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v5 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v5 == v10;
            if (v5 != v10) {
                v5 = v11 ? v5 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, ((void *)(v1)));
        }
    } while (*(uint32_u *)&g_147c327b4 != 0);
    *(uint32_u *)&g_147c327b4 = 0;
    return;
}

void sub_142d709f0(void)
{
    struct s_142d709f0_32 *v1;
    struct s_1450cb0e0_0 *v2;
    void *v3, *v7, *v8, *v10, *v11, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v26, *v28,
        *v29, *v31, *v32, *v34, *v35, *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50, *v52,
        *v53;
    uint32_t v4;
    uint64_t v5, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v55;

    v1 = ((struct s_142d709f0_32 *)(*(ptr_u *)&g_147c32c28));
    if (v1 == NULL) {
        *(uint64_u *)&g_147c32c28 = 0;
        return;
    }
    v2 = (struct s_1450cb0e0_0 *)v1->f0x18f8_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)v1)) + 6392);
    }
    v1->f0x18f8_64 = 0;
    v3 = (void *)v1->f0x18e0_64;
    v4 = v1->f0x18d8_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 400;
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v7)) + 28) = 0;
                v8 = ((char *)(v7)) + 32;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(((char *)(v7)) + 24) = 0;
                *(uint64_u *)v8 = 0;
            }
            v10 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint32_u *)(((char *)(v7)) + 52) = 0;
                v11 = ((char *)(v7)) + 56;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v7)) + 48) = 0;
                *(uint64_u *)v11 = 0;
            }
            v13 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint32_u *)(((char *)(v7)) + 76) = 0;
                v14 = ((char *)(v7)) + 80;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(((char *)(v7)) + 72) = 0;
                *(uint64_u *)v14 = 0;
            }
            v16 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint32_u *)(((char *)(v7)) + 100) = 0;
                v17 = ((char *)(v7)) + 104;
                v18 = *(uint64_u *)v17;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint32_u *)(((char *)(v7)) + 96) = 0;
                *(uint64_u *)v17 = 0;
            }
            v19 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint32_u *)(((char *)(v7)) + 124) = 0;
                v20 = ((char *)(v7)) + 128;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)(((char *)(v7)) + 120) = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                *(uint32_u *)(((char *)(v7)) + 148) = 0;
                v23 = ((char *)(v7)) + 152;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(((char *)(v7)) + 144) = 0;
                *(uint64_u *)v23 = 0;
            }
            v25 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                *(uint32_u *)(((char *)(v7)) + 172) = 0;
                v26 = ((char *)(v7)) + 176;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint32_u *)(((char *)(v7)) + 168) = 0;
                *(uint64_u *)v26 = 0;
            }
            v28 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                *(uint32_u *)(((char *)(v7)) + 196) = 0;
                v29 = ((char *)(v7)) + 200;
                v30 = *(uint64_u *)v29;
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                *(uint32_u *)(((char *)(v7)) + 192) = 0;
                *(uint64_u *)v29 = 0;
            }
            v31 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                *(uint32_u *)(((char *)(v7)) + 220) = 0;
                v32 = ((char *)(v7)) + 224;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)(((char *)(v7)) + 216) = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                *(uint32_u *)(((char *)(v7)) + 244) = 0;
                v35 = ((char *)(v7)) + 248;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(((char *)(v7)) + 240) = 0;
                *(uint64_u *)v35 = 0;
            }
            v37 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                *(uint32_u *)(((char *)(v7)) + 268) = 0;
                v38 = ((char *)(v7)) + 272;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                *(uint32_u *)(((char *)(v7)) + 264) = 0;
                *(uint64_u *)v38 = 0;
            }
            v40 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                *(uint32_u *)(((char *)(v7)) + 292) = 0;
                v41 = ((char *)(v7)) + 296;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    sub_144d9c130(v42);
                }
                *(uint32_u *)(((char *)(v7)) + 288) = 0;
                *(uint64_u *)v41 = 0;
            }
            v43 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint32_u *)(((char *)(v7)) + 316) = 0;
                v44 = ((char *)(v7)) + 320;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)(((char *)(v7)) + 312) = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint32_u *)(((char *)(v7)) + 340) = 0;
                v47 = ((char *)(v7)) + 344;
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(((char *)(v7)) + 336) = 0;
                *(uint64_u *)v47 = 0;
            }
            v49 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint32_u *)(((char *)(v7)) + 364) = 0;
                v50 = ((char *)(v7)) + 368;
                v51 = *(uint64_u *)v50;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                *(uint32_u *)(((char *)(v7)) + 360) = 0;
                *(uint64_u *)v50 = 0;
            }
            v52 = ((char *)(v7)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b69;
            *(uint8_t *)v52 = 128;
            *(uint32_u *)(((char *)(v7)) + 388) = 0;
            v53 = ((char *)(v7)) + 392;
            v54 = *(uint64_u *)v53;
            if (v54 != 0) {
                sub_144d9c130(v54);
            }
            *(uint32_u *)(((char *)(v7)) + 384) = 0;
            *(uint64_u *)v53 = 0;
        continue_b69:
            v6 = v6 + 400;
        } while (v5 != v6);
        v3 = (void *)v1->f0x18e0_64;
    }
    v1->f0x18dc_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    v1->f0x18d8_32 = 0;
    v1->f0x18e0_64 = 0;
    v1->f0x1840_64 = 64;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 6112)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 6016)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 5920)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 5824)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 5728)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 5632)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 5536)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 5440)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 5344)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 5248)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 5152)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 5056)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4960)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4864)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4768)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4672)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4576)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4480)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4384)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4288)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4192)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4096)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 4000)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 3904)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 3808)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 3712)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 3616)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 3520)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 3424)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 3328)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 3232)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 3136)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 3040)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 2944)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 2848)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 2752)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 2656)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 2560)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 2464)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 2368)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 2272)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 2176)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 2080)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1984)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1888)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1792)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1696)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1600)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1504)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1408)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1312)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1216)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1120)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 1024)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 928)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 832)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 736)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 640)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 544)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 448)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 352)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 256)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 160)))->dtor();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)v1 + 64)))->dtor();
    v1->f0x24_32 = 0;
    v55 = v1->f0x28_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    *(uint64_u *)&g_147c32c28 = 0;
    return;
}

void sub_142d711d0(struct s_142d711d0_0 *a1, void *a2)
{
    uint32_t v1, v2, v7, v9;
    uint64_t v3, v5;
    void *v4, *v6;
    struct s_142d711d0_32 *v8;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14571fe80)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint64_u *)a2;
    v6 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2);
    *(uint32_u *)v6 = 0x1ffff;
    if (v5 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v9 = (uint32_t)((v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    *(uint32_u *)v6 = v7;
    return;
}

int8_t sub_142d71270(struct s_142d71270_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v7;
    bool v3;
    void *v4;
    uint8_t v5, v6;

    v1 = a1->f0x1844_32;
    *(uint8_t *)a3 = 0;
    v3 = v1 != a1->f0x1840_32;
    v2 = (uint64_t)a1 + v1 + 6216;
    v4 = (void *)memchr(((char *)((void *)a1)) + 6216, a2, v1);
    v5 = ((uint64_t)v4 == v2) | (v4 == NULL);
    if ((v3 | v5) != 0) {
        v6 = v5;
    } else {
        v7 = sub_1410c65f0(a1, a2);
        v6 = 1;
        if ((uint8_t)v7 != 0) {
            *(uint8_t *)a3 = 1;
        }
    }
    return v6;
}

void sub_142d712f0(struct s_142d712f0_0 *a1, struct s_14534c1f0_0 *a2)
{
    uint128_t v1, v4, v11, v12, v13, v17;
    uint64_t v2, v5, v8, v15, v19, v21, v24, v25, v26, v32, v36, v37, v40, v42, v45, v47, v48, v51, v53,
        v54, v56, v58, v59, v60, v61, v63, v65, v68, v70, v71, v72, v74, v76, v77, v78, v79, v80, v87,
        v89, v90, v91, v92, v93, v95, v97, v98, v100, v101, v102;
    uint32_t v3, v6, v7, v10, v18, v20, v22, v27, v28, v30, v103, v104, v106;
    struct s_142d712f0_32 *v9;
    float v14, v16, v41, v52, v62, v64, v75, v81, v96;
    struct s_142d712f0_33 *v23;
    struct s_142d712f0_34 *v29;
    void *v31, *v107;
    bool v33;
    int64_t v34, v35, v38, v39, v43, v44, v46, v50, v66, v67, v69, v73, v82, v83, v84, v85, v86, v88,
        v94;
    uint8_t v49, v55, v57;
    struct s_142d712f0_35 *v99;
    struct s_142d712f0_36 *v105;
    uint8_t local_348[64];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[32];
    uint8_t local_2b8[12];

    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(*(uint32_u *)&g_147c327b4 == 0), 1)) {
        return;
    }
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(ptr_u *)&local_348[48] = a1;
    local_2e8 = v1;
    sub_144dc3790(&local_2e8, &local_2f8);
    v2 = ((uint64_t)(sub_14534c1f0(a2)));
    v3 = *(uint32_u *)&g_147c327b4;
    *(uint64_u *)&local_2d8[24] = 32;
    if (v3 == 0) {
        return;
    }
    v4 = local_2f8;
    v5 = 0;
    v6 = v3;
    v7 = 0;
    do {
        v8 = (v5 << 3) + (uint64_t)g_147c327b8;
        v9 = ((struct s_1401013c0_1 *)(*(ptr_u *)v8));
        if (v9 == NULL) goto continue_b9;
        if ((uint8_t)sub_145311e80(v9) != 0 && (v2 == 0 || (v10 = v9->f0x48_32, !((*(uint32_u *)(v2 + ((uint64_t)(v10 >> 5) << 2)) >> (v10 & 0x1f)) & 1)))) {
            sub_144fa06a0(v9, &local_308);
            v11 = v_fsub32x4(v4, local_308);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = 1.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)v8)), local_2d8);
            v15 = sub_144f2a060(local_2d8, 12, 0);
            v16 = 6.9813175f * f32_fma((float)(int32_t)((uint32_t)v15 % 1000), 0.001f, (float)(int32_t)(*(uint32_u *)&g_14abbef40 / 1000));
            v17 = sinf(v16);
            v19 = *(uint64_u *)v8;
            v18 = *(uint32_u *)&local_2d8[28];
            v6 = *(uint32_u *)&g_147c327b4;
            v20 = v18 + 1;
            *(uint32_u *)&local_2d8[28] = v20;
            v21 = (uint64_t)local_2b8 + ((uint64_t)v18 << 4);
            *(uint64_u *)v21 = v19;
            *(float_u *)(v21 + 8) = f32_fma(as_f32((uint32_t)v17), 0.5f, v14);
            v7 = v20;
        }
    continue_b9:
        v5 = v5 + 1;
    } while (v5 < v6);
    v22 = *(uint32_u *)*(uint64_u *)&local_348[48];
    if (v7 <= v22) {
        if (v7 == 0) {
            return;
        }
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_147c327a8));
        v24 = (uint64_t)local_2b8;
        v25 = 0;
        do {
            v26 = *(uint64_u *)v24;
            if (__builtin_expect(!!(v26 == 0), 0)) {
                v27 = 0x1ffff;
            } else {
                v28 = (uint32_t)((v26 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                v27 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
            }
            v29 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_348[48]));
            v25 = v25 + 1;
            v31 = (void *)v29->f0x8_64;
            v30 = v29->f0x4_32;
            v29->f0x4_32 = v30 + 1;
            *(uint32_u *)(((char *)(v31)) + ((uint64_t)v30 << 2)) = v27;
            v24 = v24 + 16;
        } while (v25 < *(uint32_u *)&local_2d8[28]);
    } else {
        if (v22 == 0) {
            return;
        }
        v32 = (uint64_t)v7 << 4;
        *(uint64_u *)&local_348[56] = (uint64_t)v22 << 4;
        v33 = v22 != 1;
        if (v33) {
            v34 = (uint64_t)v22 - 1;
            v35 = v34 >> 1;
            *(uint64_u *)&local_348[40] = v34;
            v36 = (v34 << 4) + (uint64_t)local_2b8;
            v38 = v22 >> 1;
            v37 = (v35 << 4) + (uint64_t)local_2b8;
            for (;;) {
                v39 = v38 - 1;
                v40 = (uint64_t)local_2b8 + (v39 << 4);
                v41 = *(float_u *)(v40 + 8);
                v42 = *(uint64_u *)v40;
                if (v38 > v35) {
                    v43 = v39;
                } else {
                    v44 = v39;
                    do {
                        v45 = v44 << 1;
                        v46 = v45 + 2;
                        v43 = v45 + 1;
                        if (!(*(float_u *)(local_2b8 + (v46 << 4) + 8) > *(float_u *)(local_2b8 + (v43 << 4) + 8))) {
                            v43 = v46;
                        }
                        v47 = (uint64_t)local_2b8 + (v43 << 4);
                        v48 = (uint64_t)local_2b8 + (v44 << 4);
                        *(uint64_u *)v48 = *(uint64_u *)v47;
                        *(uint32_u *)(v48 + 8) = *(uint32_u *)(v47 + 8);
                        v44 = v43;
                    } while (v44 < v35);
                }
                v49 = (uint8_t)v22 & 1;
                if (v49 == 0 && v43 == v35) {
                    v43 = *(uint64_u *)&local_348[40];
                    *(uint64_u *)v37 = *(uint64_u *)v36;
                    *(uint32_u *)(v37 + 8) = *(uint32_u *)(v36 + 8);
                }
                if (__builtin_expect(!!(v43 >= v38), 0)) {
                    for (;;) {
                        v50 = (v43 - 1) >> 1;
                        v51 = (uint64_t)local_2b8 + (v50 << 4);
                        v52 = *(float_u *)(v51 + 8);
                        if (!(v52 > v41)) break;
                        v53 = (uint64_t)local_2b8 + (v43 << 4);
                        *(uint64_u *)v53 = *(uint64_u *)v51;
                        *(float_u *)(v53 + 8) = v52;
                        if (v50 < v38) {
                            v43 = v50;
                            goto continue_b32;
                        }
                        v43 = v50;
                    }
                }
            continue_b32:
                v54 = (uint64_t)local_2b8 + (v43 << 4);
                *(uint64_u *)v54 = v42;
                *(float_u *)(v54 + 8) = v41;
                if (v38 > 1) {
                    v38 = v39;
                } else {
                    break;
                }
            }
            v55 = v49 == 0;
        } else {
            *(uint64_u *)&local_348[40] = (uint64_t)v22 - 1;
            v35 = 0;
            v55 = 0;
        }
        v56 = v32 + (uint64_t)local_2b8;
        v57 = v55 ^ 1;
        v58 = (v35 << 4) + (uint64_t)local_2b8;
        v59 = (uint64_t)local_348 + *(uint64_u *)&local_348[56] + 144;
        v60 = (*(uint64_u *)&local_348[40] << 4) + (uint64_t)local_2b8;
        v61 = v59;
        do {
            v62 = *(float_u *)&local_2b8[8];
            v63 = v61 + 8;
            v64 = *(float_u *)v63;
            if (!(v64 > v62)) goto continue_142d71831;
            v65 = *(uint64_u *)v61;
            *(uint64_u *)v61 = *(uint64_u *)local_2b8;
            *(float_u *)v63 = v62;
            if (__builtin_expect(!!(v35 < 1), 0)) {
                v66 = 0;
            } else {
                v67 = 0;
                do {
                    v68 = v67 << 1;
                    v69 = v68 + 2;
                    v66 = v68 + 1;
                    if (!(*(float_u *)(local_2b8 + (v69 << 4) + 8) > *(float_u *)(local_2b8 + (v66 << 4) + 8))) {
                        v66 = v69;
                    }
                    v70 = (uint64_t)local_2b8 + (v66 << 4);
                    v71 = (uint64_t)local_2b8 + (v67 << 4);
                    *(uint64_u *)v71 = *(uint64_u *)v70;
                    *(uint32_u *)(v71 + 8) = *(uint32_u *)(v70 + 8);
                    v67 = v66;
                } while (v67 < v35);
            }
            if (((v66 != v35) | v57) == 0) {
                v66 = *(uint64_u *)&local_348[40];
                *(uint64_u *)v58 = *(uint64_u *)v60;
                *(uint32_u *)(v58 + 8) = *(uint32_u *)(v60 + 8);
            }
            if (v66 >= 1) {
                for (;;) {
                    v72 = v66 - 1;
                    v73 = v72 >> 1;
                    v74 = (uint64_t)local_2b8 + (v73 << 4);
                    v75 = *(float_u *)(v74 + 8);
                    if (!(v75 > v64)) break;
                    v76 = (uint64_t)local_2b8 + (v66 << 4);
                    *(uint64_u *)v76 = *(uint64_u *)v74;
                    *(float_u *)(v76 + 8) = v75;
                    if (v72 <= 1) {
                        v66 = 0;
                        break;
                    }
                    v66 = v73;
                }
            }
            v77 = (uint64_t)local_2b8 + (v66 << 4);
            *(uint64_u *)v77 = v65;
            *(float_u *)(v77 + 8) = v64;
        continue_142d71831:
            v61 = v61 + 16;
        } while (v61 < v56);
        if (__builtin_expect(!!(v33), 0)) {
            do {
                v78 = v59 - 16;
                v79 = *(uint64_u *)v78;
                v80 = v59 - 8;
                v81 = *(float_u *)v80;
                *(uint64_u *)v78 = *(uint64_u *)local_2b8;
                *(uint32_u *)v80 = *(uint32_u *)&local_2b8[8];
                v82 = v78 - (uint64_t)local_2b8;
                v83 = (v82 >> 4) - 1;
                v84 = v83 >> 1;
                if (v84 < 1) {
                    v85 = 0;
                } else {
                    v86 = 0;
                    do {
                        v87 = v86 << 1;
                        v88 = v87 + 2;
                        v85 = v87 + 1;
                        if (!(*(float_u *)(local_2b8 + (v88 << 4) + 8) > *(float_u *)(local_2b8 + (v85 << 4) + 8))) {
                            v85 = v88;
                        }
                        v89 = (uint64_t)local_2b8 + (v85 << 4);
                        v90 = (uint64_t)local_2b8 + (v86 << 4);
                        *(uint64_u *)v90 = *(uint64_u *)v89;
                        *(uint32_u *)(v90 + 8) = *(uint32_u *)(v89 + 8);
                        v86 = v85;
                    } while (v86 < v84);
                }
                if (((uint8_t)v82 & 0x10) == 0 && v85 == v84) {
                    v91 = (uint64_t)local_2b8 + (v83 << 4);
                    v92 = (uint64_t)local_2b8 + (v84 << 4);
                    *(uint64_u *)v92 = *(uint64_u *)v91;
                    *(uint32_u *)(v92 + 8) = *(uint32_u *)(v91 + 8);
                    v85 = v83;
                }
                if (v85 < 1) goto continue_b72;
                for (;;) {
                    v93 = v85 - 1;
                    v94 = v93 >> 1;
                    v95 = (uint64_t)local_2b8 + (v94 << 4);
                    v96 = *(float_u *)(v95 + 8);
                    if (!(v96 > v81)) break;
                    v97 = (uint64_t)local_2b8 + (v85 << 4);
                    *(uint64_u *)v97 = *(uint64_u *)v95;
                    *(float_u *)(v97 + 8) = v96;
                    if (__builtin_expect(!!(v93 <= 1), 1)) {
                        v85 = 0;
                        break;
                    }
                    v85 = v94;
                }
            continue_b72:
                v98 = (uint64_t)local_2b8 + (v85 << 4);
                *(uint64_u *)v98 = v79;
                *(float_u *)(v98 + 8) = v81;
                v59 = v78;
            } while (v82 > 16);
        }
        v99 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_147c327a8));
        v100 = (uint64_t)local_2b8;
        v101 = 0;
        do {
            v102 = *(uint64_u *)v100;
            if (__builtin_expect(!!(v102 == 0), 0)) {
                v103 = 0x1ffff;
            } else {
                v104 = (uint32_t)((v102 - v99->f0x0_64) / v99->f0x8_32) & 0x1ffff;
                v103 = (*(uint32_u *)(v99->f0x28_64 + ((uint64_t)v104 << 2)) & 0xfffe0000) | v104;
            }
            v105 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_348[48]));
            v101 = v101 + 1;
            v106 = v105->f0x4_32;
            v105->f0x4_32 = v106 + 1;
            v107 = (void *)v105->f0x8_64;
            *(uint32_u *)(((char *)(v107)) + ((uint64_t)v106 << 2)) = v103;
            v100 = v100 + 16;
        } while (v101 < v105->f0x0_32);
    }
    return;
}

int32_t sub_142d719f0(int32_t a1)
{
    if (a1 == 41) {
        return 120;
    }
    if (__builtin_expect(!!(a1 > 30), 1)) {
        if (a1 > 60) {
            if (a1 == 61) {
                return 156;
            }
            if (a1 == 71) {
                return 159;
            }
        } else {
            if (a1 == 31) {
                return 66;
            }
            if (a1 == 51) {
                return 149;
            }
        }
    } else {
        if (a1 == 1) {
            return 5;
        }
        if (a1 == 11) {
            return 7;
        }
        if (a1 == 21) {
            return 38;
        }
    }
    return 0xffffffff;
}

int8_t sub_142d71a60(struct s_14062dbc0_0 *a1, struct s_14062dbc0_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_14062dbc0(a1, a2, 1) - 157 < 2;
    return v1;
}

float sub_142d71a80(struct s_142d71a80_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14547cdc0_0 *v11;
    uint128_t v12, v13, v15, v16;
    float v14;
    uint32_t local_c4;
    uint8_t local_c0[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = sub_144d9fa40(a1->f0x9c_32);
    if (v1 == 0) {
        *(uint8_t *)a3 = 0;
        return as_f32((uint32_t)0x7f7fffff);
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            *(uint8_t *)a3 = 0;
                            return as_f32((uint32_t)0x7f7fffff);
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
    if (v11 != NULL) {
        sub_14547cdc0(v11, ((struct s_1400095e0_35 *)(local_c0)));
        if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_c0[8])), 0x34c53e77, &local_c4) != 0) {
            sub_1405668f0(((struct s_1405668f0_0 *)(local_c0)), local_c4, local_78);
            *(uint8_t *)a3 = 1;
            local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_98, &local_88);
            v12 = v_fsub32x4(*(uint128_t *)a2, local_88);
            v13 = sub_144f7b090(v12, v_shuffle32x4(v12, v12, 1, 1, 3, 3));
            v14 = as_f32((uint32_t)v13) - as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)&local_78[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_78[20])));
            v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= 3.1415927f), 0, 32), insert128(v13, as_u32(v14), 0, 32), insert128(v13, as_u32(v14 + -6.2831855f), 0, 32));
            v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v15) + 3.1415927f), v15, insert128(v15, as_u32(as_f32((uint32_t)v15) + 6.2831855f), 0, 32));
            sub_144e2aa90(local_c0);
            return as_f32((uint32_t)v16);
        }
        sub_144e2aa90(local_c0);
    }
    *(uint8_t *)a3 = 0;
    return as_f32((uint32_t)0x7f7fffff);
}

int32_t sub_142d71c20(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142d71c20_32 *v1;
    struct s_142d71c20_33 *v2;
    uint64_t v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v8;
    bool v9;
    uint32_t v10, v11, v12;
    uint32_t local_34;

    v1 = (struct s_142d71c20_32 *)sub_144dd7540(a2);
    if (v1 != NULL) {
        v2 = (struct s_142d71c20_33 *)v1->f0x898_64;
        if (((v2 != NULL) & (v1->f0x10_8 >> 5)) == 1) {
            v3 = sub_14501bf10(v1);
            v4 = v2->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v4, v2->f0x9c_32, &local_34) == 0) {
                v5 = 0;
            } else {
                v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_34 << 4));
            }
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if ((uint8_t)v3 != 0) {
                if (__builtin_expect(!!(!(as_f32((uint32_t)v8) >= 25.0f)), 0)) {
                    if (a3 == 0) {
                        v9 = a4 == 0;
                        v10 = 0x30a56784;
                        v11 = 0xde1db0cc;
                        v12 = v9 ? v10 : v11;
                        *(uint32_u *)a1 = v12;
                        return v12;
                    }
                    v9 = a4 == 0;
                    v10 = 0xf0574b47;
                    v11 = 0x45001eae;
                    v12 = v9 ? v10 : v11;
                    *(uint32_u *)a1 = v12;
                    return v12;
                }
                if (a3 == 0) {
                    v9 = a4 == 0;
                    v10 = 0x5fad4f96;
                    v11 = 0xde776aa;
                    v12 = v9 ? v10 : v11;
                    *(uint32_u *)a1 = v12;
                    return v12;
                }
                v9 = a4 == 0;
                v10 = 0x30714c39;
                v11 = 0x3cf48c15;
                v12 = v9 ? v10 : v11;
                *(uint32_u *)a1 = v12;
                return v12;
            }
            if (as_f32((uint32_t)v8) >= 25.0f) {
                if (a3 == 0) {
                    v9 = a4 == 0;
                    v10 = 0xcde361c4;
                    v11 = 0xadffe671;
                    v12 = v9 ? v10 : v11;
                    *(uint32_u *)a1 = v12;
                    return v12;
                }
                v9 = a4 == 0;
                v10 = 0x27495536;
                v11 = 0x69e8a55c;
                v12 = v9 ? v10 : v11;
                *(uint32_u *)a1 = v12;
                return v12;
            }
        }
    }
    if (a3 == 0) {
        v9 = a4 == 0;
        v10 = 0x4481a277;
        v11 = 0xdddcaf00;
        v12 = v9 ? v10 : v11;
        *(uint32_u *)a1 = v12;
        return v12;
    }
    v9 = a4 == 0;
    v10 = 0x5fbf6a16;
    v11 = 0xdea8f5c2;
    v12 = v9 ? v10 : v11;
    *(uint32_u *)a1 = v12;
    return v12;
}

uint64_t sub_142d71d80(void *a1, struct s_142d71d80_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    struct s_140079270_0 *v1;
    bool v2, v6;
    uint32_t v3, v4, v7, v8;
    uint64_t v5;
    uint128_t v9, v10, v11, v12, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_140079270_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = (uint8_t)a4 == 0;
        v3 = 0x4d4b5fe;
        v4 = 0xdf3a6f8;
        v5 = v2 ? v3 : v4;
        *(uint32_u *)a1 = v5;
        return v5;
    }
    if ((uint8_t)sub_144eea730(v1, 1, 0) != 0) {
        v2 = (uint8_t)a4 == 0;
        v3 = 0x4d4b5fe;
        v4 = 0xdf3a6f8;
        v5 = v2 ? v3 : v4;
        *(uint32_u *)a1 = v5;
        return v5;
    }
    if ((uint8_t)sub_144e63790(v1, 1) != 0) {
        v6 = (uint8_t)a4 == 0;
        v7 = 0x34379ded;
        v8 = 0x3d9b0b14;
        v5 = v6 ? v7 : v8;
        *(uint32_u *)a1 = v5;
        return v5;
    }
    if ((uint8_t)sub_144eea720(v1, 1, 0) != 0) {
        v6 = (uint8_t)a4 == 0;
        v7 = 0x34379ded;
        v8 = 0x3d9b0b14;
        v5 = v6 ? v7 : v8;
        *(uint32_u *)a1 = v5;
        return v5;
    }
    if ((uint8_t)a4 == 0) {
        v5 = 0x58c3b236;
        *(uint32_u *)a1 = v5;
        return v5;
    }
    if (a5 == 0) {
        v5 = 0x7fdc20fd;
        *(uint32_u *)a1 = v5;
        return v5;
    }
    v9 = sub_1416b47f0(a2->f0x9c_32);
    v10 = cosf(v9);
    v11 = v_shuffle32x4(as_u128(sinf(v9)) ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 4, -1, -1);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_78, &local_58);
    local_88 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_88, &local_68);
    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_58, local_68), v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) >= 2.0f) {
        v5 = 0xff8540c5;
    } else {
        v5 = 0x7fdc20fd;
    }
    *(uint32_u *)a1 = v5;
    return v5;
}

void *sub_142d71ee0(struct s_14534c1f0_0 *a1, uint32_t a2)
{
    struct s_142d71ee0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v20;
    void *v5, *v13, *v16;
    uint128_t v10, v14;
    bool v19;

    v1 = (struct s_142d71ee0_32 *)sub_14534c1f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x50_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x58_64;
        } else {
            v6 = v3 - 1;
            v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v5 = (void *)v1->f0x58_64;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v6;
                v13 = ((char *)(v5)) + (uint64_t)v12 * 1936;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v15 != 0), 1)) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 120) == a2) {
                            v4 = v18 | (v12 << 4);
                            v19 = v4 != -1;
                            return (void *)(v19 ? (v19 ? (uint64_t)(v4 & 0xf) * 120 + ((uint64_t)(v4 >> 4) * 1936 + (uint64_t)v5) + 16 : 0) + 8 : (uint64_t)v1 + 96);
                        }
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v11 = v12 + 1;
            }
        }
        v19 = v4 != -1;
        v2 = v19 ? (v19 ? (uint64_t)(v4 & 0xf) * 120 + ((uint64_t)(v4 >> 4) * 1936 + (uint64_t)v5) + 16 : 0) + 8 : (uint64_t)v1 + 96;
    }
    return (void *)v2;
}

void sub_142d72000(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18;
    struct s_142d72000_32 *v2;
    void *v4, *v12;
    uint128_t v9, v13;

    if ((uint8_t)sub_14526e560() == 0) {
        v1 = 0xe4df46d5;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = ((struct s_142d72000_32 *)(*(ptr_u *)&g_147c32a30));
    v3 = v2->f0x290_32;
    if (v3 == 0) {
        v1 = 0xe4df46d5;
        *(uint32_u *)a1 = v1;
        return;
    }
    v4 = (void *)v2->f0x298_64;
    v5 = v3 - 1;
    v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (uint8_t)v8 & 0x7f;
    v10 = v8 >> 7;
    for (;;) {
        v11 = v10 & v5;
        v12 = ((char *)(v4)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != a2) goto continue_142d720a7;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    v1 = 0xe4df46d5;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v1 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20);
                *(uint32_u *)a1 = v1;
                return;
            continue_142d720a7:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v1 = 0xe4df46d5;
            break;
        }
        v10 = v11 + 1;
    }
    *(uint32_u *)a1 = v1;
    return;
}

struct class_1461f6a70 *class_1461f6a70::deleting_dtor_4(uint32_t a2)
{
    this->vt = ((struct class_1461f6a70_vtbl *)((void *)&g_1461f6a70));
    this->f0x30_64 = 4;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void sub_142d72130(struct s_142d72130_0 *a1)
{
    a1->f0x30_64 = 4;
    return;
}

struct class_146376fd0 *class_146376fd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_142d72170(struct s_142d72170_0 *a1, uint32_t a2)
{
    if (a1->f0x1d0_32 != a2) {
        a1->f0x1d0_32 = a2;
        a1->f0x23c_32 = a2;
        sub_14011c8f0(((struct s_14011c8f0_0 *)(a1))); return;
    }
    return;
}

void sub_142d72190(struct s_142d72190_0 *a1, uint32_t a2)
{
    if (a1->f0x1f8_32 != a2) {
        a1->f0x1f8_32 = a2;
        a1->f0x240_32 = a2;
        sub_142d72300(a1); return;
    }
    return;
}

void sub_142d721b0(struct s_142d721b0_0 *a1, uint32_t a2)
{
    if (a1->f0x218_32 != a2) {
        a1->f0x218_32 = a2;
        a1->f0x244_32 = a2;
        sub_142d72240(a1); return;
    }
    return;
}

void sub_142d721d0(struct s_142d721d0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_148fdfb78;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148fdfb70;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = v7 < a2 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a2) {
        if (a1->f0x230_32 != a2) {
            a1->f0x230_32 = a2;
        }
        a1->f0x248_32 = a2;
    }
    return;
}

void sub_142d72240(struct s_142d72240_0 *a1)
{
    uint16_t v1;
    struct s_142d72240_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6, v9;
    void *v7;
    int8_t v10;

    v1 = *(uint16_u *)&g_148fdfb60;
    if (v1 != 0) {
        v2 = ((struct s_140a18af0_0 *)(*(ptr_u *)&g_148fdfb58));
        v3 = a1->f0x218_32;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + v6 * 20;
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_142d72240_32 *)(v8 < v3 ? (uint64_t)v7 + 20 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v2 + (uint64_t)v1 * 20 && v5->f0x0_32 == v3) {
            v9 = v5->f0x4_64;
            a1->f0x88_64 = ((uint64_t)(uint32_t)v9 << 32) | (uint32_t)(v9 >> 32);
            a1->f0x90_32 = v5->f0xc_32;
            v10 = v5->f0x10_8;
            if (a1->f0x2d0_8 == v10) {
                return;
            }
            a1->f0x2d0_8 = v10;
            return;
        }
    }
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0x461c3c00;
    if (a1->f0x2d0_8 == 0) {
        return;
    }
    a1->f0x2d0_8 = 0;
    return;
}

void sub_142d72300(struct s_142d72300_0 *a1)
{
    uint16_t v1;
    struct s_142d72300_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6;
    void *v7;
    uint8_t v9;

    v1 = *(uint16_u *)&g_148fdfb48;
    if (v1 != 0) {
        v2 = ((struct s_140133020_3 *)(*(ptr_u *)&g_148fdfb40));
        v3 = a1->f0x1f8_32;
        v4 = v1;
        v5 = v2;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= v3 ? v6 : ~v6 + v4;
            v5 = (struct s_142d72300_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v5->f0x0_32 == v3) {
            a1->f0x84_32 = v5->f0x4_32;
            a1->f0x200_32 = v5->f0x8_32;
            v9 = v5->f0xc_8;
            if (a1->f0x2b8_8 == v9) {
                return;
            }
            a1->f0x2b8_8 = v9;
            return;
        }
    }
    a1->f0x84_32 = 0x3f800000;
    a1->f0x200_32 = 0;
    if (a1->f0x2b8_8 == 0) {
        return;
    }
    a1->f0x2b8_8 = 0;
    return;
}

void sub_142d723c0(struct s_142d723c0_0 *a1, void *a2)
{
    uint64_t v1;
    int32_t v2;

    if (__builtin_expect(!!((a1->f0x314_8 & 1) == 0), 0)) {
        if ((uint8_t)sub_144fcdf20(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x270_8, a1->f0x288_8) == 0) {
            if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x2a0_8) == 0) goto L_142d72413;
        }
        if ((int32_t)a1->f0x38_32 >= 3) {
        L_142d72413:
            if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x30_64))) != 0) {
                v1 = 256;
                *(uint32_u *)a2 = *(uint32_u *)(g_148fdfac0 + v1);
                return;
            }
        }
        if ((uint8_t)sub_144fcd620(((struct s_1400016d0_33 *)(a1->f0x30_64))) != 0) {
            v2 = a1->f0x38_32 - 1;
            if (v2 <= 5) {
                v1 = (uint32_t)(((uint64_t)v2 << 2) + 272);
                *(uint32_u *)a2 = *(uint32_u *)(g_148fdfac0 + v1);
                return;
            }
        }
    } else if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x30_64))) != 0) {
        v1 = 256;
        *(uint32_u *)a2 = *(uint32_u *)(g_148fdfac0 + v1);
        return;
    }
    v1 = 264;
    *(uint32_u *)a2 = *(uint32_u *)(g_148fdfac0 + v1);
    return;
}

void *sub_142d72460(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3;
    int64_t v5;

    v1 = *(uint16_u *)&g_148fdfb90;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_148fdfb88;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = ((char *)(v4)) + v3 * 44;
        if (*(uint32_u *)v6 < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v6)) + 44;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 44 && *(uint32_u *)v4 == a1), 0)) {
        return ((char *)(v4)) + 4;
    }
    return NULL;
}

void sub_142d724c0(void *a1)
{
    return;
}

void sub_142d724f0(struct s_142d724f0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x30_64))) != 0) {
        v1 = 260;
        *(uint32_u *)a2 = *(uint32_u *)(g_148fdfac0 + v1);
        return;
    }
    if (__builtin_expect(!!(a1->f0x314_8 != 0), 0)) {
        v1 = 268;
    } else if ((uint8_t)sub_144fcd620(((struct s_1400016d0_33 *)(a1->f0x30_64))) == 0) {
        v1 = 268;
    } else {
        v2 = a1->f0x38_32 - 1;
        if (v2 > 5) {
            v1 = 268;
        } else {
            v1 = (uint32_t)(((uint64_t)v2 << 2) + 296);
        }
    }
    *(uint32_u *)a2 = *(uint32_u *)(g_148fdfac0 + v1);
    return;
}

int32_t sub_142d72550(struct s_142d72550_0 *a1, struct s_142d72550_1 *a2)
{
    struct s_142d72550_32 *v1;
    uint8_t v2, v3, v4;
    uint64_t v5, v23;
    void *v6;
    struct s_142d72cc0_0 *v7;
    struct s_142d72cc0_0 *v8;
    struct s_142d72cc0_0 *v9;
    struct s_142d72cc0_0 *v10;
    struct s_142d72cc0_0 *v11;
    struct s_142d72cc0_0 *v12;
    struct s_142d72cc0_0 *v13;
    struct s_142d72cc0_0 *v14;
    struct s_142d72cc0_0 *v15;
    struct s_142d72cc0_0 *v16;
    struct s_142d72cc0_0 *v17;
    struct s_142d72cc0_0 *v18;
    struct s_142d72cc0_0 *v19;
    struct s_142d72cc0_0 *v20;
    struct s_142d72cc0_0 *v21;
    struct s_142d72cc0_0 *v22;

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (struct s_142d72550_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0xfa_8;
        if (v3 > 6) {
            v2 = __clobbered_rcx;
        } else {
            if (((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1) {
                return 0;
            }
            v2 = 98;
        }
    }
    v4 = a2->f0x30_8;
    if (__builtin_expect(!!(v4 == 2), 0)) {
        if ((uint8_t)sub_140086020(a2) != 0) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            v2 = 0;
            return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
        }
        v5 = sub_144eb3780(a2->f0x9c_32);
        if (v5 == 0) {
            v2 = __clobbered_rcx;
            a1 = NULL;
            return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
        }
        v6 = (void *)(v5 + 64);
        v7 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 0);
        if (v7 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v7, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v8 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 1);
        if (v8 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v8, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v9 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 2);
        if (v9 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v9, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v10 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 3);
        if (v10 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v10, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v11 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 4);
        if (v11 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v11, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v12 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 5);
        if (v12 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v12, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v13 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 6);
        if (v13 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v13, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v14 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 7);
        if (v14 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v14, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v15 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 8);
        if (v15 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v15, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v16 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 9);
        if (v16 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v16, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v17 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 10);
        if (v17 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v17, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v18 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 11);
        if (v18 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v18, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v19 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 12);
        if (v19 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v19, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v20 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 13);
        if (v20 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v20, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v21 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 14);
        if (v21 != NULL) {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_142d72cc0(v21, 1) != 0) {
                v2 = 1;
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        v22 = (struct s_142d72cc0_0 *)sub_144db6390(v6, 15);
        if (v22 == NULL) {
            v2 = __clobbered_rcx;
        } else {
            a1 = (struct s_142d72550_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            v23 = sub_142d72cc0(v22, 1);
            v2 = 1;
            if ((uint8_t)v23 != 0) {
                return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
            }
        }
        a1 = NULL;
        v2 = 1;
        return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
    }
    if (__builtin_expect(!!(v4 == 3), 0)) {
        return sub_142d72cc0(a2, 0);
    }
    a1 = NULL;
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 & v2);
}

int8_t sub_142d72880(struct s_142d72880_0 *a1, struct s_142d72880_1 *a2)
{
    struct s_142d72880_32 *v1, *v5;
    uint8_t v2, v3, v6;
    uint32_t v4;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[24];

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return 0;
    }
    v1 = (struct s_142d72880_32 *)sub_144f20050(a1->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_142d72880_32 *)sub_144ffa120(((struct s_144ffa120_0 *)(v1)), a2);
        if (v1 != NULL) {
            v1 = (struct s_142d72880_32 *)sub_144fd5390(v1->f0x50_32);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return 0;
            }
        }
    }
    v2 = a2->f0x30_8;
    if (v2 != 3) {
        v3 = 0;
        return (v2 == 3) & v3;
    }
    v4 = a2->f0x9c_32;
    v1 = (struct s_142d72880_32 *)sub_145226d60(v4);
    if ((uint8_t)(uint64_t)v1 != 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_58, local_48);
        v5 = (struct s_142d72880_32 *)sub_1451ac800(0, v4, 0x1ffff, local_48);
        if ((uint8_t)(uint64_t)v5 != 0) {
            v6 = 0;
            v1 = v5;
        } else {
            sub_1401331f0(&local_5c, a1);
            v1 = (struct s_142d72880_32 *)sub_140493a30(a2, local_5c, 1);
            v6 = v1 != NULL;
        }
        v3 = (uint8_t)(uint64_t)v5 | v6;
        return (v2 == 3) & v3;
    }
    v3 = 0;
    return (v2 == 3) & v3;
}

int32_t sub_142d72970(struct s_142d72970_0 *a1, struct s_142d72970_1 *a2)
{
    struct s_142d72970_32 *v1;
    struct s_144ffa120_0 *v2;
    struct s_142d72970_33 *v3;
    uint8_t v4;
    struct s_142d72970_1 *v5;
    bool v6;
    uint32_t v7, v9, v12, v14, v16, v17, v18, v19, v23, v26, v27;
    struct s_142d72970_34 *v8;
    uint64_t v10, v21, v24, v29;
    struct s_142d72970_35 *v11;
    void *v13;
    struct s_142d72970_36 *v15;
    int32_t v20, v28;
    struct s_142d72970_39 *v22;
    struct s_142d72970_40 *v25;
    struct s_142d72970_37 *v30;
    struct s_14534beb0_0 *v31;
    struct s_142d72970_38 *v32;

    v1 = (struct s_142d72970_32 *)sub_144f20050(a1->f0x9c_32);
    if (v1 != NULL && v1->f0x32c_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450a0e20(a1, 0) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142d72970_33 *)sub_144ffa120(v2, a2);
        if (v3 != NULL) {
            if ((uint8_t)sub_144fd5390(v3->f0x50_32) != 0) {
                return 0;
            }
        }
    }
    v4 = a2->f0x30_8;
    v5 = v4 == 3 ? a2 : NULL;
    v6 = v4 != 3;
    if (v6) {
        if (v4 != 2) {
            v7 = a1->f0x9c_32;
            v8 = (struct s_142d72970_34 *)sub_144da10f0(v7);
            if (v8 == NULL) {
                v9 = v7;
                v10 = 0;
                goto L_b36;
            }
            v9 = v7;
            v10 = 0;
            goto L_b27;
        }
        v11 = (struct s_142d72970_35 *)sub_144eb3780(a2->f0x9c_32);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (uint32_t)sub_144db6280(v11->f0x8_64);
        if (v12 == 0) {
            return 0;
        }
        v13 = ((char *)((void *)v11)) + 64;
        v14 = 0;
        for (;;) {
            v15 = (struct s_142d72970_36 *)sub_144db6390(v13, v14);
            if (v15 == NULL) goto continue_142d72af1;
            v16 = v15->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v16) != 0) {
                v10 = v16;
                break;
            }
            if ((uint8_t)sub_145226d60(v16) != 0) {
                v10 = v16;
                break;
            }
        continue_142d72af1:
            v17 = v14 + 1;
            if (v12 == v17) {
                return 0;
            }
            v14 = v17;
        }
    } else {
        v18 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v18) != 0), 1)) {
            v10 = 0;
        } else {
            if ((uint8_t)sub_145226d60(v18) == 0) {
                return 0;
            }
            v10 = 0;
        }
    }
    v19 = a1->f0x9c_32;
    v8 = (struct s_142d72970_34 *)sub_144da10f0(v19);
    if (v8 == NULL) {
        v9 = v19;
    } else {
        if (v6) {
            v9 = v19;
        } else if ((v8->f0x195_8 & 2) == 0) {
            v9 = v19;
        } else {
            v20 = v8->f0x188_32;
            if (v20 < 1) {
                v9 = v19;
            } else {
                v21 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v21 << 2) + 290) << 16 == 0x1690000) break;
                    v21 = v21 + 1;
                    if ((uint64_t)v20 == v21) {
                        v9 = v19;
                        goto L_b27;
                    }
                }
                v22 = (struct s_142d72970_39 *)sub_145203960(((void *)(v8->f0x650_64)), ((void *)(v8->f0x660_64)), 361, 0);
                if (v22 == NULL) {
                    v9 = v19;
                } else {
                    v23 = v22->f0x418_32;
                    if (v23 == 0x1ffff) {
                        v24 = 0;
                    } else {
                        v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v26 = v23 & 0x1ffff;
                        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                        if ((~v27 & v25->f0x30_32) != 0) {
                            v24 = 0;
                        } else if ((v27 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                            v24 = 0;
                        } else {
                            v24 = v26 * v25->f0x8_32 + v25->f0x0_64;
                        }
                    }
                    if (v24 == (uint64_t)v5) {
                        return 0;
                    }
                    v9 = v19;
                }
            }
        }
    L_b27:
        if ((v8->f0x197_8 & 4) != 0) {
            v28 = v8->f0x188_32;
            if (v28 >= 1) {
                v29 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v29 << 2) + 290) << 16 == 0x1ba0000) break;
                    v29 = v29 + 1;
                    if ((uint64_t)v28 == v29) goto L_b36;
                }
                v30 = (struct s_142d72970_37 *)sub_145203960(((void *)(v8->f0x650_64)), ((void *)(v8->f0x660_64)), 442, 0);
                if (v30 != NULL) {
                    v31 = (struct s_14534beb0_0 *)v30->f0x3e0_64;
                    if (v31 != NULL) {
                        if (((uint64_t)(sub_14534beb0(v31))) == (uint64_t)a2) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
L_b36:
    v32 = (struct s_142d72970_38 *)sub_144ef6110(v9);
    if (v32 != NULL) {
        if (sub_144f81f90(v32->f0x128_32) != 0) {
            return (v10 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_142d72c50(uint32_t a1, struct s_142d72c50_1 *a2)
{
    uint8_t v1;
    struct s_142d72c50_1 *v2;
    struct s_144ffa120_0 *v3;
    struct s_142d72c50_33 *v4;

    v1 = a2->f0x30_8;
    if (v1 != 3) {
        v2 = v1 == 2 ? a2 : NULL;
    } else {
        v2 = (struct s_142d72c50_1 *)sub_144dd7510(a2->f0x9c_32);
    }
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1424e2bd0(*(uint64_u *)(v2->f0x20_64 + 96)) != 0) {
        v3 = (struct s_144ffa120_0 *)sub_144f20050(a1);
        if (v3 != NULL) {
            v4 = (struct s_142d72c50_33 *)sub_144ffa120(v3, v2);
            if (v4 != NULL) {
                return (v4->f0x214_8 & 0x40) == 0;
            }
        }
    }
    return 0;
}

int8_t sub_142d72cc0(struct s_142d72cc0_0 *a1, uint8_t a2)
{
    uint32_t v1, v7;
    struct s_140086020_0 *v2;
    struct s_142d72cc0_32 *v3, *v4;
    uint8_t v5;
    uint64_t v6, v8;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        if ((uint8_t)sub_145226d60(v1) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = (struct s_140086020_0 *)sub_144dd7510(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_140086020(v2) != 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_142d72cc0_32 *)sub_1402eb370(a1, 0);
    if (v3 == NULL) {
        v4 = v3;
        v5 = 0;
        return (v3 != NULL) & v5;
    }
    v6 = sub_144fd53c0();
    v7 = v3->f0xb180_32;
    v4 = (struct s_142d72cc0_32 *)sub_144dc06d0(v7, (uint32_t)v6);
    if ((uint32_t)(uint64_t)v4 <= 0x240c83ff) {
        v8 = sub_144fd53c0();
        v4 = (struct s_142d72cc0_32 *)sub_144dc06d0(v7, (uint32_t)v8);
        if ((uint32_t)(uint64_t)v4 <= 2999) {
            v5 = 0;
            return (v3 != NULL) & v5;
        }
    }
    v5 = 1;
    return (v3 != NULL) & v5;
}

void sub_142d72d70(struct s_142d72d70_0 *a1, struct s_140080650_2 *a2)
{
    uint16_t local_12;

    local_12 = 0;
    sub_140080650(((struct s_140080650_0 *)(&local_12)), ((struct s_1400016d0_33 *)(a1->f0x30_64)), a2);
    sub_145225d60(((struct s_145225d60_0 *)(a1)), (uint8_t)local_12); return;
}

int8_t sub_142d72db0(void)
{
    return *(uint8_t *)&g_147c329f8;
}

void sub_142d72dc0(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 != 1) {
        return;
    }
    v1 = *(uint64_u *)&g_147c32900;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c328e4 = 0;
    *(uint64_u *)&g_147c32900 = 0;
    v2 = *(uint64_u *)&g_147c328e8;
    *(uint16_u *)&g_147c32908 = 0;
    *(uint16_u *)&g_147c32910 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147c328e8 = 0;
    *(uint32_u *)&g_147c328e0 = 0;
    return;
}

void sub_142d72e30(struct s_142d72e30_0 *a1, struct s_142d72e30_1 *a2)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v6, v7, v8, v10, v11, v12, v16, v18, v20, v22, v23, v24, v26;
    struct s_142d72e30_33 *v3, *v5;
    struct s_141c86590_16 *v9;
    struct s_142d72e30_39 *v13;
    struct s_142d72e30_41 *v14;
    void *v15;
    struct s_141c86590_16 *v17;
    struct s_142d72e30_45 *v19, *v21;
    uint32_t v25;
    uint8_t local_c9[9];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)&local_60[8] = (void *)sub_140f09150;
    *(ptr_u *)local_60 = local_c9;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0xb58e5e63, 0);
    v2 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v3 = ((struct s_1401457e0_40 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_142d72e30_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_140487a40;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    v6 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xbf;
    sub_141704df0(1);
    *(ptr_u *)local_80 = local_c9;
    *(ptr_u *)&local_80[8] = (void *)sub_1400e8a60;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(uint64_u *)&local_c9[1] = ((uint64_u)(sub_141c86590(local_80, 0x7cd46826, 0)));
    sub_141704df0(1);
    v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 218));
    *(uint8_t *)v7 = *(uint8_t *)v7 | 0x40;
    v8 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xbf;
    *(ptr_u *)local_a0 = local_c9;
    *(ptr_u *)&local_a0[8] = (void *)sub_14132ce20;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v9 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x66456c11, 0);
    sub_141902fd0(v1, 1);
    v10 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v10 = *(uint8_t *)v10 | 4;
    v11 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xbf;
    sub_141704df0(1);
    sub_142d731a0(((struct s_14179e3c0_0 *)(sub_145bc0570(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(223);
    sub_1412ec180(223, 0, 0);
    v12 = ((uint64_t)(sub_1412ec1f0()));
    sub_141902fd0(v9, 1);
    v13 = ((struct s_142d72e30_39 *)(*(ptr_u *)&g_1499aad40));
    *(uint64_u *)(v13->f0x440_64 + 128) = *(uint64_u *)(v13->f0x2b0_64 + ((uint64_t)(v13->f0x2ac_32 - 1) << 3));
    v14 = (struct s_142d72e30_41 *)sub_1412ec440();
    v15 = ((char *)((void *)v14)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v15)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v14->f0x160_64)), ((struct class_1461fd800 *)(v15)));
    v14->f0x197_8 = 1;
    v14->f0x195_8 = 0;
    *(uint8_t *)(((char *)(sub_1412ec440())) + 406) = 1;
    v16 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v16 = *(uint8_t *)v16 & 0xbf;
    *(ptr_u *)local_c0 = local_c9;
    *(ptr_u *)&local_c0[8] = (void *)sub_1414ee070;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v17 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xc7aea782, 0);
    sub_141902fd0(v9, 1);
    v18 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
    v19 = ((struct s_1401457e0_40 *)(*(ptr_u *)v18));
    if (v19 != NULL) {
        v20 = v19->f0x60_64;
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v19 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 104);
    }
    v21 = (struct s_142d72e30_45 *)sub_144f97130(104);
    if (v21 != NULL) {
        v21->f0x50_64 = (uint64_t)sub_142d731b0;
        v21->f0x58_64 = (uint64_t)sub_140004380;
        v21->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v18 = v21;
    v22 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v22 = *(uint8_t *)v22 & 0xbf;
    if (a1->f0x4_32 != 0) {
        v23 = 0;
        do {
            v24 = *(uint64_u *)(((char *)((void *)a1)) + (v23 << 3) + 8);
            sub_145c8e370(v9, v24);
            sub_145c8e370(v17, v24);
            v23 = v23 + 1;
        } while (v23 < a1->f0x4_32);
    }
    v25 = a2->f0x4_32;
    v26 = *(uint64_u *)&local_c9[1];
    *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v25 << 3) + 8) = v12;
    *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(v25 + 1) << 3) + 8) = v26;
    a2->f0x4_32 = v25 + 3;
    *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(v25 + 2) << 3) + 8) = v17;
    return;
}

void sub_142d731a0(struct s_14179e3c0_0 *a1)
{
    sub_142d731c0(a1); return;
}

int8_t sub_142d731b0(void)
{
    return *(int32_u *)&g_147c328c0 > 0;
}

void sub_142d731c0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_142d731c0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab060));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_142d73280;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_142d732c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x8777712d);
    return;
}

int8_t sub_142d73280(struct s_142d73280_0 *a1, uint16_t a2)
{
    struct s_142d73280_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499ab060));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_142d732c0(void *a1)
{
    uint64_t rdi;
    struct s_142d732c0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_142d732c0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_142d732c0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_142d732c0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_142d732c0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_142d732c0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_142d73550;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_142d732c0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_142d73650(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_142d73650(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_142d732c0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_142d73550(struct s_142d73550_0 *a1, struct s_142d73550_1 *a2)
{
    struct s_142d73550_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_142d73550_32 *)a1->f0x8_64;
    sub_142d73890(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_142d73890(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_142d73650(struct s_142d73650_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_142d73650_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_142d73650_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_142d73650_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab060));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_142067ce0(((struct s_1409d2a30_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab060));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_142067ce0(((struct s_1409d2a30_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab060));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab060));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_142067ce0(((struct s_1409d2a30_0 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_142d73890(struct s_142d73890_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_142d73890_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_142d73890_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab060));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_142067ce0(((struct s_1409d2a30_0 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab060));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_142067ce0(((struct s_1409d2a30_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab060));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_142067ce0(((struct s_1409d2a30_0 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab060));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_142067ce0(((struct s_1409d2a30_0 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab060));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_142d73ad0(void)
{
    struct s_142d73ad0_32 *v1;
    struct s_142d73ad0_33 *v2;
    struct s_142d73ad0_34 *v3;
    uint8_t v4;
    uint128_t v5, v6, v7, v9, v11, v13;
    float v8, v10, v12, v14;
    uint32_t v15;
    uint64_t v16;
    struct s_141a82480_0 *v17;
    uint8_t local_88[27];
    uint128_t local_68;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d73ad0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x10_32 & 0x100020) != 0) {
        return;
    }
    v3 = (struct s_142d73ad0_34 *)v2->f0x8a8_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)(v3->f0xfa_8 - 8) < 7) {
        return;
    }
    v4 = v3->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v4, v3->f0x9c_32, local_88) == 0) {
        v5 = 0;
    } else {
        v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
    }
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (1.0f > v8) {
        return;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_68, local_88);
    v9 = v_fmuladd32x4(v5, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)local_88);
    v10 = f32_sqrt(v8);
    v11 = VCALL(v3, 66)(v3, local_88);
    *(uint128_t *)local_88 = v9;
    v12 = f32_fma(v10, 0.07692308f, -0.61538464f);
    v13 = v_select32x4(insert128(0x3d9d89d9, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0x3f9333333f933333, 0x3f9333333f933333), insert128(0x3feccccd, as_u32(f32_fma(f32_min_x86(1.0f, v12), 1.85f, 1.15f)), 0, 32));
    v14 = as_f32((uint32_t)v13) * as_f32((uint32_t)v11);
    *(uint32_u *)&local_88[16] = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 < 2.5f), 0, 32), u128(0x4020000040200000, 0x4020000040200000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v14)), 0, 32));
    *(uint32_u *)&local_88[20] = 800;
    *(uint16_u *)&local_88[24] = 257;
    if ((~v3->f0xa4_32 & 0x7ffe) != 0) {
        v15 = v3->f0xa0_32;
        v16 = sub_144d9d7a0((uint16_t)v15, v15 >> 16);
    } else {
        v16 = 0;
    }
    v17 = ((struct s_141a82480_0 *)(*(ptr_u *)&g_14ab56e30));
    *(uint8_t *)&local_88[26] = v16;
    sub_141a82480(((struct class_1465a8b10 *)(v17)), local_88);
    return;
}

void sub_142d73cb0(void)
{
    struct s_1452dfd90_0 *v1;
    struct s_142d73cb0_32 *v2;
    uint32_t v3, v7;
    void *v4, *v9, *v15, *v16, *v17, *v18, *v19;
    int32_t v5, v6, v21;
    struct s_142d73cb0_33 *v8;
    uint128_t v10, v11, v12, v13, v14;
    struct s_1409c98b0_0 *v20;
    bool v22;
    uint128_t local_2088;
    uint8_t local_2078[32];
    uint128_t local_2058;
    uint128_t local_2048;

    __chkstk();
    if (__builtin_expect(!!(*(uint64_u *)&g_14875c030 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14875c030));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, &g_14875c030);
        }
        *(uint64_u *)&g_14875c030 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v2 = ((struct s_1401b6170_1 *)(*(ptr_u *)&g_149099678));
    *(uint32_u *)&g_146a1edfc = 0x41c80000;
    *(uint8_t *)&g_148764ef9 = 0;
    *(uint8_t *)&g_149099ac9 = 0;
    *(uint8_t *)&g_1492def80 = 0;
    *(uint8_t *)&g_147c32940 = 0;
    *(uint8_t *)&g_147c32941 = 0;
    *(uint8_t *)&g_148764ef8 = 0;
    *(uint8_t *)&g_148764efb = 0;
    *(uint8_t *)&g_148764efa = 0;
    v3 = v2->f0x10_32;
    v2->f0x14_32 = v3;
    v4 = *(ptr_u *)&g_14ab56e38;
    if (v4 == NULL) {
        v5 = 0x7fffffff;
        v6 = 0;
        v7 = 0x41c80000;
    } else {
        v8 = (struct s_142d73cb0_33 *)sub_144f1f810(0x2f7a105a);
        if (v8 == NULL) {
            v5 = 0x7fffffff;
            v6 = 0;
            v7 = 0x41c80000;
        } else {
            local_2058 = *(uint128_t *)(((char *)(v4)) + 112);
            sub_144dc3790(&local_2058, &local_2048);
            local_2088 = local_2048;
            v9 = (void *)v8->f0x18_64;
            if (v9 == NULL) {
                v5 = 0x7fffffff;
                v6 = 0;
                v7 = 0x41c80000;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 13))(v9, &local_2088, local_2078)   == 0) {
                v5 = 0x7fffffff;
                v6 = 0;
                v7 = 0x41c80000;
            } else {
                v10 = *(uint128_t *)local_2078;
                v11 = local_2048;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, v10)) & 7) != 0) {
                    v12 = v_fsub32x4(v11, v10);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), u128(0x4461000044610000, 0x4461000044610000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v5 = 0x7fffffff;
                        v6 = 0;
                        v7 = 0x41c80000;
                        goto L_b10;
                    }
                    sub_145302dc0(&g_14875c030, v8);
                    v15 = (void *)&g_147c32940;
                    v16 = (void *)&g_148764ef8;
                    v17 = (void *)&g_148764efb;
                    v18 = (void *)&g_148764efa;
                    v7 = 0x41c80000;
                } else {
                    sub_145302dc0(&g_14875c030, v8);
                    *(uint8_t *)&g_147c32940 = 1;
                    v15 = (void *)&g_148764ef8;
                    v16 = (void *)&g_148764efb;
                    v17 = (void *)&g_148764efa;
                    v18 = (void *)&g_147c32941;
                    v7 = 0x41200000;
                    v3 = 0x40f00000;
                }
                *(uint8_t *)v16 = 1;
                *(uint8_t *)v15 = 1;
                *(uint8_t *)v17 = 1;
                *(uint8_t *)v18 = 1;
                v5 = 100;
                v6 = 60;
            }
        }
    }
L_b10:
    v19 = *(ptr_u *)&g_14875c030;
    if (v19 == NULL) {
        *(uint8_t *)&g_149099ac8 = 0;
    } else {
        v20 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        *(v256_u *)local_2078 = *(v256_u *)(((char *)(v19)) + 144);
        v21 = (uint32_t)sub_1409c98b0(v20, local_2078, &local_2048, 1024);
        *(uint8_t *)&g_148764ef9 = v21 >= v5;
        *(uint8_t *)&g_149099ac9 = v21 >= v6;
        v22 = v21 < v6;
        if (!v22) {
            *(uint8_t *)&g_1492def80 = ((*(uint32_u *)&g_149e25660 != 0) | *(uint8_t *)&g_149099ac8) & 1;
        }
        if (!v22) {
            *(uint32_u *)&g_146a1edfc = v7;
            v2->f0x14_32 = v3;
        }
    }
    return;
}

void sub_142d73f80(void)
{
    struct s_142d73f80_32 *v1;
    struct s_142d73f80_33 *v2;
    struct s_142d73f80_34 *v3;

    sub_142d747c0();
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_142d73f80_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142d73f80_34 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) == 1) {
        v3 = (struct s_142d73f80_34 *)v2->f0x8a8_64;
        if (v3 == NULL) {
            return;
        }
    }
    if ((uint8_t)(v3->f0xfa_8 - 9) > 5) {
        sub_142d74800(((struct class_1462e6510 *)(v3)), ((struct s_14003d350_38 *)(v1))); return;
    }
    return;
}

int8_t sub_142d73ff0(struct s_142d73ff0_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x62_8, 1);
}

void sub_142d74000(struct s_142d74000_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_142d74000_32 *v3;
    struct s_142d74000_33 *v4;
    uint8_t v5;
    float v6, v7, v8;

    v1 = a1->f0x8_64;
    a1->f0x4c_64 = 0x4cbebc2000000000;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_142d74000_32 *)sub_144dd7540(*(uint32_u *)(((char *)(v2)) + 156));
    if (v3 != NULL) {
        v4 = (struct s_142d74000_33 *)v3->f0x898_64;
        if (((v4 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
            v5 = v4->f0xfa_8;
            if (v5 > 8 || !(((uint32_t)388 >> ((uint32_t)v5 & 0x1f)) & 1)) {
                return;
            }
        }
    }
    v6 = as_f32((uint32_t)sub_142d744a0(((struct s_140051d40_34 *)(v2))));
    a1->f0x50_f32 = v6;
    if (!(*(float_u *)&g_147c32a08 > v6)) {
        return;
    }
    v7 = a1->f0x24_f32;
    v8 = *(float_u *)&g_147c32a00;
    if (v8 > v7) {
        if (0.0f >= v7 && v8 > 0.0f) {
            a1->f0x2c_32 = 0;
        }
        a1->f0x24_f32 = v8;
    }
    a1->f0x4c_32 = 1;
    if (!(*(float_u *)&g_147c32a04 > v6)) {
        return;
    }
    a1->f0x4c_32 = 2;
    return;
}

int32_t sub_142d740d0(struct s_142d740d0_0 *a1, uint8_t a2, uint64_t a3, void *a4)
{
    uint64_t rbx;
    uint128_t xmm2;
    uint32_t v1, v5, v19, v20, v25;
    struct s_142d740d0_32 *v2;
    struct s_142d740d0_33 *v3;
    struct s_142d740d0_34 *v4;
    uint8_t v6, v8;
    uint64_t v7, v9, v13, v14, v15, v16, v17, v18, v24;
    float v10, v11, v12;
    struct s_142d740d0_38 *v21;
    struct s_142d740d0_39 *v22;
    struct s_142d740d0_40 *v23;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142d740d0_32 *)sub_145238d70(v1);
    v3 = (struct s_142d740d0_33 *)sub_144e371c0(v1);
    v4 = (struct s_142d740d0_34 *)sub_144e63d10(v1);
    v5 = (rbx & 0xffffffffffffff00) | 1;
    v6 = *(uint8_t *)(v4->f0x928_64 + 12);
    local_99 = v6;
    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a1) {
        v2 = (struct s_142d740d0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
    } else {
        if (v6 != 3) {
            v7 = sub_142d72db0();
            v8 = v4->f0x234_32;
            if ((uint8_t)v7 == 0) {
                if ((v8 & 0x40) != 0) {
                    v2 = (struct s_142d740d0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                    goto L_b24;
                }
                if ((*(uint8_t *)(sub_144dd1230(v1) + 16) & 1) != 0) {
                    v2 = (struct s_142d740d0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                    goto L_b24;
                }
                if (__builtin_expect(!!(v2->f0x58_32 == -1 || v2->f0x5c_32 == 0xffff || (int8_t)v2->f0x74_8 > -1), 1)) {
                    a3 = __clobbered_r8;
                    goto L_b2;
                }
                v9 = ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf107();
            } else {
                if (__builtin_expect(!!((v8 & 0x40) != 0), 1)) {
                    v2 = (struct s_142d740d0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                    goto L_b24;
                }
                if ((*(uint8_t *)(sub_144dd1230(v1) + 16) & 1) != 0) {
                    v2 = (struct s_142d740d0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                    goto L_b24;
                }
                if (v2->f0x58_32 == -1 || v2->f0x5c_32 == 0xffff || (int8_t)v2->f0x74_8 > -1) {
                    a3 = __clobbered_r8;
                    goto L_b2;
                }
                v9 = sub_143987260(v3, __noarg, __noarg);
            }
            v2 = (struct s_142d740d0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
            if ((uint8_t)v9 != 0) goto L_b24;
            a3 = __clobbered_r8;
        }
    L_b2:
        if (__builtin_expect(!!((v3->f0x1c_8 & 4) == 0), 1)) {
            if (!(v3->f0x24_f32 > 0.0f)) {
                if (a2 == 0) {
                    v10 = 0.0f;
                } else {
                    v10 = 90.0f;
                }
                v11 = f32_max_x86(30.0f, v10);
                v12 = v11 * v11;
                if ((uint8_t)sub_142d72db0() == 0) {
                    if (v12 > as_f32((uint32_t)xmm2)) {
                        v13 = 0;
                        goto L_b22;
                    }
                    v5 = 0;
                    v2 = NULL;
                    goto L_b24;
                }
                if (!(v12 > as_f32((uint32_t)xmm2))) {
                    v5 = 0;
                    v2 = NULL;
                    goto L_b24;
                }
                v14 = 0;
                v15 = sub_143987260(v3, __noarg, a3);
                v5 = v15;
                v2 = (struct s_142d740d0_32 *)((v14 & 0xffffffffffffff00) | ((uint8_t)v14 & (uint8_t)v15));
                goto L_b24;
            }
        }
        v13 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_142d72db0() != 0) {
            v16 = sub_143987260(v3, __noarg, a3);
            v5 = v16;
            v2 = (struct s_142d740d0_32 *)((v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)v16));
            goto L_b24;
        }
    L_b22:
        local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_88, &local_78);
        local_98 = local_78;
        v17 = sub_145254e00(((struct s_1403030f0_0 *)(&g_14aad3e50)), &local_98, (a3 & 0xffffffffffff0000) | 1, 0);
        v5 = v17;
        v2 = (struct s_142d740d0_32 *)((v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)v17));
    }
L_b24:
    if ((uint8_t)sub_144def740(v3->f0x10_32, 8) != 0) {
        v5 = (int32_t)v3->f0x4c_32 < 1 ? 0 : (uint32_t)(uint8_t)v5;
    }
    if ((uint8_t)(uint64_t)v2 == 0) {
        v5 = (uint32_t)sub_1455b7940((uint8_t)v5, a4);
    }
    if ((v4->f0xb79_8 & 8) != 0) {
        if (sub_1450021b0(v4->f0x688_64) != 0) {
            v5 = (uint8_t)sub_144dd11b0(a1->f0x9c_32) != 0 ? (uint32_t)(uint8_t)v5 : 1;
        }
    }
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    if ((uint8_t)sub_144def740(v3->f0x10_32, 4) != 0) {
        return v5;
    }
    v18 = ((int8_t (*)(FD_ANYARGS))sub_1412879b0)(a1, 4);
    v19 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v18 != 0) {
        return v19;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140213500)(a1, 4)   != 0) {
        return v19;
    }
    v20 = a1->f0x9c_32;
    v21 = (struct s_142d740d0_38 *)((uint64_t (*)(FD_ANYARGS))sub_144e63d10)(v20, 4);
    v22 = (struct s_142d740d0_39 *)((void * (*)(FD_ANYARGS))sub_144d9f7c0)(v20, 4);
    if ((v21->f0x234_8 & 0x20) != 0) {
        return v5;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(v20, 4)   != 0) {
        return v5;
    }
    v23 = (struct s_142d740d0_40 *)a1->f0x38_64;
    if (v23 != NULL && v22 != NULL && v23->f0x156_8 == 1) {
        v24 = sub_144eada70(v22->f0x14_32, v22->f0x40_8, 4);
        v25 = (uint8_t)v5;
        return (uint8_t)v24 != 0 ? v25 : (local_99 == 3 ? v25 : 1);
    }
    return v5;
}

int32_t sub_142d743e0(uint64_t a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v8, v9, v10;
    struct s_142d743e0_32 *v2;
    uint64_t v3, v6;
    struct s_142d743e0_33 *v5;
    uint8_t v7, v11;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_142d743e0_32 *)sub_144e371c0(v1);
    v3 = sub_144def740(v2->f0x10_32, 8);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if (*(uint8_t *)&g_1487674a0 != 1) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v1, 8)   != 0) {
        return 0;
    }
    v5 = (struct s_142d743e0_33 *)((void * (*)(FD_ANYARGS))sub_144f03110)(v1, 8);
    if (v5 != NULL) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14296b080)(v5->f0x50_32, 8)   != 0) {
            return 0;
        }
    }
    v6 = sub_144ef6280(v1);
    v7 = v2->f0x62_8;
    v8 = v2->f0x1c_32;
    v9 = v2->f0x5c_32;
    v10 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v11 = 0;
    } else {
        if ((*(uint8_t *)(v6 + 28) & 0x20) != 0) {
            *(uint32_u *)&g_147c328bc = *(uint32_u *)&g_147c328bc + 1;
            return 0;
        }
        v11 = (*(uint8_t *)(v6 + 168) & 0x20) >> 5;
    }
    if (v9 - 1 >= v10 && (v7 & 1) == 0 && (v8 & 0x40) == 0 && v11 == 0) {
        return v4;
    }
    *(uint32_u *)&g_147c328bc = *(uint32_u *)&g_147c328bc + 1;
    return 0;
}

float sub_142d744a0(struct s_142d74500_1 *a1)
{
    uint32_t v1, v2;
    struct s_142d74500_0 *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147c32954;
    if (v1 == 0) {
        v2 = 0x4cbebc20;
    } else {
        v3 = (struct s_142d74500_0 *)&g_147c32960;
        v2 = 0x4cbebc20;
        v4 = v1;
        do {
            v2 = as_u32(f32_min_x86(as_f32(v2), as_f32((uint32_t)sub_142d74500(v3, a1))));
            v3 = ((struct s_142d74500_0 *)(((char *)((void *)v3)) + 96));
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return as_f32(v2);
}

float sub_142d74500(struct s_142d74500_0 *a1, struct s_142d74500_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v26, v27;
    uint8_t v7;
    uint32_t v25;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = local_58;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 100000000.0f;
    }
    v7 = a2->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v7, a2->f0x9c_32, &local_6c) == 0) {
        v8 = 0;
    } else {
        v8 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v7 << 3)) + 8) + ((uint64_t)local_6c << 4));
    }
    v9 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), v8), v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = a1->f0x34_32;
    if ((v_fcmp_uge32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 100000000.0f;
    }
    v14 = v_fsub32x4(v1, *(uint128_u *)a1);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v17, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v18 = a1->f0x38_32, v19 = a1->f0x3c_32, v20 = v_fneg32x4(v17), v21 = v_fmuladd32x4(v20, v9, v14), v22 = v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7), v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fmul32x4(v22, v22)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
        v25 = 0x4cbebc20;
    } else if ((uint8_t)sub_142d746c0(a1, a2) != 0) {
        v25 = 0x4cbebc20;
    } else {
        v26 = rcpps(v12);
        v27 = v_fmuladd32x4(v_fmuladd32x4(v26, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26));
        v25 = as_u32(f32_max_x86(as_f32((uint32_t)v27) * (a1->f0x30_f32 - as_f32((uint32_t)v17)), 0.0f));
    }
    return as_f32(v25);
}

int32_t sub_142d746c0(void *a1, struct s_142d746c0_1 *a2)
{
    uint32_t v1, v9, v12, v13;
    uint64_t v2, v3, v7, v8, v10;
    struct s_142d746c0_32 *v4;
    uint8_t v5;
    int32_t v6;
    struct s_142d746c0_33 *v11;
    void *v14, *v15;

    v1 = a2->f0x9c_32;
    if (a2->f0x30_8 != 3) {
        v2 = ((uint64_t)(sub_144de6230(v1)));
        v3 = __clobbered_rcx;
    } else {
        v4 = (struct s_142d746c0_32 *)sub_144dd7540(v1);
        if (v4 == NULL) {
            v2 = ((uint64_t)(sub_144de6230(v1)));
            v3 = __clobbered_rcx;
        } else {
            v2 = v4->f0x898_64;
            v5 = (v4->f0x10_8 & 0x20) == 0;
            if (((v2 == 0) | v5) != 1) {
                v3 = (__clobbered_rcx & 0xffffffffffffff00) | v5;
            } else {
                v2 = ((uint64_t)(sub_144de6230(v1)));
                v3 = __clobbered_rcx;
            }
        }
    }
    v6 = *(uint32_u *)(((char *)(a1)) + 84);
    if (v6 < 1) {
        v7 = 0;
    } else {
        v8 = 0;
        v7 = (v3 & 0xffffffffffffff00) | 1;
        do {
            v9 = *(uint32_u *)(((char *)(a1)) + (v8 << 2) + 88);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) goto continue_142d74795;
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) goto continue_142d74795;
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22 || (v13 = v11->f0x30_32, (v12 & v13) != v13)) goto continue_142d74795;
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) goto continue_142d74795;
            v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
            if (v15 == a2 || (uint64_t)v15 == v2) {
                return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            }
        continue_142d74795:
            v8 = v8 + 1;
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v8 < (uint64_t)v6);
        } while (v8 != (uint64_t)v6);
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void sub_142d747c0(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_147c32954;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v3 = 0;
        do {
            *(uint64_u *)(g_147c329b0 + v3) = 2;
            v3 = v3 + 96;
        } while (v2 != v3);
    }
    *(uint32_u *)&g_147c32954 = 0;
    return;
}

void sub_142d74800(struct s_142d74800_0 *a1, struct s_142d74800_1 *a2)
{
    uint8_t v1, v22, v29;
    uint128_t v2, v3, v5, v6, v7, v15, v16, v17, v19;
    float v4, v18, v21;
    uint32_t v8, v20, v25, v26, v27, v28, v31, v32;
    uint64_t v9, v11, v12, v13, v14, v24;
    void *v10;
    struct s_142d74800_33 *v23;
    struct s_142d74800_34 *v30;
    uint8_t local_88[20];
    uint128_t local_68;

    v1 = a1->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v1, a1->f0x9c_32, local_88) == 0) {
        v2 = 0;
    } else {
        v2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_88 << 4));
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_147c32a10;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = (uint128_t)as_u32(v4 * v4);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v8 = *(uint32_u *)&g_147c32954;
        v9 = (uint64_t)v8 * 96;
        *(uint32_u *)&g_147c32954 = v8 + 1;
        v10 = ((char *)((void *)g_147c32960)) + v9;
        v11 = v9 + (uint64_t)g_147c32950;
        *(v256_u *)v10 = v256(0, 0, 0, 0);
        v12 = v9 + (uint64_t)g_147c32980;
        *(uint64_u *)v12 = 0x3f800000;
        *(uint64_u *)(((char *)((void *)v12)) + 8) = 0;
        v13 = v9 + (uint64_t)g_147c32990;
        *(uint64_u *)v13 = 0x3f80000000000000;
        v14 = v9 + (uint64_t)g_147c32998;
        *(v256_u *)v14 = v256(0, 0, 0, 0);
        v15 = rsqrtps(v6);
        *(uint32_u *)(g_147c329b0 + v9) = 2;
        v16 = v_fmul32x4(v_fmul32x4(v15, v15), v6);
        v17 = v_fmuladd32x4(v_fmuladd32x4(v16, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15);
        v18 = f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)) & as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)v6))) / *(float_u *)&g_147c32a1c, 1.0f);
        local_68 = 0;
        VCALL(a1, 68)(a1, &local_68, v16);
        v19 = local_68;
        v20 = *(uint32_u *)&g_147c32a10;
        *(uint128_t *)v10 = v19;
        *(uint32_u *)v13 = (uint32_t)(v19 >> 96);
        *(uint128_t *)(g_147c32970 + v9) = v2;
        *(uint128_t *)v12 = v_fmul32x4(v17, v2);
        *(uint32_u *)(g_147c32994 + v9) = v20;
        v21 = *(float_u *)&g_147c32a20;
        *(float_u *)v14 = f32_fma(v18, *(float_u *)&g_147c32a24 - v21, v21);
        class_1462e6510__vf70((struct class_1462e6510 *)a1, local_88);
        *(float_u *)(g_147c3299c + v9) = f32_fma(*(float_u *)&local_88[16] - *(float_u *)local_88, 0.5f, *(float_u *)&g_147c32a28);
        v22 = a1->f0x30_8;
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
        v24 = v9 + (uint64_t)g_147c329b4;
        v25 = *(uint32_u *)v24;
        v26 = v25 + 1;
        v27 = (uint32_t)(((uint64_t)a1 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v28 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v27 << 2));
        *(uint32_u *)v24 = v26;
        *(uint32_u *)(v11 + ((uint64_t)v25 << 2) + 104) = (((uint32_t)v22 & 0x1f) << 17) | v27 | ((v28 << 5) & 0xffc00000);
        v29 = a2->f0x30_8;
        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
        v31 = (uint32_t)(((uint64_t)a2 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
        *(uint32_u *)v24 = v25 + 2;
        *(uint32_u *)(v11 + ((uint64_t)v26 << 2) + 104) = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((v32 << 5) & 0xffc00000);
        ((void (*)(FD_ANYARGS))sub_142d74aa0)(v10, __noarg, __noarg);
    }
    return;
}

void sub_142d74aa0(struct s_142d74aa0_0 *a1)
{
    uint128_t v1, v2, v4;
    float v3, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = a1->f0x3c_f32;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) + *(float_u *)&g_147c32a14, *(float_u *)&g_147c32a18, a1->f0x30_f32);
    v8 = f32_fma(v7, a1->f0x38_f32, v3);
    v9 = v7 * 0.5f;
    v10 = v9 * v9;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_shuffle32x4(v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), *(uint128_u *)a1), (uint128_t)as_u32(f32_sqrt(f32_max_x86(f32_fma(v3, v3, v10), f32_fma(v8, v8, v10)))), 0, 1, 2, 4);
    return;
}

void sub_142d74b50(void)
{
    struct s_142d74b50_32 *v1;
    int32_t v2, v22;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v23, v25, v29, v31, v34;
    void *v14, *v20, *v24, *v27, *v33;
    struct s_142d74b50_33 *v15;
    uint64_t v16, v26, v32;
    struct s_142d74b50_34 *v21;
    struct s_142d74b50_35 *v28;
    struct s_1439c0920_0 *v30;
    uint32_t local_44;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab140));
    v2 = v1->f0xc_32;
    v3 = atomic_xchg32((uint64_t)&g_147c328f8, 0);
    v4 = *(uint32_u *)&g_147c328f4;
    if (v3 == 0) {
        v5 = v4;
    } else {
        v6 = v3 < v4 ? v3 : v4;
        v7 = v4 - v6;
        *(uint32_u *)&g_147c328f4 = v7;
        if (v3 <= v4) {
            v5 = v7;
        } else {
            v8 = *(uint32_u *)&g_147c328f0;
            v10 = v3 - v6;
            v9 = *(uint32_u *)&g_147c328e4;
            local_44 = v7;
            v11 = v10 < v8 ? v10 : v8;
            v12 = v11 >= v9 ? v9 : v11;
            v13 = v9 - v12;
            if (__builtin_expect(!!(v13 < v9), 1)) {
                v14 = *(ptr_u *)&g_147c328e8;
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v16 = v13;
                do {
                    v17 = *(uint32_u *)(((char *)(v14)) + (v16 << 2));
                    if (v17 == 0x1ffff) goto continue_b10;
                    v18 = v17 & 0x1ffff;
                    v19 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v18 << 2));
                    if ((~v19 & v15->f0x30_32) != 0) goto continue_b10;
                    if ((v19 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b10;
                    v20 = (void *)v15->f0x0_64;
                    if (v20 == NULL) goto continue_b10;
                    v21 = (struct s_142d74b50_34 *)sub_144e371c0(*(uint32_u *)(((char *)(v20)) + v18 * v15->f0x8_32 + 156));
                    if (v21 != NULL) {
                        v21->f0x63_8 = v21->f0x63_8 & 0xfd;
                    }
                continue_b10:
                    v16 = v16 + 1;
                } while (v9 != v16);
            }
            if (v12 >= 2) {
                *(uint32_u *)&g_147c328c4 = *(uint32_u *)&g_147c328c4 - f32_to_i32_trunc((float)(int64_t)(uint64_t)(v10 - 1) / *(float_u *)&g_146a1ee00);
            }
            v5 = v7;
        }
    }
    v22 = *(uint32_u *)&g_147c328c4;
    *(uint32_u *)&g_147c328c4 = v22 < 20 ? v22 : 20;
    if ((*(uint8_t *)&g_147c328ba & (v5 == 0)) == 0) {
        *(uint32_u *)&g_147c328d8 = 0;
        *(uint32_u *)&g_147c328c4 = 20;
    }
    if (v2 < 1) {
        return;
    }
    v23 = 0;
    do {
        v24 = (void *)v1->f0x0_64;
        v25 = v23 & 0x1ffff;
        if (((v24 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v25 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b27;
        v26 = *(uint64_u *)(((char *)(v24)) + v25 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v26 == 0) goto continue_b27;
        v27 = (void *)(v26 + 156);
        v28 = (struct s_142d74b50_35 *)sub_144e371c0(*(uint32_u *)v27);
        if (v28 == NULL) goto continue_b27;
        sub_144f15230(v28);
        if ((uint8_t)sub_144def740(v28->f0x10_32, 8) != 0) goto continue_b27;
        if ((v28->f0x63_8 & 2) == 0) goto continue_b27;
        ((void (*)(FD_ANYARGS))sub_143986350)(v28, 8);
        v29 = *(uint32_u *)v27;
        v30 = (struct s_1439c0920_0 *)((void * (*)(FD_ANYARGS))sub_144fdf400)(v29, 8);
        if (v30 == NULL) {
            v31 = v29;
        } else {
            ((void (*)(FD_ANYARGS))sub_1439c0920)(v30, 8);
            v31 = *(uint32_u *)v27;
        }
        v32 = ((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v31, 8);
        v33 = (void *)(v26 + 232);
        *(uint32_u *)v33 = ((uint32_t)(uint8_t)v32 << 14) + (uint64_t)(*(uint32_u *)v33 & 0xfffe3fff) + 0x10000;
    continue_b27:
        v34 = v23 + 1;
        v23 = v34;
    } while ((uint32_t)v2 != v23);
    return;
}

int8_t sub_142d74d90(void)
{
    return *(uint32_u *)&g_147c32914 == *(uint32_u *)&g_14abbef44;
}

int16_t sub_142d74da0(void)
{
    return *(uint16_u *)&g_147c32908;
}

void sub_142d74db0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + ((uint64_t)a3 << 2);
    *(uint32_u *)(((char *)(v1)) + 32) = a2;
    *(uint32_u *)(((char *)(v1)) + 104) = 0xffffffff;
    return;
}

void sub_142d74dc0(void)
{
    struct s_1421b9400_0 *v1;

    sub_142d70900();
    sub_145ecabd0();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c327a8));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_147c327a8 = 0;
    return;
}

uint64_t sub_142d74e10(uint8_t a1)
{
    struct s_142d74e10_32 *v1;
    uint16_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    if ((uint8_t)sub_14526e560() != 0) {
        v1 = ((struct s_1404a5720_0 *)(*(ptr_u *)&g_147c32a30));
        v2 = v1->f0xe0_16;
        if (v2 == 0) {
            return (uint64_t)v1 + 120;
        }
        v3 = (uint32_t)1 << (a1 & 0x1f);
        v4 = (void *)v1->f0xd8_64;
        v5 = (uint64_t)v2 * 100;
        while ((*(uint32_u *)v4 & v3) == 0) {
            if (v5 == 100) {
                return (uint64_t)v1 + 120;
            }
            v4 = ((char *)(v4)) + 100;
            v5 = v5 - 100;
        }
        return (uint64_t)v4 + 4;
    }
    return 0;
}

void *sub_142d74e70(void)
{
    uint64_t v1;

    v1 = sub_14526e560();
    return (void *)((uint8_t)v1 != 0 ? *(uint64_u *)&g_147c32a30 + 464 : 0);
}

void sub_142d74ea0(void)
{
    sub_14295fac0(((struct s_14295fac0_0 *)(&g_147c32a40))); return;
}

void *sub_142d74eb0(uint32_t a1)
{
    uint64_t v1;
    struct s_142d74eb0_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    if ((uint8_t)sub_14526e560() == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_141182ee0_32 *)(*(ptr_u *)&g_147c32a30));
        v3 = v2->f0x2e0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x2e8_64;
        } else {
            v5 = (void *)v2->f0x2e8_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a1) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8);
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v1 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 >> 4) * 400 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 24 + 16) + 8;
    }
    return (void *)v1;
}

int8_t sub_142d74fa0(struct s_142d74fa0_0 *a1, struct s_142d74fa0_1 *a2)
{
    uint8_t v1;

    v1 = ((int32_t)a1->f0x620_32 > 1) & (a1->f0x4_32 == 1);
    if (v1 == 1) {
        a2->f0x10_64 = (uint64_t)a1;
    }
    return v1;
}

int8_t sub_142d74fc0(struct s_142d74fc0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v5, *v7;
    struct s_142d74fc0_32 *v3;
    uint8_t v4;
    uint128_t v6;
    uint8_t local_28[24];

    v1 = a1->f0xa4_32;
    if (v1 != 6) {
        if (v1 != 4) {
            return 0;
        }
        *(uint128_t *)local_28 = 0;
        *(uint64_u *)&local_28[16] = 0;
        if ((uint8_t)sub_140ecdbe0(a1, ((struct s_140ecdc40_2 *)(local_28))) == 0) {
            return 0;
        }
        v2 = *(ptr_u *)local_28;
        if (v2 == NULL) {
            v3 = ((struct s_140d26d90_32 *)(*(ptr_u *)&local_28[8]));
            if (v3 != NULL) {
                v4 = v3->f0x965_8;
                if (v4 != 0) {
                    v5 = ((char *)((void *)v3)) + ((uint32_t)v4 << 4) - 16;
                    v6 = *(uint128_t *)v5;
                    *(uint128_t *)a2 = v6;
                    return 1;
                }
            }
            v7 = *(ptr_u *)&local_28[16];
            if (v7 == NULL) {
                v6 = 0;
                *(uint128_t *)a2 = v6;
                return 1;
            }
            v5 = ((char *)(v7)) + 16;
        } else {
            v5 = ((char *)(v2)) + 8224;
        }
        v6 = *(uint128_t *)v5;
        *(uint128_t *)a2 = v6;
        return 1;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    a2 = (void *)(uint64_t)v1;
    return 1;
}

void sub_142d75070(void)
{
    sub_142d75080(); return;
}

void sub_142d75080(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1492de7d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492de7d0 = 0;
    *(uint32_u *)&g_1492de7d8 = 0;
    sub_142d70600(((struct s_142d70600_0 *)(*(uint64_u *)&g_1492de800)), *(uint16_u *)&g_1492de80a);
    *(uint64_u *)&g_1492de800 = 0;
    *(uint32_u *)&g_1492de808 = 0;
    *(uint8_t *)&g_1492de7f8 = 1;
    v2 = *(uint64_u *)&g_1492de7e8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492de7e8 = 0;
    *(uint32_u *)&g_1492de7f0 = 0;
    return;
}
