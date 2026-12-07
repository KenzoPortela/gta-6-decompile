#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_140302e10.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a3b0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140536920.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/network/network_1406b54d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/audio/audio_1407ebf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ec2f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/stats/stats_1409ac5a0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdad50.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187220.h"
#include "americas/src/sub_story/game/audio/audio_1411c3460.h"
#include "americas/src/sub_story/game/renderer/renderer_141224d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141705aa0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/task/ai_1419f9140.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/audio/audio_141b9e4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd33f0.h"
#include "americas/src/sub_story/game/task/ai_141fd35b0.h"
#include "americas/src/sub_story/game/camera/camera_14203ea70.h"
#include "americas/src/sub_story/game/audio/audio_1426afe40.h"
#include "americas/src/sub_story/game/renderer/renderer_1429685c0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cdb2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce1bb0.h"
#include "americas/src/sub_story/game/task/ai_142cf41d0.h"
#include "americas/src/sub_story/game/task/ai_142cf7030.h"
#include "americas/src/sub_story/game/task/ai_142cf70c0.h"
#include "americas/src/sub_story/game/task/ai_142cf7170.h"
#include "americas/src/sub_story/game/task/ai_142cf7570.h"
#include "americas/src/sub_story/game/task/ai_142cf75c0.h"
#include "americas/src/sub_story/game/task/ai_142cf7600.h"
#include "americas/src/sub_story/game/task/ai_142cf7900.h"
#include "americas/src/sub_story/game/task/ai_143410d60.h"
#include "americas/src/sub_story/game/task/ai_143410db0.h"
#include "americas/src/sub_story/game/task/ai_143410de0.h"
#include "americas/src/sub_story/game/task/ai_143410f50.h"
#include "americas/src/sub_story/game/peds/peds_14399ab60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3af40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3afc0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbd20.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b30.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546cbb0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ed190.h"
#include "americas/src/sub_story/game/peds/peds_1456ed1a0.h"

void sub_140af8330(struct s_140af8330_0 *a1)
{
    uint32_t v1, v3;
    struct s_140af8330_33 *v2;
    uint64_t v4;
    struct s_140af8330_35 *v5;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                sub_140afb4e0(a1);
                sub_140af86b0(a1);
                sub_140af9200(a1);
                sub_140af8540(a1);
                sub_140af85b0(a1);
                sub_140af93b0(a1);
                sub_140af95e0(a1);
                sub_140af89b0(a1->f0x0_32);
                goto L_b5;
            }
        }
    }
    sub_140af9200(a1);
    sub_140af8540(a1);
    sub_140af85b0(a1);
L_b5:
    sub_140af8a90(a1);
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563;
    if (*(uint8_t *)v4 == 0) {
        sub_140afb160(a1);
    }
    sub_140af9ce0(a1);
    sub_140af84b0(a1);
    sub_140af9000(a1);
    if (__builtin_expect(!!((a1->f0x12dc_8 & 1) != 0), 0)) {
        return;
    }
    sub_140af8760(a1);
    if (__builtin_expect(!!(*(uint8_t *)v4 == 1), 0)) {
        sub_140af8930(a1); return;
    }
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_140af9f80(((struct s_1402112f0_0 *)(sub_144f013e0(*(uint32_u *)(v5->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v5->f0x8_32 + 156)))));
    if (__builtin_expect(!!((uint8_t)sub_140af8d10(((struct s_140af8d10_0 *)(a1))) == 0), 0)) {
        sub_140af8930(a1);
    } else {
        sub_140af8c20(a1);
    }
    sub_140af8ee0(a1); return;
}

void sub_140af84b0(struct s_140af84b0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_140af84f0(a1->f0x0_32, a1->f0x1268_32) != 0), 0)) {
        sub_142cf7170(a1->f0x0_32, a1->f0x1268_32);
        a1->f0x1268_32 = 0;
    }
    return;
}

int8_t sub_140af84f0(uint32_t a1, uint32_t a2)
{
    struct s_140af84f0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = sub_145009180(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
        if (v2 != 0) {
            v2 = sub_1452ec100(((void *)(v2)), 1);
            if ((uint8_t)v2 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_140af8540(struct s_140af8540_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140af8540_32 *v2;
    void *v5;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14546cbb0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) != 0), 0)) {
                a1->f0x12c0_8 = 1;
            }
        }
    }
    return;
}

void sub_140af85b0(struct s_140af85b0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v5;
    struct s_140af85b0_32 *v4;
    uint128_t v6;

    v1 = sub_140afa8b0(a1->f0x0_32, a1->f0x68_32, 1);
    v2 = a1->f0x0_32;
    v3 = sub_140af8640(v2, ((struct s_14099eae0_40 *)(a1->f0x1018_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0 || (uint8_t)v3 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            a1->f0x12c0_8 = 1;
        }
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint32_u *)(((char *)(sub_144f01400(*(uint32_u *)(v4->f0x0_64 + (v2 & 0x1ffff) * v4->f0x8_32 + 156)))) + 876);
        v6 = sub_140af8b80(v5);
        a1->f0x123c_f32 = as_f32((uint32_t)v6) + a1->f0x123c_f32;
    } else {
        a1->f0x123c_32 = 0;
    }
    return;
}

int32_t sub_140af8640(uint32_t a1, struct s_140af8640_1 *a2)
{
    struct s_140af8640_32 *v1;
    struct s_140af8640_33 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_140af8640_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                if ((uint64_t)v1 == v3 * v2->f0x8_32 + v2->f0x0_64) {
                    return 0;
                }
            }
        }
    }
    return sub_14546cbb0(v1->f0x9c_32);
}

void sub_140af86b0(struct s_140af86b0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140af86b0_32 *v3;
    struct s_140af86b0_33 *v6;

    v1 = a1->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return;
    }
    v6 = (struct s_140af86b0_33 *)sub_144f200a0(v1);
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e3fa30(v6->f0x9c_32) != 0) {
        sub_140afc140(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_140113950(v6) != 0), 0)) {
        a1->f0x12d9_8 = a1->f0x12d9_8 | 8;
    }
    return;
}

void sub_140af8760(struct s_140af8760_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140af8760_32 *v2;
    void *v5, *v6;
    struct s_140a51600_1 *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_140af8830(((struct s_1400016d0_33 *)(v6))) != 0), 0)) {
        v7 = (struct s_140a51600_1 *)sub_142cf6090(((struct s_1400016d0_33 *)(v6)));
        if ((a1->f0x12db_8 & 0x10) != 0) {
            if ((((uint64_t)v7 == ((uint64_t)(sub_142cf70c0()))) | (v7 == NULL)) != 0) {
                return;
            }
        } else if (v7 != v6) {
            return;
        }
        sub_142cf60c0(a1, v7); return;
    }
    if (__builtin_expect(!!((a1->f0x12db_8 & 0x10) != 0), 0)) {
        sub_142cf5e20(a1); return;
    }
    return;
}

int8_t sub_140af8830(struct s_140af88f0_0 *a1)
{
    return sub_140af8840(a1, 593);
}

int8_t sub_140af8840(struct s_140af88f0_0 *a1, uint32_t a2)
{
    struct s_140af8840_32 *v1;
    struct s_140af8840_33 *v2;
    struct s_140af8840_34 *v3;
    uint8_t v4;

    v1 = (struct s_140af8840_32 *)sub_140af88a0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140af8840_33 *)sub_144f3a220(v1->f0xe60_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140af8840_34 *)sub_144ef6280(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = 1;
        if ((v3->f0x58_32 >> (a2 & 0x1f)) & 1) {
            return v4;
        }
        if (__builtin_expect(!!((v3->f0xe4_32 & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) != 0), 0)) {
            return v4;
        }
    }
    return 0;
}

void *sub_140af88a0(struct s_140af88f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140af88c0(a1);
    return (void *)(v1 != 0 ? v1 + 32 : v1);
}

uint64_t sub_140af88c0(struct s_140af88f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140af88f0(a1);
    if (__builtin_expect(!!((uint32_t)v1 != 255), 0)) {
        return ((uint64_t)(sub_144f02e60((uint32_t)v1)));
    }
    return 0;
}

int32_t sub_140af88f0(struct s_140af88f0_0 *a1)
{
    struct s_144f02e70_0 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_144f02e70_0 *)sub_144f02de0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_144f02e70(v1, 0);
        }
    }
    return 255;
}

void sub_140af8930(struct s_140af8930_0 *a1)
{
    struct s_140af8930_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140afb000(a1) != 0), 0)) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = ((uint64_t)(sub_144f01400(*(uint32_u *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + 156))));
        sub_140af8990(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 640))), v2); return;
    }
    return;
}

int32_t sub_140af8990(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_140af8990_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab058));
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    return sub_145308500(a1, v3, v2);
}

void sub_140af89b0(uint32_t a1)
{
    struct s_140af89b0_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    struct s_140af89b0_33 *v4;
    uint8_t local_58[9];
    uint8_t local_48[32];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32;
    v3 = *(uint32_u *)(v2 + 156);
    v4 = (struct s_140af89b0_33 *)sub_144e63d10(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144ef6280(v3);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 149) & 4) != 0 || (*(uint8_t *)(v5 + 289) & 4) != 0) {
            if ((v4->f0x239_8 & 4) == 0) {
                return;
            }
            v6 = 0;
            goto L_b8;
        }
    }
    v6 = sub_140afe940(a1);
    if ((uint8_t)v6 == (v4->f0x239_8 & 4) >> 2) {
        return;
    }
L_b8:
    *(uint64_u *)local_58 = v2;
    *(ptr_u *)local_48 = local_58;
    *(ptr_u *)&local_48[8] = (void *)sub_142cf75c0;
    *(uint8_t *)&local_58[8] = v6;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    return;
}

void sub_140af8a90(struct s_140af8a90_0 *a1)
{
    struct s_140af8a90_32 *v1;
    uint32_t v2;
    uint128_t v3;
    bool v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(((char *)(sub_144f01400(*(uint32_u *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + 156)))) + 876);
    v3 = sub_140af8b80(v2);
    v4 = (uint8_t)sub_140afa720(a1) == 0;
    if (__builtin_expect(!!(!v4), 0)) {
        if (a1->f0x1220_32 == 0) {
            a1->f0x1220_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if ((uint8_t)sub_140afa200(a1) != 0) {
        a1->f0x122c_f32 = as_f32((uint32_t)v3) + a1->f0x122c_f32;
    }
    if (__builtin_expect(!!((uint8_t)sub_140afa8b0(a1->f0x0_32, a1->f0x68_32, 1) != 0), 0)) {
        if (a1->f0x12b8_32 == 0) {
            a1->f0x12b8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if ((uint8_t)sub_140af8bb0(a1->f0x0_32) != 0) {
        if (a1->f0x12bc_32 == 0) {
            a1->f0x12bc_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    if (v4) {
        a1->f0x1224_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

float sub_140af8b80(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1) * 0.001f);
    }
    return as_f32(v1);
}

int8_t sub_140af8bb0(uint64_t a1)
{
    struct s_140af8bb0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint8_t v6;

    if ((uint32_t)a1 == 0x1ffff) {
        return 0 & (uint8_t)a1;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint32_t)a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0) {
        v4 = (uint32_t)a1 & 0xfffe0000;
        if ((v3 & 0x7fe0000) != v4) {
            a1 = v4;
        } else {
            a1 = v1->f0x0_64;
            if (a1 != 0) {
                v5 = sub_14546cbb0(*(uint32_u *)(a1 + v2 * v1->f0x8_32 + 156));
                v6 = 1;
                a1 = (uint32_t)v5;
                return v6 & (uint8_t)a1;
            }
        }
    }
    return 0 & (uint8_t)a1;
}

void sub_140af8c20(struct s_140af8c20_0 *a1)
{
    uint64_t v1;
    uint8_t local_128[273];

    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(uint64_u *)&local_128[264] = 0;
    *(uint8_t *)&local_128[272] = 0;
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
    sub_140afadc0(a1, ((struct s_140afadc0_1 *)(local_128)));
    if (__builtin_expect(!!((uint8_t)sub_140af8dd0(a1, ((uint64_t)(local_128)))   == 0), 1)) {
        return;
    }
    v1 = sub_140afc8a0(a1, ((uint64_t)(local_128)), 0);
    a1->f0xff8_64 = 0;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        sub_140afc8a0(a1, ((uint64_t)(local_128)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        a1->f0x1000_64 = 0;
    }
    if (a1->f0x12c3_8 == 1) {
        sub_1456ed190(a1);
    }
    return;
}

uint64_t sub_140af8d10(struct s_140af8d10_0 *a1)
{
    void *v1;
    uint64_t v2, v4, v5;
    uint32_t v3, v7, v8, v9;
    struct s_140af8d10_32 *v6;

    v1 = (void *)a1->f0xff8_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1)   == 0), 1)) {
            return 0;
        }
    }
    v2 = a1->f0x1000_64;
    if (v2 != 0) {
        v2 = VCALL(v2, 10)(v2);
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    }
    v3 = a1->f0x127c_32;
    v4 = (v2 & 0xffffffffffffff00) | 1;
    v5 = (uint64_t)v3 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return v4;
    }
    v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return v4;
    }
    v7 = v6->f0x30_32;
    v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    v9 = (v8 & v7) ^ v7;
    return ((uint64_t)v9 & 0xffffffffffffff00) | ((v6->f0x0_64 == 0) | ((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | v9) != 0));
}

int8_t sub_140af8dd0(struct s_140af8dd0_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    struct s_140af8dd0_32 *v2;
    struct s_140af8dd0_33 *v4;
    uint64_t v5, v6;
    uint8_t local_31;

    v1 = (void *)a1->f0xff8_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x1000_64;
    }
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = (void *)(v2->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v2->f0x8_32);
    v4 = (struct s_140af8dd0_33 *)sub_144fdf400(*(uint32_u *)(((char *)(v3)) + 156));
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1453242e0(((struct s_1403ac8e0_33 *)(v4))) != 0) {
        return 0;
    }
    if ((v4->f0xdb4_8 & 1) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1, v3)   == 0) {
        return 0;
    }
    v5 = ((uint64_t)(sub_1426afe40(((struct s_1426afe40_0 *)(((char *)((void *)v4)) + 880)))));
    if (v5 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1, v3, v5, a1->f0x132c_32)   == 0) {
            if ((uint8_t)sub_142cf7030(a1, v3, ((struct s_14037f170_32 *)(v4)), a2)   == 0) {
                return 0;
            }
        }
    }
    local_31 = 1;
    v6 = sub_140afa6c0(a1, &local_31);
    if ((uint8_t)v6 == 0 || local_31 == 1) {
        return 1;
    }
    return 0;
}

void sub_140af8ee0(struct s_140af8ee0_0 *a1)
{
    struct s_140af8ee0_32 *v1;
    void *v2, *v11, *v12;
    struct s_140af8ee0_34 *v3;
    uint64_t v4, v5;
    uint32_t v6, v8, v9, v10;
    struct s_140af8ee0_35 *v7;
    struct s_140af8ee0_36 *v13;

    v1 = (struct s_140af8ee0_32 *)a1->f0x1020_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144f200a0(a1->f0x68_32);
    if (__builtin_expect(!!(v2 == NULL || *(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24) == 0), 1)) {
        return;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_1452e35e0(((struct s_1400016d0_33 *)((a1->f0x0_32 & 0x1ffff) * v3->f0x8_32 + v3->f0x0_64)), v2, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
        return;
    }
    if (v1->f0x24_32 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v1->f0x28_64 + v4);
        if (v6 == 0x1ffff) goto continue_b12;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b12;
        v10 = v9 & 0x7fe0000;
        if (v10 != (v6 & 0xfffe0000)) goto continue_b12;
        v11 = (void *)v7->f0x0_64;
        if (v11 == NULL) goto continue_b12;
        v12 = ((char *)(v11)) + v8 * v7->f0x8_32;
        if (__builtin_expect(!!((uint8_t)sub_1452e35e0(((struct s_1400016d0_33 *)(v12)), v2, ((uint64_t)v10 & 0xffffffffffffff00) | 1) != 0), 0)) {
            v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            sub_141544af0(((struct s_1400016d0_33 *)((a1->f0x0_32 & 0x1ffff) * v13->f0x8_32 + v13->f0x0_64)), ((struct s_1400016d0_33 *)(v12)), 5, 0);
        }
    continue_b12:
        v5 = v5 + 1;
        v4 = v4 + 16;
    } while (v5 < v1->f0x24_32);
    return;
}

void sub_140af9000(struct s_140af9000_0 *a1)
{
    uint64_t v1, v9;
    uint32_t v2, v5, v6, v10;
    struct s_140af9000_33 *v3;
    struct s_140af9000_32 *v4;
    void *v7;
    struct s_140af9000_34 *v8;

    v1 = a1->f0x12d8_64;
    v2 = a1->f0x0_32;
    if ((v1 >> 13) & 1) {
        if ((uint8_t)sub_140afe940(v2) != 0) {
            v1 = v1 & 0xffffffffffffdfff;
            a1->f0x12d8_64 = v1;
        }
    }
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if (__builtin_expect(!!((~v6 & v4->f0x30_32) != 0), 1)) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v7 = (void *)v4->f0x0_64;
            v3 = ((struct s_140001440_32 *)(((char *)(v7)) + v5 * v4->f0x8_32));
            if (v7 != NULL) {
                if (a1->f0x12c0_8 != 0) {
                    if ((uint8_t)sub_14546cbb0(v3->f0x9c_32) == 0) {
                        if ((uint8_t)sub_140af8640(v2, ((struct s_14099eae0_40 *)(a1->f0x1018_64))) == 0) {
                            sub_140afc410(a1);
                            v1 = a1->f0x12d8_64;
                        }
                    }
                }
            }
        }
    }
    if (!((v1 >> 8) & 1)) {
        v8 = (struct s_140af9000_34 *)a1->f0x1018_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            if (v8->f0x3b_8 == 1) {
                sub_140afc670(a1, 1);
            }
        }
    }
    v9 = sub_144da10f0(v3->f0x9c_32);
    if (v9 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v9 + 288)), 402) != -1) {
            return;
        }
    }
    v10 = a1->f0x12d8_64;
    if ((v10 & 0x101) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140af91b0(a1->f0x0_32) != 0), 0)) {
            sub_140afc6e0(a1, 1);
            v10 = a1->f0x12d8_64;
        }
    }
    if (__builtin_expect(!!(!((v10 >> 8) & 1)), 1)) {
        return;
    }
    if ((uint8_t)sub_140668f60(((struct s_1400016d0_33 *)(sub_144f200a0(a1->f0x68_32))), 0) == 0) {
        return;
    }
    a1->f0x12da_8 = a1->f0x12da_8 | 0x80;
    return;
}

uint64_t sub_140af91b0(uint32_t a1)
{
    struct s_140af91b0_32 *v1;
    struct s_140af91b0_33 *v2;
    uint64_t v3, v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_140af91b0_33 *)sub_144fa1860(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v4 = ((uint32_t)v2->f0xe68_64 & 0x10000) | (uint64_t)((uint32_t)v2->f0xe58_64 & 2);
        v3 = (v4 & 0xffffffffffffff00) | (uint8_t)(v4 != 0);
    }
    return v3;
}

void sub_140af9200(struct s_140af9200_0 *a1)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    uint64_t v2, v7, v12;
    struct s_140af9200_32 *v3;
    struct s_140af9200_33 *v8;
    void *v11;
    uint128_t v13, v14, v15;
    float v16, v17, v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x12da_8 & 8) != 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x68_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                v10 = v8->f0x30_32;
                if ((v9 & v10) == v10) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = (uint32_t)v7 * v8->f0x8_32;
                        local_58 = *(uint128_t *)(v2 + 112);
                        sub_144dc3790(&local_58, &local_38);
                        local_68 = *(uint128_t *)(((char *)(v11)) + v12 + 112);
                        sub_144dc3790(&local_68, &local_48);
                        v13 = v_fsub32x4(local_38, local_48);
                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                        v17 = as_f32(rsqrtss(as_u32(v16)));
                        v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16));
                        a1->f0x1230_f32 = v18;
                        a1->f0x1234_f32 = f32_min_x86(a1->f0x1234_f32, v18);
                        return;
                    }
                }
            }
        }
    }
    a1->f0x1230_32 = 0x4cbebc20;
    v18 = 100000000.0f;
    a1->f0x1234_f32 = f32_min_x86(a1->f0x1234_f32, v18);
    return;
}

void sub_140af93b0(struct s_140af93b0_0 *a1)
{
    uint8_t v1, v15;
    uint32_t v2, v5, v6, v9, v13, v14, v17;
    struct s_140af93b0_35 *v3;
    struct s_140af93b0_34 *v4;
    struct s_140392f60_0 *v7;
    struct s_140af93b0_36 *v8;
    uint64_t v10, v12;
    struct s_140af93b0_38 *v11;
    struct s_140af93b0_37 *v16;
    v256_t v18;
    uint8_t local_59;
    uint8_t local_58[52];

    local_59 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140af9810(a1, &local_59) == 0), 1)) {
        return;
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563);
    a1->f0x12d8_64 = ((uint64_t)v1 << 33) | (a1->f0x12d8_64 & 0xfffffffdffffffff);
    if (v1 != 0) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140af93b0_35 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_140392f60_0 *)sub_144f664d0(v3->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    if (local_59 == 1) {
        sub_140392ef0(v7, 2); return;
    }
    v8 = (struct s_140af93b0_36 *)sub_140af9bb0(a1);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = a1->f0x1280_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v12 = 0;
            } else {
                v13 = v11->f0x30_32;
                v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                v12 = (((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
            }
        } else {
            v12 = 0;
        }
        if (v12 != (uint64_t)v8) {
            v15 = v8->f0x30_8;
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
            v17 = (uint32_t)(((uint64_t)v8 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            a1->f0x1280_32 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
            sub_140afbca0(v3->f0x9c_32, v8);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140afbd00(((struct s_140007210_32 *)(v7)), 2) == 0), 1)) {
        v18 = *(v256_u *)(((char *)((void *)v7)) + 36);
        *(v256_u *)&local_58[20] = *(v256_u *)(((char *)((void *)v7)) + 56);
        *(v256_u *)local_58 = v18;
        sub_14062fb70(((struct s_1400554e0_0 *)(local_58)), v3);
        sub_14062fb00(v7, 2, 1, local_58);
    }
    return;
}

void sub_140af95e0(struct s_140af95e0_0 *a1)
{
    uint32_t v1, v4, v5, v9;
    struct s_140af95e0_33 *v2;
    struct s_140af95e0_32 *v3;
    struct s_140af95e0_35 *v6;
    struct s_140af95e0_36 *v7;
    struct s_140af95e0_37 *v8;
    struct s_140af95e0_38 *v10;
    struct s_140af95e0_39 *v11;
    uint64_t v12, v14;
    struct s_144f3add0_0 *v13;
    uint8_t local_32[2];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140af95e0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_1400b1e80(((void *)(*(uint64_u *)(a1->f0xfb8_64 + 56)))) == 0) {
        return;
    }
    v6 = (struct s_140af95e0_35 *)sub_144f200a0(a1->f0x68_32);
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v6->f0x9c_32) == 0) {
        return;
    }
    v7 = (struct s_140af95e0_36 *)a1->f0x1018_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_140af95e0_37 *)sub_144f3af40(v1, v7, 1);
    if ((void *)v8 == v2) {
        return;
    }
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = v2->f0x9c_32;
        v10 = (struct s_140af95e0_38 *)sub_144dd7540(v9);
        if (v10 != NULL && (v10->f0x10_8 & 0x20) != 0 && v10->f0x898_64 != 0) {
            if ((uint8_t)sub_14501bf10(v10) == 0) {
                return;
            }
        }
        v11 = (struct s_140af95e0_39 *)sub_144ef6110(v9);
        if (v11 != NULL) {
            if (sub_144f81f90(v11->f0x128_32) != 0) {
                sub_141705fc0(a1, v8); return;
            }
        }
        if ((uint8_t)sub_141fd33f0(v2) == 0) {
            if ((uint8_t)sub_144f3add0(a1, 0) == 0) {
                return;
            }
            sub_140133280(local_32, 1, 1);
            v12 = ((uint64_t)(sub_144f01400(v8->f0x9c_32)));
            if (v12 == 0) {
                sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
            } else {
                v13 = (struct s_144f3add0_0 *)sub_144f01450(((struct s_1402112f0_0 *)(v12 + 16)));
                if (v13 == NULL) {
                    sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
                } else {
                    v14 = sub_144f3add0(v13, 0);
                    sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
                    if ((uint8_t)v14 != 0) {
                        if (__builtin_expect(!!((uint8_t)sub_1411c3460(v8, v6, 0, 0) != 0), 0)) {
                            return;
                        }
                    }
                }
            }
            if (*(uint64_u *)(a1->f0x1018_64 + 16) != (uint64_t)v2) {
                return;
            }
            sub_141705fc0(a1, v8);
            sub_14546b690(((void *)(a1->f0x1018_64)), v2);
            return;
        }
        if ((uint8_t)sub_142cf6200(v2) == 0) {
            return;
        }
        v7 = (struct s_140af95e0_36 *)a1->f0x1018_64;
    }
    sub_14546b690(v7, v2); return;
}

int32_t sub_140af9810(struct s_140af9810_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v7, v9, v10, v18, v22, v23, v26;
    struct s_140af9810_33 *v2;
    struct s_140af9810_32 *v3;
    uint64_t v6, v19, v21;
    uint8_t v8;
    struct s_140af9810_34 *v11;
    struct s_140af9810_35 *v12;
    struct s_140af9810_36 *v13;
    struct s_140af9810_41 *v14;
    struct s_140af9810_42 *v15;
    struct s_140af9810_43 *v16;
    struct s_140af9810_37 *v17;
    struct s_140af9810_40 *v20;
    struct s_140af9810_38 *v24;
    struct s_140af9810_39 *v25;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140af9810_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = sub_140af9ab0(v1);
    v7 = (rsi & 0xffffffffffffff00) | 1;
    v8 = 1;
    if ((uint8_t)v6 == 0) {
        if ((uint8_t)sub_140af9a60(v1) == 0) {
            if ((uint8_t)sub_140af9b10(v1) == 0 && (v2->f0xed_8 & 1) == 0) {
                v9 = a1->f0x12d8_32 >> 30;
                v8 = (uint8_t)v9 & 1;
            }
        }
    }
    *(uint8_t *)a2 = v8;
    if ((a1->f0x12dc_8 & 2) != 0) {
        return v7;
    }
    v10 = v2->f0x9c_32;
    v11 = (struct s_140af9810_34 *)sub_144f20ff0(v10);
    if (v11 == NULL) {
        return 0;
    }
    if (v8 != (uint8_t)(v11->f0x2dc_32 == -1)) {
        return v7;
    }
    if (v8 == 0) {
        v12 = (struct s_140af9810_35 *)sub_1450e1520(v10);
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            v13 = (struct s_140af9810_36 *)v12->f0x88_64;
            if (v13 != NULL) {
                v14 = (struct s_140af9810_41 *)v13->f0x20_64;
                if (v14 != NULL) {
                    v15 = (struct s_140af9810_42 *)v14->f0x28_64;
                    if (v15 != NULL) {
                        if (v15->f0x118_16 != 0) {
                            v16 = ((struct s_140af9810_43 *)(*(ptr_u *)v15->f0x110_64));
                            if (v16 != NULL && (*(uint32_u *)(v16->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_140af991c;
                        }
                        if ((uint8_t)sub_145268800(v2) != 0) {
                            return v7;
                        }
                    }
                }
            }
        }
    }
L_140af991c:
    v17 = (struct s_140af9810_37 *)sub_144f20ff0(v10);
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17->f0x1f0_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 != 0x1ffff) {
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v22 = v20->f0x30_32;
            v23 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
            v21 = (((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
        }
    } else {
        v21 = 0;
    }
    v24 = (struct s_140af9810_38 *)sub_140af9bb0(a1);
    if (__builtin_expect(!!((uint64_t)v24 != v21), 1)) {
        return v7;
    }
    if (v21 != 0) {
        v25 = (struct s_140af9810_39 *)sub_144f20ff0(v24->f0x9c_32);
        if (v25 != NULL) {
            v26 = v17->f0x1ec_32;
            if (sub_1407ec2f0(v25->f0x218_32, ((void *)(v25->f0x220_64)), v26 != 0 ? v26 : 0xccaba3d1) == 0) {
                return v7;
            }
        }
    }
    return 0;
}

int8_t sub_140af9a60(uint32_t a1)
{
    struct s_140af9a60_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = sub_144e92640(((struct s_1404e0980_0 *)(v2 + 848)), 398);
        v3 = (uint32_t)v4 != -1;
    }
    return v3;
}

int8_t sub_140af9ab0(uint32_t a1)
{
    struct s_140af9ab0_32 *v1;
    struct s_140af9ab0_33 *v2;
    struct s_140af9ab0_34 *v3;
    uint64_t v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_140af9ab0_33 *)sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v3 = (struct s_140af9ab0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 361);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = sub_140af9cd0(v3->f0xd0_32);
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140af9b10(uint32_t a1)
{
    struct s_140af9b10_32 *v1;
    uint32_t v2, v8, v9;
    struct s_140af9b10_33 *v3;
    uint64_t v4, v7;
    struct s_140af9b10_34 *v5;
    int32_t v6;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156);
    v3 = (struct s_140af9b10_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v3->f0xf45_8, 0);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return 1;
        }
    }
    v5 = (struct s_140af9b10_34 *)sub_144da10f0(v2);
    if (v5 == NULL || (v5->f0x3c4_8 & 4) == 0) {
        return 0;
    }
    v6 = v5->f0x3b8_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = 0;
    for (;;) {
        v8 = *(uint32_u *)(((char *)((void *)v5)) + (v7 << 2) + 848);
        if ((v8 & 0xffff0000) == 0x220000) {
            v9 = v8;
            break;
        }
        v7 = v7 + 1;
        if ((uint64_t)v6 == v7) {
            v9 = 0xffffffff;
            break;
        }
    }
    return v9 != -1;
}

void *sub_140af9bb0(struct s_140af9bb0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_140af9bb0_32 *v3;
    void *v7;
    struct s_140af9bb0_34 *v8;
    struct s_140af9bb0_36 *v9;
    struct s_144ffa120_0 *v10;
    struct s_140af9bb0_37 *v11;

    v1 = a1->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return NULL;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return NULL;
    }
    v7 = (void *)(v6 + (uint32_t)v2 * v3->f0x8_32);
    if ((uint8_t)sub_140cdb1e0(a1->f0x124c_32) != 0) {
        return v7;
    }
    if ((uint8_t)sub_1400b1e80(((void *)(*(uint64_u *)(a1->f0xfb8_64 + 56)))) == 0) {
        return NULL;
    }
    v8 = (struct s_140af9bb0_34 *)sub_144f3ae20(a1->f0xfa4_32, a1->f0xfa8_64);
    if (__builtin_expect(!!(v8 == NULL || (*(uint8_t *)(v8->f0x8_64 + 14) & 2) != 0), 1)) {
        return NULL;
    }
    v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v10 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v9->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v9->f0x8_32 + 156));
    if (v10 != NULL) {
        v11 = (struct s_140af9bb0_37 *)sub_144ffa120(v10, v7);
        if (v11 != NULL) {
            if ((uint8_t)sub_144fd5390(v11->f0x50_32) != 0) {
                return v7;
            }
        }
    }
    return NULL;
}

int8_t sub_140af9cd0(uint32_t a1)
{
    return (a1 & 0x1fc0000) == 0x140000;
}

void sub_140af9ce0(struct s_140af9ce0_0 *a1)
{
    uint32_t v1, v4, v5, v12, v17, v19;
    struct s_140af9ce0_34 *v2;
    struct s_140af9ce0_33 *v3;
    struct s_1408a04d0_0 *v6;
    struct s_145224ba0_1 *v7;
    uint64_t v8, v14, v15;
    struct s_140af9ce0_36 *v9;
    struct s_140af9ce0_38 *v10;
    struct s_140af9ce0_39 *v11;
    void *v13;
    struct s_140af9ce0_40 *v16;
    struct s_140af9ce0_41 *v18;
    struct s_140af9ce0_42 *v20;
    struct s_141fd35b0_0 *v21;
    bool v22;
    struct s_140af9ce0_43 *v23;
    uint8_t local_88[72];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140af9ce0_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_140302e10(((struct s_1403db950_0 *)(*(uint64_u *)(a1->f0xfb8_64 + 56)))) != 0) {
        sub_14203ea70(((struct s_14203ea70_0 *)(a1->f0xfb8_64 + 48)));
    }
    if ((uint8_t)sub_144f3add0(a1, 23) != 0) {
        v6 = (struct s_1408a04d0_0 *)sub_140512920(v2->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x68_32);
            if (v7 != NULL) {
                sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v7);
                ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v6, 1, 0);
                ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v6, 2, 0);
                ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v6, 9, 0);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
        v8 = 0;
    } else {
        v9 = ((struct s_1403db950_0 *)(*(ptr_u *)(a1->f0xfb8_64 + 56)));
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v10 = (struct s_140af9ce0_38 *)v9->f0x30_64;
            if (v10 == NULL) {
                v8 = 0;
            } else {
                v11 = (struct s_140af9ce0_39 *)v10->f0x20_64;
                do {
                    v12 = v11->f0xc_32;
                    if (v12 == 0) goto continue_b20;
                    v13 = (void *)v11->f0x10_64;
                    v14 = (uint64_t)v12 << 3;
                    v15 = 0;
                    do {
                        v16 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                        if (v16 == NULL) goto continue_b19;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x500cc463)   != 0) {
                            v8 = (uint64_t)((v16->f0x24_32 | v16->f0x20_32) != 0) << 32;
                            goto L_b23;
                        }
                    continue_b19:
                        v15 = v15 + 8;
                    } while (v14 != v15);
                continue_b20:
                    v11 = (struct s_140af9ce0_39 *)v11->f0x28_64;
                } while (v11 != NULL);
                v8 = 0;
            }
        }
    }
L_b23:
    a1->f0x12d8_64 = (a1->f0x12d8_64 & 0xfffffffeffffffff) | v8;
    v17 = a1->f0xfb0_32;
    if (v17 != 0) {
        sub_142ce1bb0(a1, v17, a1->f0xfb4_32);
        a1->f0xfb0_64 = 0;
    }
    v18 = (struct s_140af9ce0_41 *)sub_144f200a0(a1->f0x68_32);
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0x9c_32;
    if ((uint8_t)sub_144e52860(v19) == 0) {
        return;
    }
    v20 = (struct s_140af9ce0_42 *)sub_144e59150(v19);
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_141fd35b0_0 *)sub_144f013e0(v2->f0x9c_32);
    v22 = v21 == NULL;
    if (!v22) {
        sub_141fd35b0(v21, (v20->f0x2b_8 & 8) >> 3);
    }
    if ((a1->f0x12db_8 & 0x20) != 0) {
        return;
    }
    v23 = (struct s_140af9ce0_43 *)a1->f0x1018_64;
    if (v23 == NULL) {
        return;
    }
    if (v23->f0x2c_32 == 0) {
        return;
    }
    if ((uint8_t)sub_144efb010(v2->f0x9c_32) != 0) {
        sub_1414029f0(v2, 32, v18);
        if (!v22) {
            sub_142cdb2a0(((struct s_1402112f0_0 *)(v21)), v18, *(uint32_u *)(a1->f0x1018_64 + 44));
        }
        a1->f0x12db_8 = a1->f0x12db_8 | 0x20;
    }
    return;
}

void sub_140af9f80(struct s_140af9f80_0 *a1)
{
    struct s_140af9f80_32 *v1;
    void *v2;
    uint32_t v3, v7, v8, v9, v10, v11;
    uint64_t v4, v12;
    struct s_145224ba0_1 *v5;
    struct s_140af9f80_33 *v6;
    uint32_t local_fc;
    uint8_t local_f8[64];
    uint8_t local_b8[137];

    if (a1->f0x57a_8 != 0) {
        return;
    }
    v1 = (struct s_140af9f80_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 1376;
    local_fc = a1->f0x57c_32;
    v3 = a1->f0x56c_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_145224ba0_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_f8)), v5);
    sub_140afa170(((struct s_140afa170_0 *)(local_b8)), v2, a1->f0x574_32, ((struct s_14048a690_39 *)(local_f8)), 0);
    v9 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_b8[92] = a1->f0x570_32;
    v10 = a1->f0x564_32;
    *(uint32_u *)&local_b8[104] = v9;
    *(uint32_u *)&local_b8[108] = v9;
    *(uint8_t *)&local_b8[136] = (a1->f0x579_8 << 4) | ((*(uint8_t *)&local_b8[136] & 0xeb) | (a1->f0x578_8 << 2));
    *(uint32_u *)&local_b8[100] = v10;
    sub_140afa120(v1->f0x9c_32, &local_fc, ((struct s_14007cb10_16 *)(local_b8)));
    v11 = a1->f0x568_32;
    a1->f0x57c_32 = local_fc;
    a1->f0x580_32 = v11;
    a1->f0x57a_8 = 1;
    if (*(uint16_u *)&local_b8[130] != 0) {
        v12 = *(uint64_u *)&local_b8[120];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

int8_t sub_140afa120(uint32_t a1, void *a2, struct s_140afaca0_2 *a3)
{
    struct s_140afb3d0_0 *v1;
    uint8_t v2, v5;
    struct s_140afaca0_0 *v3, *v4;

    v1 = (struct s_140afb3d0_0 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_140afaca0_0 *)sub_140afb3d0(v1);
        if (v3 == NULL) {
            v4 = v3;
            v5 = __clobbered_rcx;
        } else {
            v4 = (struct s_140afaca0_0 *)sub_140afaca0(v3, a2, a3, 0);
            v5 = (uint8_t)(uint64_t)v4;
        }
        v2 = (v3 != NULL) & v5;
    }
    return v2;
}

struct s_140afa170_0 *sub_140afa170(struct s_140afa170_0 *a1, void *a2, uint32_t a3, struct s_140afa170_3 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_145071840(((struct s_1400ff690_0 *)(a1)));
    a1->f0x40_64 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    sub_140afc300(a1);
    a1->f0x54_32 = a3;
    a1->f0x40_32 = *(uint32_u *)a2;
    *(uint128_t *)a1 = *(uint128_t *)a4;
    a1->f0xd_64 = a4->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a4)) + 24)));
    a1->f0x30_64 = a4->f0x30_64;
    a1->f0x70_32 = v1;
    sub_143410de0(a1, *(uint32_u *)a2);
    return a1;
}

int32_t sub_140afa200(struct s_140afa200_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v6, v7, v8, v10, v11;
    struct s_140afa200_35 *v3;
    struct s_140afa200_34 *v4;
    uint64_t v9, v17;
    struct s_140afa200_38 *v12;
    struct s_140afa200_39 *v13;
    bool v14;
    struct s_140afa200_40 *v15;
    struct s_140afa200_41 *v16;
    uint8_t local_2d[1];
    uint32_t local_2c;

    if (!((uint8_t)sub_140302e10(((struct s_1403db950_0 *)(*(uint64_u *)(a1->f0xfb8_64 + 56)))) == 0)) {
        v2 = a1->f0x0_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_140afa200_35 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        if (*(uint32_u *)(((char *)(sub_144f01400(v3->f0x9c_32))) + 920) != 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_140afa720(a1) == 0), 0)) {
            if ((uint8_t)sub_140afa590(((struct s_140afa590_0 *)(a1->f0xfc8_64))) == 0) {
                return 0;
            }
        }
        v7 = a1->f0x0_32;
        if (__builtin_expect(!!((uint8_t)sub_140af8640(v7, ((struct s_14099eae0_40 *)(a1->f0x1018_64))) != 0), 1)) {
            return 0;
        }
        if ((uint8_t)sub_140afa530(v7) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140af9b10(v7) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140afa5b0(v7) != 0) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_144f3add0(a1, 14) == 0), 1)) {
            if ((uint8_t)sub_140afa660(v7) != 0) {
                return 0;
            }
        }
        v8 = a1->f0x12d8_64;
        if ((v8 >> 21) & 1) {
            if (__builtin_expect(!!((uint8_t)sub_142cf7570(a1->f0x68_32) != 0), 1)) {
                return 0;
            }
        }
        v9 = sub_140afa600(v7);
        if (__builtin_expect(!!((v8 >> 13) & 1 || (uint8_t)v9 != 0), 0)) {
            return 0;
        }
        if ((uint8_t)sub_140afa500(a1->f0x68_32) != 0) {
            return 0;
        }
        v10 = v3->f0x9c_32;
        if ((uint8_t)sub_144f474e0(v10, 0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144f47530(v10) != 0) {
            return 0;
        }
        v11 = a1->f0x0_32;
        if ((uint8_t)sub_140afab30(v11, a1->f0x68_32) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140afaab0(v11) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140afa4e0(a1) != 0) {
            if ((uint8_t)sub_140b1f2e0(v3, 0, 0, 0) != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_140afa4f0(a1) != 0) {
            v12 = (struct s_140afa200_38 *)sub_144f200a0(a1->f0x68_32);
            if (v12 != NULL) {
                v13 = (struct s_140afa200_39 *)sub_144dd7540(v12->f0x9c_32);
                v14 = v13 == NULL;
                if (!v14) {
                    if ((uint8_t)sub_145234ca0(v13, 1) != 0) {
                        return 0;
                    }
                }
                v15 = (struct s_140afa200_40 *)sub_144dd7510(v3->f0x9c_32);
                if (v15 != NULL) {
                    v16 = (struct s_140afa200_41 *)sub_144eb34d0(v15->f0x9c_32);
                    if (v16 != NULL && (int8_t)v16->f0x10_8 < 0) {
                        return 0;
                    }
                }
                if (!v14) {
                    if ((v13->f0x12_8 & 0x20) != 0) {
                        return 0;
                    }
                    if ((v13->f0x39_8 & 2) != 0) {
                        return 0;
                    }
                }
            }
        }
        if ((uint8_t)sub_140afa6c0(a1, local_2d) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_2c = 426;
            v17 = sub_1452d9960(v3->f0x9c_32, 7, &local_2c);
            return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 ^ 1);
        }
        v1 = 0;
    } else {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t sub_140afa4e0(struct s_144f3add0_0 *a1)
{
    return sub_144f3add0(a1, 6);
}

int8_t sub_140afa4f0(struct s_144f3add0_0 *a1)
{
    return sub_144f3add0(a1, 7);
}

int32_t sub_140afa500(uint32_t a1)
{
    struct s_140afa500_32 *v1;

    v1 = (struct s_140afa500_32 *)sub_144f200a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140afa560(v1->f0x9c_32);
}

int8_t sub_140afa530(uint32_t a1)
{
    struct s_140afa530_32 *v1;
    uint8_t v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint8_t)sub_144f8be40(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156), 0, 0) ^ 1;
    return v2;
}

int8_t sub_140afa560(uint32_t a1)
{
    uint64_t v1;
    uint8_t local_10[14];

    *(uint64_u *)&local_10[6] = 0;
    *(uint64_u *)local_10 = 0;
    v1 = sub_1451d1cf0(a1, local_10);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if (__builtin_expect(!!((*(uint8_t *)&local_10[12] & 1) != 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140afa590(struct s_140afa590_0 *a1)
{
    int16_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x40_16;
        if (((uint8_t)v1 & 0x18) != 0) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v2 = ((uint32_t)v1 & 0x20) >> 5;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140afa5b0(uint32_t a1)
{
    struct s_140afa5b0_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = sub_144e92640(((struct s_1404e0980_0 *)(v2 + 848)), 142);
        v3 = (uint32_t)v4 != -1;
    }
    return v3;
}

int8_t sub_140afa600(uint32_t a1)
{
    struct s_140afa600_32 *v1;
    struct s_140afa600_33 *v2;
    struct s_140afc100_0 *v3;
    uint64_t v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_140afa600_33 *)sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v3 = (struct s_140afc100_0 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 361);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = sub_140afc100(v3);
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140afa660(uint32_t a1)
{
    struct s_140afa660_32 *v1;
    struct s_140afa660_33 *v2;
    struct s_140afa660_34 *v3;
    uint64_t v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_140afa660_33 *)sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v3 = (struct s_140afa660_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 361);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = sub_140065eb0(v3->f0x5f0_64);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140afa6c0(void *a1, void *a2)
{
    struct s_140afa6c0_32 *v1;
    struct s_140afa6c0_33 *v2;
    struct s_141a8b710_0 *v3;
    uint64_t v4;

    *(uint8_t *)a2 = 1;
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_140afa6c0_33 *)sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (*(uint32_u *)a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_141a8b710_0 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 347);
        if (v3 != NULL) {
            v4 = sub_141a8b710(v3, 0);
            *(uint8_t *)a2 = v4;
            return 1;
        }
    }
    return 0;
}

int32_t sub_140afa720(struct s_140afa720_0 *a1)
{
    uint64_t rbx;
    struct s_1450e52f0_0 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v12, v13, v14;
    struct s_140afa720_33 *v3;
    struct s_140afa720_32 *v4;
    struct s_140afa720_35 *v10;
    struct s_140afa720_36 *v11;
    bool v15;
    struct s_1451dc740_0 *v16;

    if (__builtin_expect(!!((uint8_t)sub_140afa8b0(a1->f0x0_32, a1->f0x68_32, 1) != 0), 0)) {
        v1 = ((struct s_14098f600_0 *)(*(ptr_u *)&g_14ab739c0));
        if ((uint8_t)sub_1450e52f0(v1, sub_144f200a0(a1->f0x68_32), 0, 0) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144f3ad40(a1) != 0) {
            return 0;
        }
        rbx = 0;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140afa720_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = v3->f0x9c_32;
    if ((uint8_t)sub_14546cbb0(v7) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0xfc8_64 == 0), 1)) {
        v8 = v7;
        v9 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(sub_144f01400(v8))) + 920) == 0);
        return v9;
    }
    v10 = (struct s_140afa720_35 *)sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0xfd8_64)));
    if (v10 != NULL) {
        v11 = (struct s_140afa720_36 *)v10->f0x1c8_64;
        if (v11 == NULL) {
            v12 = v10->f0x1f4_32;
            if (v12 == 1) {
                return 0;
            }
            rbx = 0;
            v13 = v12;
        } else {
            v14 = v10->f0x1f4_32;
            v15 = v11->f0xa3c_32 == 0xde5f8b5b;
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v15;
            if (v14 == 1) {
                if (v15) goto L_b21;
                return 0;
            }
            v13 = v14;
        }
        if ((uint8_t)rbx == 0 && v13 == 2) {
            return 0;
        }
    }
L_b21:
    v16 = (struct s_1451dc740_0 *)sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0xfe8_64)));
    if (v16 == NULL) {
        v8 = v7;
    } else {
        if ((uint8_t)sub_1451dc740(v16, 0) != 0) {
            return 0;
        }
        v8 = v3->f0x9c_32;
        rbx = 0;
    }
    v9 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(sub_144f01400(v8))) + 920) == 0);
    return v9;
}

int8_t sub_140afa8b0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_140afa8b0_32 *v1;
    struct s_140afa8b0_33 *v2;
    uint32_t v3, v6, v9, v16, v17, v18, v21, v24, v25, v26;
    void *v4, *v5, *v7, *v13;
    uint64_t v8, v14, v19, v22, v27;
    struct s_144f02e30_0 *v10;
    struct s_140afa8b0_36 *v11;
    int32_t v12;
    uint8_t v15;
    struct s_140afa8b0_34 *v20;
    struct s_140afa8b0_35 *v23;

    v1 = (struct s_140afa8b0_32 *)sub_144f200a0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v2->f0x8_32;
    v4 = (void *)v2->f0x0_64;
    v6 = v2->f0x30_32;
    v5 = (void *)v2->f0x28_64;
    v7 = ((char *)(v4)) + (a1 & 0x1ffff) * v3;
    v8 = sub_144e238f0(*(uint32_u *)(((char *)(v7)) + 156));
    v9 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
        if (a3 == 0) {
            return sub_14546cbb0(v9);
        }
        v10 = (struct s_144f02e30_0 *)sub_144f02de0(v9);
        if (v10 == NULL) {
            return sub_14546cbb0(v9);
        }
        v11 = (struct s_140afa8b0_36 *)sub_144f02e30(v10, 1);
        if (v11 == NULL) {
            return sub_14546cbb0(v9);
        }
        v12 = v11->f0x1004_32;
        if (v12 < 1) {
            return 0;
        }
        v13 = ((char *)((void *)v11)) + 48;
        v14 = 0;
        do {
            v15 = *(uint8_t *)(((char *)((void *)v11)) + v14 + 4080);
            if (v15 > 19) {
                return 0;
            }
            v16 = *(uint32_u *)(((char *)(v13)) + ((uint32_t)((uint64_t)v15 * 3) << 6) + 16);
            if (v16 == 0x1ffff) goto continue_140afaa6b;
            v17 = v16 & 0x1ffff;
            v18 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v17 << 2));
            if ((~v18 & v6) != 0) goto continue_140afaa6b;
            if ((((v18 & 0x7fe0000) != (v16 & 0xfffe0000)) | (v4 == NULL)) == 0) {
                v19 = sub_14546cbb0(*(uint32_u *)(((char *)(v4)) + v17 * v3 + 156));
                if ((uint8_t)v19 != 0) {
                    return 1;
                }
            }
        continue_140afaa6b:
            v14 = v14 + 1;
        } while ((uint64_t)v12 != v14);
        return 0;
    }
    v20 = (struct s_140afa8b0_34 *)sub_145009180(v9);
    if (v20 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14546cbb0(v1->f0x9c_32) == 0) {
        return 0;
    }
    v21 = v20->f0x4c_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 != NULL) {
            v24 = v23->f0x30_32;
            v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            v26 = ((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24);
            v27 = v26 == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0;
            v19 = v26;
            if (v27 != (uint64_t)v7) {
                return 0;
            }
            return 1;
        }
    }
    v27 = 0;
    v19 = v21;
    if (v27 == (uint64_t)v7) {
        return 1;
    }
    return 0;
}

int8_t sub_140afaab0(uint32_t a1)
{
    struct s_140afaab0_32 *v1;
    struct s_140afaab0_33 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5, v6;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_140afaab0_33 *)sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL || (v2->f0x3c0_8 & 8) == 0) {
        return 0;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(((char *)((void *)v2)) + (v4 << 2) + 848);
        if ((v5 & 0xffff0000) == 0x1c30000) {
            v6 = v5;
            break;
        }
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            v6 = 0xffffffff;
            break;
        }
    }
    return v6 != -1;
}

int8_t sub_140afab30(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_140afab30_32 *v2;
    struct s_140afab30_33 *v5;
    struct s_140afab30_34 *v6;
    struct s_140afab30_35 *v7;
    int32_t v8;
    struct s_140afab30_36 *v9;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4 || v2->f0x0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140afac00(a1) == 0) {
        return 0;
    }
    v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v6 = (struct s_140afab30_34 *)sub_144da10f0(*(uint32_u *)(v5->f0x0_64 + (a1 & 0x1ffff) * v5->f0x8_32 + 156));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_140afab30_35 *)v6->f0x660_64;
    v8 = v7->f0x10_32;
    if (v8 >= 0) {
        v9 = ((struct s_140afab30_36 *)(*(ptr_u *)(((char *)((void *)v7)) + ((int64_t)v8 << 3) + 32)));
        if (v9 != NULL && (v9->f0xd0_32 & 0x7ff) == 201) {
            return v9->f0x218_8 ^ 1;
        }
    }
    return 0;
}

int32_t sub_140afac00(uint32_t a1)
{
    uint64_t rsi;
    struct s_140afac00_32 *v1;
    struct s_14529f360_0 *v2;
    uint32_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint32_t)sub_140afac50(v2, 1) == 2) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_140afac50(struct s_14529f360_0 *a1, uint8_t a2)
{
    return sub_140afac70(((struct s_140afac70_0 *)(sub_14529f360(a1, a2 ^ 1))), 0);
}

int32_t sub_140afac70(struct s_140afac70_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a1->f0x480_8 != 1) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0 && a1->f0x370_8 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x358_32;
    }
    return v1;
}

int32_t sub_140afaca0(struct s_140afaca0_0 *a1, void *a2, struct s_140afaca0_2 *a3, uint8_t a4)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    v1 = *(uint32_u *)a2;
    if (((((uint8_t)v1 & 0x10) == 0) | (v1 == -1) | a4) != 1) {
        return 0;
    }
    v2 = sub_140afba70(a1, v1, ((struct s_140afba70_2 *)(a3)));
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return v3;
    }
    sub_140afad50(a1, *(uint32_u *)a2);
    v4 = (uint32_t)sub_140afbea0(((struct s_140afc080_0 *)(a1)), ((struct s_140afba70_2 *)(a3)), a4);
    *(uint32_u *)a2 = v4;
    if (v4 != -1) {
        v5 = (uint32_t)sub_1451dbd20(a1->f0x1220_32);
        if (v5 < 32 && (int32_t)a3->f0x54_32 <= *(int32_u *)(((char *)((void *)a1)) + v5 * 144 + 84)) {
            return v3;
        }
        sub_140afb970(a1, 0);
        sub_140a00460(a1);
        return v3;
    }
    return 0;
}

int32_t sub_140afad50(struct s_140afad50_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;

    if (a1->f0x1200_64 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = (uint32_t)sub_1451dbd20(a2);
    if (__builtin_expect(!!(v2 >= 32), 1)) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + v2 * 144;
    if (*(uint32_u *)(((char *)(v3)) + 96) == a2) {
        *(uint32_u *)(((char *)(v3)) + 100) = 0;
        if (a1->f0x1220_32 != a2) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v4 = (v1 & 0xffffffffffffff00) | 1;
        sub_140afb970(a1, 1);
        sub_140a00460(a1);
        return v4;
    }
    return 0;
}

void sub_140afadc0(struct s_140afadc0_0 *a1, struct s_140afadc0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v10, v11, v12, v16, v17;
    uint64_t v2, v7, v8, v13, v14, v18;
    struct s_140afadc0_32 *v3;
    struct s_140afadc0_33 *v9;
    struct s_140afadc0_34 *v15;
    uint8_t local_128[258];

    a2->f0x108_64 = (uint64_t)a1;
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_128[257] = 1;
    if (__builtin_expect(!!(a1->f0x12c3_8 == 1), 0)) {
        memcpy(local_128, ((char *)((void *)a1)) + 4208, 264);
    } else {
        v1 = a1->f0x0_32;
        if (v1 == 0x1ffff) {
            v2 = 0;
        } else {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v4 = v1 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                v2 = 0;
            } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v2 = 0;
            } else {
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
        sub_144ed0120(local_128, 0, ((void *)(v2)));
        v6 = a1->f0x68_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = v9->f0x30_32;
                v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v8 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0;
            }
        }
        sub_144ed0120(local_128, 1, ((void *)(v8)));
        v12 = a1->f0xf18_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (v13 == 0x1ffff) {
            v14 = 0;
        } else {
            v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v15 != NULL) {
                v16 = v15->f0x30_32;
                v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                v18 = (((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0;
                sub_144ed0120(local_128, 2, ((void *)(v18)));
                memcpy(a2, local_128, 264);
                return;
            }
            v14 = 0;
        }
        sub_144ed0120(local_128, 2, ((void *)(v14)));
    }
    memcpy(a2, local_128, 264);
    return;
}

int32_t sub_140afb000(struct s_140afb000_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v5, v6, v12;
    uint64_t v3, v7, v14;
    struct s_140afb000_36 *v4;
    struct s_140afb000_32 *v8;
    void *v9;
    struct s_140afb000_33 *v10;
    struct s_140afb000_34 *v11;
    bool v13;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x1000_64 | a1->f0xff8_64) != 0) {
        return v1;
    }
    v2 = a1->f0x127c_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6) {
                    if (v4->f0x0_64 != 0) {
                        return v1;
                    }
                }
            }
        }
    }
    v7 = a1->f0x12d8_64;
    if ((v7 & 0xa00000000) != 0) {
        return v1;
    }
    v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v9 = (void *)(v8->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v8->f0x8_32);
    v10 = (struct s_140afb000_33 *)sub_144f013e0(*(uint32_u *)(((char *)(v9)) + 156));
    if (v10->f0x57a_8 != 1) {
        return v1;
    }
    v11 = (struct s_140afb000_34 *)sub_144f200a0(a1->f0x68_32);
    v12 = v10->f0x4d8_32;
    v13 = v11 == NULL;
    if (v13) {
        v14 = 0;
    } else {
        v14 = sub_14546cbb0(v11->f0x9c_32);
    }
    if (v12 != 0) {
        return v1;
    }
    if ((uint8_t)v14 != 0) {
        return v1;
    }
    if (((uint32_t)v7 & 0x40000) != 0) {
        return v1;
    }
    if (!v13 && *(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24) != 0) {
        if ((uint8_t)sub_1452e35e0(((struct s_1400016d0_33 *)(v9)), v11, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
            return v1;
        }
    }
    return 0;
}

void sub_140afb160(struct s_140afb160_0 *a1)
{
    struct s_140afb160_32 *v1;
    uint32_t v2, v6, v16, v17, v19, v21;
    struct s_140afb160_33 *v3;
    struct s_140afb160_34 *v4;
    struct s_140afb160_35 *v5;
    struct s_140afb160_36 *v7;
    struct s_1451dc3c0_0 *v8;
    uint8_t v9, v11, v13;
    struct s_140afb160_37 *v10;
    uint64_t v12, v15, v18, v20, v23, v25;
    struct s_140afb160_38 *v14;
    int32_t v22, v24;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(uint32_u *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + 156);
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        return;
    }
    v3 = (struct s_140afb160_33 *)sub_144f200a0(a1->f0x68_32);
    v4 = (struct s_140afb160_34 *)sub_14546afb0(((struct s_1403222f0_0 *)(a1->f0xfd8_64)));
    v5 = (struct s_140afb160_35 *)sub_144f013e0(v2);
    v6 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    local_3c = 0;
    local_40 = 0;
    if (v3 == NULL) {
        v7 = NULL;
    } else {
        v8 = (struct s_1451dc3c0_0 *)sub_145009180(v3->f0x9c_32);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v7 = NULL;
        } else {
            v9 = 1;
            v7 = (struct s_140afb160_36 *)sub_1451dc3c0(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            if ((uint8_t)sub_145009150(v8, 1, 1) == 0) {
                v9 = (uint8_t)sub_145009150(v8, 2, 1);
            }
            if (v7 != NULL) {
                v10 = (struct s_140afb160_37 *)v7->f0x1c8_64;
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    v11 = 1;
                } else {
                    v11 = v10->f0xa3c_32 != 0xde5f8b5b;
                }
                if (__builtin_expect(!!((v9 & v11) != 0), 0)) {
                    sub_14036a3b0(v7, &local_40, &local_3c);
                    v12 = a1->f0x12d8_64;
                    if ((v12 >> 18) & 1) {
                        v13 = 1;
                        v14 = ((struct s_1403c5ea0_1 *)(((char *)((void *)a1)) + 4824));
                        goto L_b20;
                    }
                    if (v5->f0x4d8_32 >= local_40) {
                        return;
                    }
                    v15 = sub_144fd53c0();
                    v16 = (uint32_t)v15 - local_3c;
                    v17 = (uint32_t)sub_14141a390(v7, ((struct s_14141a390_1 *)(v4))) + v16;
                    if (v4 != NULL) {
                        v14 = ((struct s_1403c5ea0_1 *)(((char *)((void *)a1)) + 4824));
                        goto L_b24;
                    }
                    v14 = ((struct s_1403c5ea0_1 *)(((char *)((void *)a1)) + 4824));
                    goto L_b26;
                }
            }
        }
    }
    v12 = a1->f0x12d8_64;
    if (!((v12 >> 18) & 1)) {
        if (v5->f0x4d0_32 != v6) {
            v5->f0x4d0_32 = v6;
        }
        v5->f0x4d8_32 = 0;
        return;
    }
    v13 = 0;
    v14 = ((struct s_1403c5ea0_1 *)(((char *)((void *)a1)) + 4824));
L_b20:
    if (v4 == NULL) {
        v14->f0x0_64 = v12 & 0xfffffffffffbffff;
        return;
    }
    if ((uint8_t)sub_140ad8080(v4->f0x214_32) == 0) {
        return;
    }
    if (v13 == 0) {
        v17 = v6;
    } else {
        v18 = sub_144fd53c0();
        v19 = (uint32_t)v18 - local_3c;
        v17 = (uint32_t)sub_14141a390(v7, ((struct s_14141a390_1 *)(v4))) + v19;
    }
L_b24:
    if ((v4->f0x2a4_8 & 4) != 0) {
        v20 = *(uint64_u *)&g_146df5b88;
        v21 = v4->f0x29c_32;
        v22 = v4->f0x2a0_32 - v21;
        v23 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
        *(uint64_u *)&g_146df5b88 = v23;
        v24 = f32_to_i32_trunc((float)v22 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v23 & 0x7fff));
        v25 = sub_144fd53c0();
        v17 = (uint32_t)v25 + local_40 - (v21 + local_3c + v24);
    }
L_b26:
    if (v5->f0x4d0_32 != v17) {
        v5->f0x4d0_32 = v17;
    }
    v5->f0x4d8_32 = local_40;
    v14->f0x2_8 = v14->f0x2_8 & 0xfb;
    return;
}

void *sub_140afb3d0(struct s_140afb3d0_0 *a1)
{
    void *v1, *v10, *v11;
    struct s_140afb3d0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a1->f0x1db0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492dd2c8)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dd8d8));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_140afc160(((struct s_14094c090_0 *)(v11)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
            a1->f0x1db0_64 = (uint64_t)v11;
            sub_140afb4c0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1376))), a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492dd2c8)));
            return (void *)a1->f0x1db0_64;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_140afb4c0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_140afb4c0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab170));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_140afb4e0(struct s_140afb4e0_0 *a1)
{
    struct s_140afb4e0_32 *v1;
    uint64_t v2, v4, v10, v25, v33, v37, v43;
    void *v3, *v6, *v7, *v14, *v16, *v17, *v22, *v23, *v29, *v41, *v47, *v48;
    int32_t v5;
    uint64_t v8, v15, v20, v21, v49;
    uint32_t v9, v12, v13, v24, v27, v28, v32, v35, v36, v39, v40, v42, v45, v46;
    struct s_140afb4e0_37 *v11;
    v256_t v18;
    struct s_140afb4e0_39 *v19;
    struct s_140afb4e0_33 *v26;
    struct s_140afc580_1 *v30;
    struct s_140afb4e0_34 *v31;
    struct s_140afb4e0_35 *v34;
    struct s_140afb4e0_36 *v38;
    struct s_140afb4e0_38 *v44;
    uint8_t local_a2[34];
    uint8_t local_80[24];
    uint128_t local_68;
    uint8_t local_58[24];

    if (__builtin_expect(!!((uint8_t)sub_144f3add0(a1, 30) == 0), 1)) {
        return;
    }
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32;
    v3 = (void *)v1->f0x0_64;
    *(ptr_u *)&local_a2[18] = v3;
    *(uint64_u *)&local_a2[26] = v2;
    v4 = ((uint64_t)(sub_144f20050(*(uint32_u *)(((char *)(v3)) + v2 + 156))));
    *(uint64_u *)&local_a2[2] = v4;
    if (v4 == 0) {
        return;
    }
    sub_145302b30(local_a2, 1);
    v5 = a1->f0x94_32 - 1;
    if (v5 > -1) {
        v6 = ((char *)((void *)a1)) + 160;
        v7 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)v5 * 112 + 256;
        v8 = (uint32_t)v5;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v7)) - 24);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13) {
                            v14 = (void *)v11->f0x0_64;
                            if (v14 != NULL) {
                                if ((uint8_t)sub_140afc580(a1->f0x0_32, ((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32))) != 0) goto L_b41;
                            }
                        }
                    }
                }
            }
            v15 = a1->f0x94_32 - 1;
            if (__builtin_expect(!!(v8 != v15), 0)) {
                v16 = ((char *)(v6)) + v15 * 112;
                v17 = ((char *)(v16)) + 56;
                v18 = *(v256_u *)v16;
                *(ptr_u *)&local_a2[10] = v17;
                *(v256_u *)(((char *)(v7)) - 96) = v18;
                *(uint64_u *)(((char *)(v7)) - 51) = *(uint64_u *)(((char *)(v16)) + 45);
                *(uint128_t *)(((char *)(v7)) - 64) = *(uint128_t *)(((char *)(v16)) + 32);
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v7)) - 40)), ((struct s_1400028d0_0 *)(v17)));
                v19 = ((struct s_140afb4e0_39 *)(*(ptr_u *)&local_a2[10]));
                *(uint64_u *)(((char *)(v7)) - 16) = v19->f0x18_64;
                sub_1452a3c20(v7, ((struct s_14010fb80_33 *)(v19->f0x28_64)));
                v15 = a1->f0x94_32 - 1;
                v20 = v15;
            } else {
                v20 = v8;
            }
            a1->f0x94_32 = v15;
            sub_1452a2430(((char *)(v6)) + v20 * 112 + 96);
        L_b41:
            v21 = v8 - 1;
            v7 = ((char *)(v7)) - 112;
            if (v8 < 1) break;
            v8 = v21;
        }
    }
    sub_145454950(((struct s_145454950_0 *)(*(uint64_u *)&local_a2[2])), ((struct s_140cac2c0_32 *)(local_80)));
    v22 = *(ptr_u *)&local_80[8];
    v23 = *(ptr_u *)&local_80[16];
    while (v22 != v23) {
        v24 = *(uint32_u *)v22;
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 == 0x1ffff) goto continue_b44;
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v26 == NULL) goto continue_b44;
        v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
        if (((v27 >> 17) & 0x3ff) != v24 >> 22) goto continue_b44;
        v28 = v26->f0x30_32;
        if ((v27 & v28) != v28) goto continue_b44;
        v29 = (void *)v26->f0x0_64;
        if (v29 == NULL) goto continue_b44;
        *(ptr_u *)local_80 = v22;
        v30 = ((struct s_1400016d0_33 *)(((char *)(v29)) + (uint32_t)v25 * v26->f0x8_32));
        for (;;) {
            v31 = (struct s_140afb4e0_34 *)sub_144ffa120(((struct s_144ffa120_0 *)(*(uint64_u *)&local_a2[2])), v30);
            if (v31 != NULL && (v31->f0x215_8 & 2) != 0 && (int32_t)v31->f0x208_32 <= 1) {
                if ((uint8_t)sub_144f3afc0(a1, v30) == 0) {
                    if ((uint8_t)sub_140afc580(a1->f0x0_32, v30) != 0) {
                        sub_1412253d0(a1, v30);
                    }
                }
            }
            v22 = ((char *)(v22)) + 4;
            for (;;) {
                if (v22 == v23) goto break_b45;
                v32 = *(uint32_u *)v22;
                v33 = (uint64_t)v32 & 0x1ffff;
                if (v33 != 0x1ffff) {
                    v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                    if (v34 != NULL) {
                        v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                        if (((v35 >> 17) & 0x3ff) == v32 >> 22) {
                            v36 = v34->f0x30_32;
                            if ((v35 & v36) != v36) {
                                v37 = 0;
                                goto continue_b20;
                            }
                            v37 = v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64;
                            goto continue_b20;
                        }
                    }
                }
                v37 = 0;
            continue_b20:
                if (v37 != 0) {
                    if ((uint32_t)v33 == 0x1ffff) goto break_b45;
                    v38 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                    if (v38 == NULL) goto break_b45;
                    v39 = *(uint32_u *)(v38->f0x28_64 + (v33 << 2));
                    if (((v39 >> 17) & 0x3ff) != v32 >> 22) goto break_b45;
                    v40 = v38->f0x30_32;
                    if ((v39 & v40) != v40) goto break_b45;
                    break;
                }
                v22 = ((char *)(v22)) + 4;
            }
            v41 = (void *)v38->f0x0_64;
            if (v41 == NULL) goto break_b45;
            v30 = ((struct s_1400016d0_33 *)(((char *)(v41)) + v38->f0x8_32 * (uint32_t)v33));
        }
    continue_b44:
        v22 = ((char *)(v22)) + 4;
    }
break_b45:
    v42 = a1->f0x68_32;
    v43 = (uint64_t)v42 & 0x1ffff;
    if (v43 != 0x1ffff) {
        v44 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3))));
        if (v44 != NULL) {
            v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
            if (((v45 >> 17) & 0x3ff) == v42 >> 22) {
                v46 = v44->f0x30_32;
                if ((v45 & v46) == v46) {
                    v47 = (void *)v44->f0x0_64;
                    if (__builtin_expect(!!(v47 != NULL), 0)) {
                        v48 = ((char *)(v47)) + (uint32_t)v43 * v44->f0x8_32;
                        if ((uint8_t)sub_144f3afc0(a1, v48) == 0) {
                            sub_1412253d0(a1, ((struct s_1400016d0_33 *)(v48)));
                        }
                    }
                }
            }
        }
    }
    local_68 = *(uint128_t *)(*(uint64_u *)&local_a2[18] + *(uint64_u *)&local_a2[26] + 112);
    sub_144dc3790(&local_68, local_58);
    v49 = a1->f0x94_32;
    sub_140afd4b0(((struct s_142cf7600_32 *)(((char *)((void *)a1)) + 160)), ((struct s_142cf7600_32 *)(((char *)((void *)a1)) + v49 * 112 + 160)), v49, local_58);
    sub_140133500(*(uint8_t *)local_a2, *(uint8_t *)&local_a2[1]);
    return;
}

void sub_140afb970(struct s_140afb970_0 *a1, uint8_t a2)
{
    uint64_t v1, v4;
    uint32_t v2, v5, v6;
    void *v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0x1220_32 = 0xffffffff;
        v1 = 0xffffffff;
    } else {
        v1 = a1->f0x1220_32;
    }
    v2 = (uint32_t)sub_1451dbd20(v1);
    v3 = ((char *)((void *)a1)) + 104;
    v4 = 0;
    v5 = a1->f0x12ac_32;
    v6 = a1->f0x12a8_32;
    do {
        if (__builtin_expect(!!((uint8_t)sub_140afba50(*(uint32_u *)(((char *)(v3)) - 4), *(uint32_u *)v3) != 0), 0)) {
            if (v2 < 32) {
                if (*(int32_u *)(((char *)(v3)) - 20) <= *(int32_u *)(((char *)((void *)a1)) + (uint64_t)v2 * 144 + 84)) goto continue_b8;
            }
            v2 = v4;
        } else if (v4 < 16) {
            if (v6 > 15) {
                a1->f0x12a8_32 = v4;
                v6 = v4;
            }
        } else if ((v5 & 0xfffffff0) != 16) {
            a1->f0x12ac_32 = v4;
            v5 = v4;
        }
    continue_b8:
        v3 = ((char *)(v3)) + 144;
        v4 = v4 + 1;
    } while (v4 != 32);
    if (v2 <= 31) {
        a1->f0x1220_32 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)v2 * 144 + 96);
    }
    return;
}

int8_t sub_140afba50(uint32_t a1, uint32_t a2)
{
    return ((int32_t)(a2 - *(uint32_u *)&g_14abbef40 + a1) > 0) | (a1 == -1);
}

int8_t sub_140afba70(struct s_140a00460_0 *a1, uint32_t a2, struct s_140afba70_2 *a3)
{
    struct s_140afba70_32 *v1;
    uint64_t v2, v8, v9, v11, v12;
    v256_t v3;
    uint16_t v4, v5, v6, v7, v15;
    void *v10, *v13, *v14;

    v1 = (struct s_140afba70_32 *)sub_140afbc10(a1, a2);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = sub_140afbc60(v1, ((struct s_140afbc60_1 *)(a3)));
    *(uint128_t *)v1 = *(uint128_t *)a3;
    v1->f0xd_64 = a3->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)));
    v1->f0x30_64 = a3->f0x30_64;
    v3 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)(((char *)((void *)v1)) + 84) = *(v256_u *)(((char *)((void *)a3)) + 84);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v3;
    if (__builtin_expect(!!((void *)v1 != a3), 0)) {
        v5 = a3->f0x80_16;
        v4 = v1->f0x80_16;
        if (__builtin_expect(!!(v4 == v5 || v1->f0x82_16 == 0), 0)) {
            v6 = v4;
            v7 = v5;
        } else {
            v8 = v1->f0x78_64;
            if (__builtin_expect(!!(v8 == 0), 1)) {
                v6 = v4;
                v7 = v5;
            } else {
                sub_144d9c130(v8);
                v6 = v1->f0x80_16;
                v7 = a3->f0x80_16;
            }
        }
        if (v6 != v7) {
            v1->f0x80_16 = v7;
            v1->f0x82_16 = v7;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v1->f0x78_64 = 0;
                goto L_b7;
            }
            v9 = ((uint64_t)(sub_143410f50(v7)));
            v1->f0x78_64 = v9;
            v7 = v1->f0x80_16;
        } else {
            v9 = v1->f0x78_64;
        }
        if (v7 != 0) {
            v10 = (void *)a3->f0x78_64;
            v11 = (uint64_t)((uint32_t)v7 << 2) * 3;
            v12 = 0;
            for (;;) {
                v13 = ((char *)(v10)) + v12;
                v14 = (void *)(v9 + v12);
                *(uint32_u *)(((char *)(v14)) + 8) = *(uint32_u *)(((char *)(v13)) + 8);
                *(uint64_u *)v14 = *(uint64_u *)v13;
                v12 = v12 + 12;
                if (v11 == v12) break;
            }
        }
    }
L_b7:
    v15 = a3->f0x88_16;
    v1->f0x88_16 = v15;
    v1->f0x60_32 = a2;
    v1->f0x89_8 = (uint8_t)(v15 >> 8) & 0xfe;
    if ((uint8_t)v2 != 0) {
        v1->f0x88_8 = (uint8_t)v15 & 0xfe;
        sub_140afb970(a1, 0);
        sub_140a00460(a1);
    }
    return v1 != NULL;
}

void *sub_140afbc10(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1451dbd20(a2);
    if (v1 <= 31) {
        v2 = ((char *)(a1)) + v1 * 144;
        if ((uint8_t)sub_140afba50(*(uint32_u *)(((char *)(v2)) + 100), *(uint32_u *)(((char *)(v2)) + 104)) != 0 && *(uint32_u *)(((char *)(v2)) + 96) == a2) {
            return v2;
        }
    }
    return NULL;
}

int8_t sub_140afbc60(struct s_140afbc60_0 *a1, struct s_140afbc60_1 *a2)
{
    uint8_t v1;

    v1 = 1;
    if ((a2->f0x89_8 & 1) == 0 && a1->f0x54_32 == a2->f0x54_32 && a1->f0x48_32 == a2->f0x48_32) {
        v1 = ((a2->f0x88_8 ^ a1->f0x88_8) & 0x10) >> 4;
    }
    return v1;
}

void sub_140afbca0(uint32_t a1, struct s_1429685c0_1 *a2)
{
    struct s_140afbca0_32 *v1;
    struct s_1429685c0_0 *v2;

    v1 = (struct s_140afbca0_32 *)sub_144dd30d0(a1);
    if (v1 != NULL && (v1->f0x38_8 & 1) != 0) {
        sub_14399ab60(((struct class_14651eb50 *)(v1)), a2); return;
    }
    v2 = (struct s_1429685c0_0 *)sub_144f664d0(a1);
    if (v2 == NULL) {
        return;
    }
    sub_1429685c0(v2, a2); return;
}

int8_t sub_140afbd00(struct s_140afbd00_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    v256_t v2;
    uint32_t v4, v13;
    struct s_140afbd00_32 *v5;
    struct s_140afbd00_33 *v6;
    struct s_140afbd00_34 *v7;
    struct s_140afbd00_35 *v8;
    struct s_140afbd00_36 *v9;
    struct s_140afbd00_37 *v10;
    struct s_140afbd00_39 *v11;
    int8_t v12, v15, v16;
    uint64_t v14, v17;
    uint8_t local_78[52];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(v256_u *)(((char *)((void *)a1)) + 36);
    *(v256_u *)&local_78[20] = *(v256_u *)(((char *)((void *)a1)) + 56);
    *(v256_u *)local_78 = v2;
    sub_14062fb70(((struct s_1400554e0_0 *)(local_78)), ((struct s_1400016d0_33 *)(v1)));
    v3 = ((char *)(v1)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_140afbd00_32 *)sub_144f3a1d0(v4);
    v6 = (struct s_140afbd00_33 *)sub_1450e1520(v4);
    if (__builtin_expect(!!(((v6 == NULL) | (v5 == NULL)) != 0), 1)) {
        return 0;
    }
    v7 = (struct s_140afbd00_34 *)v6->f0x88_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_140afbd00_35 *)v7->f0x20_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_140afbd00_36 *)v8->f0x28_64;
    if (v9 == NULL) {
        return 0;
    }
    if (v9->f0x118_16 != 0) {
        v10 = ((struct s_140afbd00_37 *)(*(ptr_u *)v9->f0x110_64));
        if (v10 != NULL && (*(uint32_u *)(v10->f0x10_64 + 28) & 0xfffffffe) == 2) {
            return 0;
        }
    }
    v11 = (struct s_140afbd00_39 *)sub_144f3a100(v5, 0, 0);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = (uint8_t)sub_1450aae20(v11->f0xc4_32);
    }
    v13 = *(uint32_u *)v3;
    if ((uint8_t)sub_144e238f0(v13) != 0) {
        v14 = 0;
    } else {
        v14 = sub_140afc630(v13);
    }
    v15 = v12 | (uint8_t)v14;
    if (__builtin_expect(!!((uint8_t)sub_1405fdc00(((struct s_1400016d0_33 *)(v5->f0x1420_64))) != 0), 0)) {
        v16 = 0;
    } else {
        v16 = (*(uint8_t *)(v9->f0x10_64 + 840) & 0x10) == 0;
    }
    v17 = sub_140299090(((void *)(v5->f0x17b8_64)));
    if ((v15 | v16) != 0 || (uint8_t)v17 == 0) {
        return 0;
    }
    if ((uint8_t)sub_145268800(((struct s_1400016d0_33 *)(v1))) != 0) {
        *(uint32_u *)&local_78[40] = *(uint32_u *)&g_14ab73b70;
        sub_14062fc50(((struct s_1400554e0_0 *)(local_78)), 4, 0);
        sub_14062fb00(((struct s_140392f60_0 *)(a1)), a2, 4, local_78);
        return 1;
    }
    return 0;
}

int32_t sub_140afbea0(struct s_140afc080_0 *a1, struct s_140afbea0_1 *a2, uint8_t a3)
{
    void *v1, *v9, *v10, *v12, *v19, *v22, *v23;
    uint64_t v2, v4, v5, v17, v18, v20, v21;
    uint32_t v3, v6, v7, v8;
    v256_t v11;
    uint16_t v13, v14, v15, v16;

    v1 = ((char *)((void *)a1)) + 4792;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (uint64_t)a3 << 2;
    v3 = *(uint32_u *)(((char *)((void *)a1)) + v2 + 4776);
    v4 = v2 + 4776;
    if (v3 < 32) {
        v5 = v3;
    } else {
        v6 = (uint32_t)sub_140afc0b0(a1, a3);
        *(uint32_u *)(((char *)((void *)a1)) + v4) = v6;
        if (__builtin_expect(!!(v6 > 31), 0)) {
            v7 = 0xffffffff;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v7;
        }
        v5 = v6;
    }
    v8 = (uint32_t)sub_140afc080(a1, v5);
    v9 = ((char *)((void *)a1)) + v4;
    v10 = ((char *)((void *)a1)) + (uint64_t)*(uint32_u *)v9 * 144;
    *(uint64_u *)(((char *)(v10)) + 13) = a2->f0xd_64;
    *(uint128_t *)v10 = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v10)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    *(uint64_u *)(((char *)(v10)) + 48) = a2->f0x30_64;
    v11 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)(v10)) + 84) = *(v256_u *)(((char *)((void *)a2)) + 84);
    *(v256_u *)(((char *)(v10)) + 64) = v11;
    if (__builtin_expect(!!(v10 != a2), 0)) {
        v12 = ((char *)(v10)) + 128;
        v13 = *(uint16_u *)v12;
        v14 = a2->f0x80_16;
        if (__builtin_expect(!!(v13 == v14 || *(uint16_u *)(((char *)(v10)) + 130) == 0), 1)) {
            v15 = v13;
            v16 = v14;
        } else {
            v17 = *(uint64_u *)(((char *)(v10)) + 120);
            if (v17 == 0) {
                v15 = v13;
                v16 = v14;
            } else {
                sub_144d9c130(v17);
                v15 = *(uint16_u *)v12;
                v16 = a2->f0x80_16;
            }
        }
        if (__builtin_expect(!!(v15 != v16), 0)) {
            *(uint16_u *)v12 = v16;
            *(uint16_u *)(((char *)(v10)) + 130) = v16;
            if (v16 == 0) {
                *(uint64_u *)(((char *)(v10)) + 120) = 0;
                goto L_b8;
            }
            v18 = ((uint64_t)(sub_143410f50(v16)));
            *(uint64_u *)(((char *)(v10)) + 120) = v18;
            v16 = *(uint16_u *)v12;
        } else {
            v18 = *(uint64_u *)(((char *)(v10)) + 120);
        }
        if (v16 != 0) {
            v19 = (void *)a2->f0x78_64;
            v20 = (uint64_t)((uint32_t)v16 << 2) * 3;
            v21 = 0;
            for (;;) {
                v22 = ((char *)(v19)) + v21;
                v23 = (void *)(v18 + v21);
                *(uint32_u *)(((char *)(v23)) + 8) = *(uint32_u *)(((char *)(v22)) + 8);
                *(uint64_u *)v23 = *(uint64_u *)v22;
                v21 = v21 + 12;
                if (v20 == v21) break;
            }
        }
    }
L_b8:
    *(uint16_u *)(((char *)(v10)) + 136) = a2->f0x88_16;
    *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)*(uint32_u *)v9 * 144 + 96) = v8;
    *(uint32_u *)v9 = 32;
    v7 = v8;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v7;
}

int32_t sub_140afc080(struct s_140afc080_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x1224_32;
    v2 = v1 + 1;
    v3 = v2 < 0x1000000 ? v2 : v1 + 0xff000002;
    a1->f0x1224_32 = v3;
    return (v3 << 5) | a2;
}

int32_t sub_140afc0b0(void *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a2;
    v2 = v1 << 4;
    v3 = v2 + 16;
    v4 = ((char *)(a1)) + v1 * 2304 + 104;
    for (;;) {
        if ((uint8_t)sub_140afba50(*(uint32_u *)(((char *)(v4)) - 4), *(uint32_u *)v4) == 0) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v2 >= v3), 0)) {
            v2 = 32;
            break;
        }
        v4 = ((char *)(v4)) + 144;
    }
    return v2;
}

int8_t sub_140afc100(struct s_140afc100_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_141812020(a1, 1) != 0), 0)) {
        v1 = sub_140afc880(a1->f0xd0_32, a1->f0x5f0_64);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140afc140(struct s_140afc670_0 *a1)
{
    sub_140afc670(a1, 0);
    sub_140afc6e0(a1, 0); return;
}

struct s_140afc160_0 *sub_140afc160(struct s_140afc160_0 *a1, struct s_140afc160_1 *a2)
{
    uint64_t v1, v3;
    void *v2, *v5;
    struct s_140afc160_36 *v4;

    v1 = 0;
    do {
        v2 = ((char *)((void *)a1)) + v1;
        sub_145071840(((struct s_1400ff690_0 *)(v2)));
        *(uint64_u *)(((char *)(v2)) + 64) = 0;
        *(uint32_u *)(((char *)(v2)) + 76) = 0;
        *(uint64_u *)(((char *)(v2)) + 120) = 0;
        *(uint32_u *)(((char *)(v2)) + 128) = 0;
        sub_140afc300(((struct s_140afa170_0 *)(v2)));
        *(uint128_u *)(((char *)(v2)) + 100) = 0;
        v1 = v1 + 144;
    } while (v1 != 4608);
    a1->f0x1200_64 = (uint64_t)a2;
    a1->f0x1210_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4632) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 4640) = 0xffffffff;
    a1->f0x1228_32 = 0xffffffff;
    sub_1452a2690(((struct s_1451621c0_0 *)(((char *)((void *)a1)) + 4656)));
    *(uint64_u *)(((char *)((void *)a1)) + 4768) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4776) = 0x2000000020;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x12b0_32 = 0;
    }
    v3 = sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612));
    a1->f0x12b4_8 = (a1->f0x12b4_8 & 0xfc) | (uint8_t)v3;
    a1->f0x12c0_64 = 127;
    a1->f0x12b8_64 = 0xffffffff00000000;
    a1->f0x12c8_32 = 0;
    a1->f0x12d4_32 = 1000;
    sub_140afc390(a1, 1);
    v4 = (struct s_140afc160_36 *)a1->f0x1210_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = ((char *)((void *)a1)) + 4616;
        sub_143410d60(a1, v4->f0x9c_32);
        sub_144fdb1c0(((struct s_140c8d450_0 *)(v5)), 0);
    }
    return a1;
}

void sub_140afc300(struct s_140afc300_0 *a1)
{
    uint32_t v1;
    uint8_t local_58[21];
    uint8_t local_40[32];

    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    *(uint128_t *)a1 = *(uint128_t *)local_58;
    a1->f0xd_64 = *(uint64_u *)&local_58[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1400028d0_0 *)(local_40)));
    a1->f0x30_64 = *(uint64_u *)&local_40[24];
    a1->f0x48_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 80) = 0x200000005;
    *(uint64_u *)(((char *)((void *)a1)) + 88) = 0xffffffff;
    a1->f0x60_64 = 0xffffffffffffffff;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x68_32 = v1;
    a1->f0x6c_32 = v1;
    a1->f0x70_32 = 0;
    a1->f0x88_8 = 0;
    a1->f0x89_8 = a1->f0x89_8 & 0xfc;
    return;
}

void sub_140afc390(struct s_140afc390_0 *a1, uint8_t a2)
{
    struct s_1455b9fd0_0 *v1;
    uint8_t local_12;
    uint8_t local_11;

    v1 = (struct s_1455b9fd0_0 *)sub_140a00cb0(((struct s_1400016d0_33 *)(a1->f0x1200_64)));
    if (v1 != NULL) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            local_12 = 255;
            sub_140ac7480(v1, 0xa1416d36, ((uint64_t)(sub_143410db0)), a1, ((uint64_t)(&local_12)));
        } else {
            local_11 = 255;
            sub_1409e5a90(v1, 0xa1416d36, ((uint64_t)(sub_143410db0)), a1, ((uint64_t)(&local_11)));
        }
    }
    return;
}

void sub_140afc410(struct s_140afc410_0 *a1)
{
    void *v1, *v7, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3, v11;
    struct s_140afc410_32 *v4;
    struct s_140afc410_33 *v9;
    uint128_t v10, v13, v14;
    struct s_140afc540_0 *v12;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if ((a1->f0x12dc_8 & 4) != 0) {
        a1->f0x12c0_8 = 0;
        return;
    }
    v1 = ((char *)((void *)a1)) + 64;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return;
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 4592) = local_48;
    v2 = a1->f0x68_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        a1->f0x12c0_8 = 0;
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        a1->f0x12c0_8 = 0;
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        a1->f0x12c0_8 = 0;
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        a1->f0x12c0_8 = 0;
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        a1->f0x12c0_8 = 0;
        return;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
        a1->f0x12c0_8 = 0;
        return;
    }
    v9 = (struct s_140afc410_33 *)sub_145478e80(((struct s_1400016d0_33 *)(v8)), 0, 0);
    if (v9->f0x30_8 != 3) {
        v10 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        v11 = (uint64_t)local_28;
    } else {
        v12 = (struct s_140afc540_0 *)sub_145238d70(v9->f0x9c_32);
        if (v12 != NULL) {
            if ((uint8_t)sub_140afc540(v12) != 0) {
                v13 = *(uint128_t *)(((char *)((void *)v12)) + 16);
                *(uint128_t *)(((char *)((void *)a1)) + 4608) = v13;
                a1->f0x12c0_8 = 0;
                return;
            }
        }
        v10 = *(uint128_t *)(((char *)((void *)v9)) + 112);
        v11 = (uint64_t)local_38;
    }
    *(uint128_t *)v11 = v10;
    sub_144dc3790(((void *)(v11)), &local_48);
    v14 = local_48;
    *(uint128_t *)(((char *)((void *)a1)) + 4608) = v14;
    a1->f0x12c0_8 = 0;
    return;
}

int32_t sub_140afc540(struct s_140afc540_0 *a1)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x10_f32;
    if (v1 != -99999.0f) {
        v2 = a1->f0x14_f32;
        if (v2 != -99999.0f) {
            v3 = -99999.0f != a1->f0x18_f32;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_140afc580(uint32_t a1, struct s_140afc580_1 *a2)
{
    struct s_140afc580_33 *v1;
    struct s_140afc580_32 *v2;
    uint32_t v3, v4, v5;
    struct s_144ffa120_0 *v6;
    struct s_140afc580_34 *v7;

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_140afc580_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            if ((void *)v1 == a2) {
                return 0;
            }
        }
    }
    v5 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e52860(v5) == 0), 1)) {
        return 0;
    }
    if (a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144e23920(v5) != 0) {
            return 0;
        }
    }
    v6 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_140afc580_34 *)sub_144ffa120(v6, a2);
    if (v7 == NULL) {
        return 0;
    }
    return sub_144fd5390(v7->f0x50_32);
}

int32_t sub_140afc630(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    return sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x14ce9c19b);
}

void sub_140afc670(struct s_140afc670_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    struct s_140afc670_32 *v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
        a1->f0x1294_32 = v1;
    } else if ((a1->f0x12d9_8 & 1) == 0) {
        sub_140afc6e0(a1, 0);
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0x1294_32 = v2;
    }
    v3 = (struct s_140afc670_32 *)a1->f0x1018_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v3->f0x3b_8 = a2;
    }
    a1->f0x12d8_64 = ((uint32_t)a2 << 8) | (a1->f0x12d8_64 & 0xfffffffffffffeff);
    return;
}

void sub_140afc6e0(struct s_140afc6e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4;
    struct s_140afc6e0_33 *v2;
    void *v5, *v6, *v7;
    struct s_140f980c0_0 *v8;
    struct s_1419f9140_0 *v9;
    uint64_t local_40;
    uint8_t local_38[32];

    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        a1->f0x12d8_64 = (uint8_t)a2 | (a1->f0x12d8_64 & 0xfffffffffffffffe);
        return;
    }
    if ((a1->f0x12d8_8 & 1) != 0) {
        a1->f0x12d8_64 = (uint8_t)a2 | (a1->f0x12d8_64 & 0xfffffffffffffffe);
        return;
    }
    sub_140afc670(a1, 0);
    v1 = a1->f0x0_32;
    a2 = (uint32_t)a2;
    if (v1 == 0x1ffff) {
        a1->f0x12d8_64 = (uint8_t)a2 | (a1->f0x12d8_64 & 0xfffffffffffffffe);
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1->f0x12d8_64 = (uint8_t)a2 | (a1->f0x12d8_64 & 0xfffffffffffffffe);
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        a1->f0x12d8_64 = (uint8_t)a2 | (a1->f0x12d8_64 & 0xfffffffffffffffe);
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        a1->f0x12d8_64 = (uint8_t)a2 | (a1->f0x12d8_64 & 0xfffffffffffffffe);
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = (struct s_140f980c0_0 *)sub_14074ba60(*(uint32_u *)v7);
    if (v8 == NULL) {
        a1->f0x12d8_64 = (uint8_t)a2 | (a1->f0x12d8_64 & 0xfffffffffffffffe);
        return;
    }
    if ((uint8_t)sub_140f980c0(v8, 0x57779727) == 0) {
        a1->f0x12d8_64 = (uint8_t)a2 | (a1->f0x12d8_64 & 0xfffffffffffffffe);
        return;
    }
    local_40 = (uint64_t)v6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1), 0)) {
        v9 = (struct s_1419f9140_0 *)sub_140c7ff90(*(uint32_u *)v7);
        if (v9 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), *(uint16_u *)(((char *)(v6)) + 192), 53, 1, 1, 1, 1, 5);
            v9 = (struct s_1419f9140_0 *)sub_140c7ff90(*(uint32_u *)v7);
            if (v9 == NULL) {
                a1->f0x12d8_64 = (uint8_t)a2 | (a1->f0x12d8_64 & 0xfffffffffffffffe);
                return;
            }
        }
        sub_1419f9140(v9, 1);
    } else {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_142cf62d0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    a1->f0x12d8_64 = (uint8_t)a2 | (a1->f0x12d8_64 & 0xfffffffffffffffe);
    return;
}

int8_t sub_140afc880(uint32_t a1, uint16_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = (int32_t)(a1 << 7) >> 25;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 == 3), 0)) {
            v2 = 1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = !((a2 >> 9) & 1);
    }
    return v2;
}

int8_t sub_140afc8a0(struct s_140afc8a0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_140afc8a0_32 *v1, *v3;
    struct s_140afc8a0_33 *v2;
    uint32_t v4, v5, v6, v10, v13, v14, v15, v19, v20, v22, v33, v38;
    uint64_t v7, v8, v9, v16, v23, v28, v30, v32, v34, v35, v36, v37;
    struct s_140afc8a0_35 *v11;
    struct s_140afc8a0_34 *v12;
    struct s_140afce60_1 *v17;
    struct s_140afc8a0_36 *v18;
    struct s_140afc8a0_37 *v21;
    int32_t v24, v25;
    struct s_140afc8a0_38 *v26;
    struct s_1450caf90_0 *v27;
    uint8_t v29, v31, v39;
    uint8_t local_5d;
    uint8_t local_5c[28];

    *(uint32_u *)local_5c = 0;
    v1 = ((struct s_140afc8a0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)a3 << 3) + 4088)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_140afc8a0_33 *)sub_140afcdc0(a2, v1, 1, local_5c);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1)   == 0), 0)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 0) {
        v3 = ((struct s_140afc8a0_32 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)*(uint32_u *)local_5c << 3))));
        if (v3 == NULL) {
            return 0;
        }
    } else {
        v3 = v1;
    }
    v4 = v2->f0xd0_32;
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    if ((v4 & 0x7ff) != 402) {
        v6 = (int32_t)(v4 << 21) >> 21;
        if (v6 != 207 && v6 != 398) {
            v5 = 0;
        }
    }
    *(uint32_u *)&local_5c[8] = v5;
    v7 = sub_140afccf0(v2);
    v8 = a1->f0x12d8_64;
    if ((uint8_t)v7 != 0) {
        v9 = v8 | 0x2000;
    } else {
        v9 = v8 & 0xffffffffffffdfff;
    }
    a1->f0x12d8_64 = v9;
    *(uint64_u *)&local_5c[12] = a2;
    v10 = a1->f0x0_32;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            v11 = NULL;
        } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v11 = NULL;
        } else {
            v11 = (struct s_140afc8a0_35 *)(v13 * v12->f0x8_32 + v12->f0x0_64);
        }
    }
    v15 = a1->f0x68_32;
    *(ptr_u *)&local_5c[20] = v2;
    local_5d = a3;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        v17 = NULL;
    } else {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v18 == NULL) {
            v17 = NULL;
        } else {
            v19 = v18->f0x30_32;
            v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
            v17 = (struct s_140afce60_1 *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
        }
    }
    v21 = (struct s_140afc8a0_37 *)sub_144f01400(v11->f0x9c_32);
    if (v21 != NULL) {
        v22 = a1->f0x1328_32;
        *(uint32_u *)&local_5c[4] = v21->f0x550_32;
        v23 = VCALL(v1, 16)(v1, v11);
        v24 = a1->f0x132c_32;
        v25 = (uint32_t)v23 == -1 ? (uint32_t)v24 : (uint32_t)v23;
        if (v25 > v24) {
            a1->f0x132c_32 = v25;
        }
        v26 = (struct s_140afc8a0_38 *)sub_140871a00();
        if (v26 != NULL) {
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5c[20]));
            ((struct class_14621da60 *)((struct class_14621da60 *)v26))->ctor(v17, v11, v27, a1->f0x124c_32, v22, v25);
            v28 = VCALL(v3, 12)(v3, *(uint64_u *)&local_5c[12]);
            if (((uint8_t)*(uint32_u *)&local_5c[8] | (uint8_t)v28) != 0) {
                v29 = 0;
            } else {
                v30 = VCALL(v3, 13)(v3);
                v29 = (uint8_t)v30 ^ 1;
            }
            v26->f0x1e3_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
            v26->f0x1e2_8 = v29;
            v31 = local_5d;
            v26->f0x1c4_32 = v3->f0x10_32;
            v26->f0x1e4_8 = v31;
            v26->f0x1e5_8 = v3->f0x1a_8;
            v32 = VCALL(v3, 13)(v3);
            v33 = *(uint32_u *)&local_5c[4];
            v26->f0x1e1_8 = v32;
            v26->f0x1d4_32 = v33;
            v34 = VCALL(v3, 24)(v3);
            if ((((uint8_t)v34 ^ 1) | v31) == 0) {
                v35 = VCALL(v3, 13)(v3);
                v34 = (v35 & 0xffffffffffffff00) | ((uint8_t)v35 ^ 1);
            }
            v26->f0x1e7_8 = v34;
            v36 = VCALL(v3, 25)(v3);
            if ((((uint8_t)v36 ^ 1) | v31) == 0) {
                v37 = VCALL(v3, 13)(v3);
                v36 = (v37 & 0xffffffffffffff00) | ((uint8_t)v37 ^ 1);
            }
            v26->f0x1e8_8 = v36;
            v38 = v3->f0x14_32;
            if (v38 != 0) {
                v26->f0x1c0_32 = v38;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 0) {
                v26->f0xb0_64 = (uint64_t)v1;
            }
            if (a1->f0x12c3_8 == 1) {
                sub_1456ed1a0(((struct s_14025f410_34 *)(v26)), ((char *)((void *)a1)) + 4208);
            }
            sub_140afd070(a1->f0x0_32, v26, v27, v3->f0x10_32);
            sub_140871790(v11->f0x9c_32, v26);
        }
    }
    if ((uint8_t)sub_140afcd10(a1->f0x0_32) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3)   == 0) goto L_b32;
    }
    *(uint8_t *)(((char *)(sub_144e371c0(v11->f0x9c_32))) + 98) = 1;
L_b32:
    v39 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 23))(v3);
    a1->f0x12d8_64 = (a1->f0x12d8_64 & 0xfffffffffffffffb) + ((uint64_t)v39 << 2);
    if (v39 != 0) {
        sub_142cc3f00(a1);
    } else {
        sub_140afcd60(a1);
    }
    return 1;
}

int8_t sub_140afcce0(struct s_140afcce0_0 *a1)
{
    return a1->f0x19_8;
}

int8_t sub_140afccf0(struct s_140afccf0_0 *a1)
{
    if (__builtin_expect(!!((a1->f0xd0_32 & 0x7ff) == 361), 0)) {
        return a1->f0x4d0_32 != 0;
    }
    return 0;
}

int32_t sub_140afcd10(uint32_t a1)
{
    struct s_140afcd10_32 *v1;
    struct s_140079270_0 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (uint8_t)(uint64_t)v2;
    } else {
        v4 = sub_144eea730(v2, 1, 0);
        v3 = (uint8_t)v4 ^ 1;
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & v3);
}

void sub_140afcd60(struct s_140afcd60_0 *a1)
{
    struct s_140afcd60_32 *v1;
    struct s_14178ee90_0 *v2;

    if (__builtin_expect(!!(a1->f0x12c4_8 == 1), 0)) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = (struct s_14178ee90_0 *)sub_1454dcdb0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + 156));
        if (v2 != NULL) {
            sub_14178ee90(v2, 0x57779727, 0);
        }
        a1->f0x12c4_8 = 0;
    }
    return;
}

void *sub_140afcdc0(uint64_t a1, struct s_140afcdc0_1 *a2, uint8_t a3, void *a4)
{
    uint16_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    *(uint32_u *)a4 = 0xffffffff;
    if (a2 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        return ((void *)(VCALL(a2, 20)(a2, a1)));
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   == 0), 0)) {
        return ((void *)(VCALL(a2, 20)(a2, a1)));
    }
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)(a2->f0x8_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b8;
        v5 = (void *)VCALL(v4, 20)(v4, a1);
        if (v5 != NULL) {
            *(uint32_u *)a4 = v2;
            return v5;
        }
        v3 = a2->f0x10_16;
    continue_b8:
        v2 = v2 + 1;
        if (v2 >= v3) {
            return NULL;
        }
    }
}

struct class_14621da60 *class_14621da60::ctor(struct s_14003d350_38 *a2, void *a3, struct s_1400016d0_33 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10;
    uint8_t v5;
    struct s_140afce60_32 *v6;
    struct s_140afce60_33 *v9;
    uint64_t v11, v14;
    float v12, v13;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14621da60_vtbl *)((void *)&g_14621da60));
    this->f0xa0_32 = 0x1ffff;
    if (a2 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = a2->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    this->f0xa0_32 = v4;
    this->f0xa4_32 = 0x1ffff;
    if (a3 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = (uint32_t)(((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    this->f0xa4_32 = v8;
    this->f0xa8_64 = (uint64_t)a4;
    if (a4 != NULL) {
        sub_1450caf90(a4, ((char *)((void *)this)) + 168);
    }
    this->f0xb0_64 = 0;
    this->f0xb8_16 = 0;
    this->f0xba_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    this->f0x100_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    this->f0x128_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 410) = v256(0, 0, 0, 0);
    this->f0x1c4_32 = 0xffffffff;
    this->f0x1c8_32 = v1;
    this->f0x1d8_32 = v2;
    this->f0x1dc_64 = 0;
    this->f0x1e1_64 = 0;
    this->f0x10_32 = 10;
    this->f0x3c_32 = v3;
    this->f0x1c0_32 = *(uint32_u *)&g_149c3a988;
    this->f0x1cc_32 = *(uint32_u *)&g_149c3a954;
    v11 = *(uint64_u *)&g_146df5b88;
    v12 = *(float_u *)&g_149c3a95c;
    v13 = *(float_u *)&g_149c3a958;
    v14 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
    *(uint64_u *)&g_146df5b88 = v14;
    this->f0x1d0_f32 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), (v12 - v13) * 3.051851e-5f, v13);
    return this;
}

void sub_140afd070(uint32_t a1, struct s_140afd070_1 *a2, void *a3, uint32_t a4)
{
    struct s_140afd070_33 *v1;
    struct s_140afd070_32 *v2;
    uint32_t v3, v4, v5, v9;
    struct s_140afd070_34 *v6;
    uint8_t v7, v8, v10;
    struct s_140afd070_35 *v11;
    uint8_t local_118[190];

    if (a1 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_140afd070_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    v5 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72540(v5) != 0), 0)) {
        return;
    }
    v6 = (struct s_140afd070_34 *)sub_144e23bb0(v5);
    if (v6 == NULL) {
        return;
    }
    if ((v6->f0x10_32 & 5) != 1) {
        return;
    }
    if (a4 > 5) {
        v7 = 0;
        v8 = 1;
        v9 = 0;
        v10 = 0;
    } else {
        switch ((uint64_t)a4) {
        case 0:
            v7 = 0;
            v8 = 0;
            v9 = 13;
            v10 = 1;
            break;
        case 1: case 2:
            v7 = 1;
            v9 = 4;
            v8 = 0;
            v10 = 0;
            break;
        case 3:
            v9 = 2;
            v7 = 0;
            v8 = 0;
            v10 = 0;
            break;
        case 4:
            v9 = 3;
            v7 = 0;
            v8 = 0;
            v10 = 0;
            break;
        case 5:
            v9 = 1;
            v7 = 0;
            v8 = 0;
            v10 = 0;
            break;
        default:
            __unreachable();
        }
    }
    sub_141134ca0(((struct s_141134ca0_0 *)(local_118)));
    *(uint32_u *)&local_118[184] = 0;
    *(uint32_u *)&local_118[176] = 1;
    *(uint8_t *)&local_118[189] = 1;
    if (v7 != 0) {
        v11 = (struct s_140afd070_35 *)sub_1406568d0(v1->f0x9c_32);
        if (v11 != NULL) {
            *(uint32_u *)&local_118[128] = v11->f0x40_32;
        }
    }
    ((struct class_14621da60 *)((struct class_14621da60 *)a2))->vf109(v1, ((struct s_141b9e4d0_2 *)(local_118)));
    if (v8 == 0) {
        *(uint32_u *)&local_118[152] = v9;
    } else {
        VCALL(a3, 59)(a3, v1, local_118);
    }
    if ((v10 & (*(uint32_u *)&local_118[156] == 0)) == 1) {
        *(uint32_u *)&local_118[156] = 49;
    }
    sub_141187220(((struct s_140e5e5d0_1 *)(local_118)), v1->f0x9c_32);
    a2->f0x1e6_8 = 1;
    return;
}

int32_t class_14634e7e0::vf12(struct s_140afd230_1 *a2)
{
    void *v1, *v7, *v9;
    uint32_t v2, v3, v5, v6;
    struct s_140afd230_32 *v4;
    uint64_t v8;
    struct s_140afd230_33 *v10;
    uint16_t v11;
    uint8_t local_68[44];

    v1 = (void *)a2->f0x108_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)v1;
        if (v3 == 0x1ffff) {
            v2 = 0;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v2 = 0;
            } else if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v2 = 0;
            } else {
                v7 = (void *)v4->f0x0_64;
                if (v7 == NULL) {
                    v2 = 0;
                } else {
                    v8 = v5 * v4->f0x8_32;
                    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
                    sub_140afd330(this, a2, ((struct s_1401013c0_1 *)(local_68)));
                    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_68))) == 0) {
                        v2 = 0;
                    } else {
                        v9 = ((char *)(v7)) + v8;
                        if ((uint64_t)v9 == ((uint64_t)(sub_144f200a0(*(uint32_u *)&local_68[40])))) {
                            v2 = 0;
                        } else {
                            v10 = (struct s_140afd230_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v9)) + 156));
                            if (__builtin_expect(!!(v10 != NULL), 0)) {
                                v11 = v10->f0x10_32;
                                if (((uint8_t)v11 & 0x20) == 0 || v10->f0x898_64 == 0) {
                                    v2 = 0;
                                } else {
                                    v2 = (v10->f0x8e8_64 == 0) | !((v11 >> 11) & 1);
                                }
                            } else {
                                v2 = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    return v2;
}

void sub_140afd330(struct class_14634e7e0 *a1, struct s_140afd330_1 *a2, struct s_140afd330_2 *a3)
{
    uint32_t v1, v4, v5;
    struct s_140afd330_34 *v2;
    struct s_140afd330_33 *v3;
    struct s_140afd330_32 *v6;
    struct s_140afd330_35 *v7;
    struct s_140afd330_36 *v8;
    uint128_t v9;
    uint128_t local_38;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_140afd330_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_145224ba0(a3, ((struct s_1400016d0_33 *)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), a1->f0x28_32))), 0);
    v6 = (struct s_140afd330_32 *)a2->f0x108_64;
    v7 = (struct s_140afd330_35 *)sub_144f200a0(a3->f0x28_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_144e238f0(v7->f0x9c_32) == 0) {
            if (a1->f0x53_8 != 1 || (v6->f0xf82_8 & 1) == 0) {
                v8 = (struct s_140afd330_36 *)sub_144f200a0(v6->f0xf18_32);
                if (v8 != NULL) {
                    if ((uint8_t)sub_144e238f0(v8->f0x9c_32) != 0) {
                        a3->f0xd_64 = v6->f0xefd_64;
                        *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)v6)) + 3824);
                        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a3)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)v6)) + 3848)));
                        a3->f0x30_64 = v6->f0xf20_64;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145311e80(a3) == 0), 0)) {
        if ((*(uint8_t *)(a2->f0x108_64 + 4832) & 2) != 0) {
            v9 = *(uint128_t *)(((char *)(sub_144f01400(v2->f0x9c_32))) + 1376);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
                local_38 = v9;
                sub_145338810(a3, &local_38);
            }
        }
    }
    return;
}

void sub_140afd4b0(struct s_142cf7900_1 *a1, struct s_142cf7900_0 *a2, int64_t a3, void *a4)
{
    uint64_t v1, v3, v9, v10, v11, v12, v15, v27, v28, v29, v30, v33, v41, v43, v64, v65, v90, v200, v221,
        v225, v228, v229, v230, v231, v234, v254;
    struct s_142cf7900_0 *v2, *v44, *v161, *v216, *v218, *v219;
    int64_t v4, v5, v40;
    void *v6, *v16, *v17, *v18, *v21, *v22, *v23, *v24, *v34, *v35, *v36, *v37, *v38, *v39, *v42, *v45,
        *v46, *v66, *v67, *v68, *v75, *v76, *v89, *v91, *v92, *v99, *v100, *v113, *v114, *v115, *v116,
        *v153, *v154, *v168, *v170, *v184, *v185, *v186, *v201, *v202, *v203, *v220, *v235, *v236, *v237,
        *v245, *v255;
    struct s_14048cb70_1 *v7;
    struct s_140afd4b0_38 *v8;
    bool v13, v31, v232;
    uint32_t v14, v32, v233;
    struct s_140afd4b0_40 *v19;
    struct s_140afd4b0_41 *v20;
    struct s_14048cb70_1 *v25;
    struct s_140afd4b0_42 *v26;
    uint128_t v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v69, v70,
        v71, v72, v73, v74, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v93, v94, v95,
        v96, v97, v98, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v155, v156, v157, v158, v159, v160, v162, v163, v164, v165, v166, v167, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v238, v239, v240, v241, v242, v243, v244, v246, v247, v248, v249, v250, v251;
    float v63;
    struct s_144fa06b0_0 *v135;
    struct s_144fa06b0_0 *v169;
    struct s_142cf7900_0 *v183;
    struct s_142cf7900_0 *v199;
    struct s_142cf7900_1 *v217;
    struct s_142cf7900_1 *v222;
    struct s_140afd4b0_33 *v223, *v252;
    struct s_140afd4b0_34 *v224;
    struct s_14048cb70_1 *v226;
    struct s_140afd4b0_35 *v227;
    struct s_14048cb70_1 *v253;
    struct s_14048cb70_1 *v256;
    struct s_140afd4b0_37 *v257;
    uint64_t local_150;
    uint8_t local_148[80];
    uint8_t local_f8[32];
    uint8_t local_d8[21];
    uint8_t local_c0[32];
    uint8_t local_98[32];
    uint128_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    *(ptr_u *)&local_148[48] = a4;
    if ((int64_t)v1 > 3695) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1 >> 4, 0x2492492492492493);
            *(ptr_u *)&local_148[32] = a2;
            *(ptr_u *)&local_148[24] = a1;
            v4 = v3 >> 1;
            if (a3 < 1) {
                *(uint64_u *)&local_148[40] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                for (;;) {
                    v5 = v4 - 1;
                    v6 = ((char *)((void *)a1)) + v5 * 112;
                    *(v256_u *)local_f8 = *(v256_u *)v6;
                    sub_145072400(((struct s_1400ff690_0 *)(local_d8)), ((struct s_1404e9720_34 *)(((char *)(v6)) + 32)));
                    *(uint64_u *)local_98 = 0;
                    v7 = ((struct s_14010fb80_33 *)(*(ptr_u *)(((char *)(v6)) + 96)));
                    if (v7 == NULL) goto continue_b115;
                    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                    v9 = v8->f0x20_64;
                    for (;;) {
                        if (__builtin_expect(!!((uint32_t)v9 == 0x1fffe), 0)) {
                            __trap("bp");
                        }
                        v10 = (uint64_t)(uint32_t)v9 << 2;
                        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
                        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
                        v13 = v9 == v12;
                        if (v9 != v12) {
                            v9 = v13 ? v9 : v12;
                        } else {
                            break;
                        }
                    }
                    v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                    v15 = v8->f0x28_64 + v10;
                    *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                    v16 = (void *)v8->f0x0_64;
                    if (v16 == NULL) {
                        __trap("bp");
                    }
                    v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                    if (v8->f0x18_64 != 0) {
                        sub_14004c030(v8, v17);
                    }
                    *(uint64_u *)v17 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_148[40] == 0) {
                        *(uint32_u *)(((char *)(v17)) + 8) = 0;
                    }
                    *(uint64_u *)(((char *)(v17)) + 12) = 0x1ffff0001ffff;
                    *(uint32_u *)(((char *)(v17)) + 20) = 0x1ffff;
                    v18 = ((char *)(v17)) + 24;
                    *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfc;
                    *(ptr_u *)local_98 = v17;
                    sub_14048cb70(((struct s_14011c6a0_32 *)(v17)), v7);
                continue_b115:
                    a1 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[24]));
                    sub_142cf7600(a1, v5, v3, ((uint64_t)(local_f8)), *(uint64_u *)&local_148[48]);
                    sub_1452a2430(local_98);
                    if (v4 > 1) {
                        v4 = v5;
                    } else {
                        break;
                    }
                }
                if ((int64_t)(*(uint64_u *)&local_148[32] - (uint64_t)a1) < 113) {
                    return;
                }
                v19 = ((struct s_140afd4b0_40 *)(*(ptr_u *)&local_148[24]));
                v20 = ((struct s_140afd4b0_41 *)(*(ptr_u *)&local_148[24]));
                v21 = ((char *)((void *)v19)) + 32;
                v22 = ((char *)((void *)v19)) + 56;
                for (;;) {
                    v23 = *(ptr_u *)&local_148[32];
                    v24 = ((char *)(v23)) - 80;
                    *(v256_u *)local_f8 = *(v256_u *)(((char *)(v23)) - 112);
                    sub_145072400(((struct s_1400ff690_0 *)(local_d8)), ((struct s_1404e9720_34 *)(v24)));
                    *(uint64_u *)local_98 = 0;
                    v25 = ((struct s_14010fb80_33 *)(*(ptr_u *)(((char *)(v23)) - 16)));
                    if (v25 == NULL) goto continue_b130;
                    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                    v27 = v26->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v27 == 0x1fffe) {
                            __trap("bp");
                        }
                        v28 = (uint64_t)(uint32_t)v27 << 2;
                        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
                        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
                        v31 = v27 == v30;
                        if (v27 != v30) {
                            v27 = v31 ? v27 : v30;
                        } else {
                            break;
                        }
                    }
                    v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                    v33 = v26->f0x28_64 + v28;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
                    v34 = (void *)v26->f0x0_64;
                    if (v34 == NULL) {
                        __trap("bp");
                    }
                    v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
                    if (v26->f0x18_64 != 0) {
                        sub_14004c030(v26, v35);
                    }
                    *(uint64_u *)v35 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_148[40] == 0) {
                        *(uint32_u *)(((char *)(v35)) + 8) = 0;
                    }
                    *(uint64_u *)(((char *)(v35)) + 12) = 0x1ffff0001ffff;
                    *(uint32_u *)(((char *)(v35)) + 20) = 0x1ffff;
                    v36 = ((char *)(v35)) + 24;
                    *(uint8_t *)v36 = *(uint8_t *)v36 & 0xfc;
                    *(ptr_u *)local_98 = v35;
                    sub_14048cb70(((struct s_14011c6a0_32 *)(v35)), v25);
                continue_b130:
                    v37 = *(ptr_u *)&local_148[32];
                    v38 = ((char *)(v37)) - 112;
                    v39 = ((char *)(v37)) - 16;
                    *(v256_u *)v38 = *(v256_u *)v20;
                    *(uint64_u *)(((char *)(v23)) - 67) = v19->f0x2d_64;
                    *(uint128_t *)v24 = *(uint128_t *)v21;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v37)) - 56)), ((struct s_1400028d0_0 *)(v22)));
                    *(uint64_u *)(((char *)(v37)) - 32) = v20->f0x50_64;
                    sub_1452a3c20(v39, ((struct s_14010fb80_33 *)(v20->f0x60_64)));
                    v40 = (uint64_t)v38 - (uint64_t)v20;
                    sub_142cf7600(v20, 0, (v40 >> 4) * 7905747460161236407, ((uint64_t)(local_f8)), *(uint64_u *)&local_148[48]);
                    sub_1452a2430(local_98);
                    *(ptr_u *)&local_148[32] = v38;
                    if (v40 <= 112) {
                        return;
                    }
                }
            }
            v41 = v4 * 112;
            *(uint64_u *)&local_148[72] = a3;
            v42 = ((char *)((void *)a2)) - 112;
            *(ptr_u *)&local_98[24] = v2;
            v43 = (uint64_t)v42 - (uint64_t)a1;
            v44 = ((struct s_142cf7600_32 *)(((char *)((void *)a1)) + v41));
            *(uint64_u *)&local_148[40] = v41;
            if ((int64_t)v43 < 4481) {
                v45 = ((char *)((void *)v44)) + 32;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v45)), local_f8);
                v46 = ((char *)((void *)a1)) + 32;
                v47 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v46)), local_148);
                v50 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)))) {
                    sub_142cf7900(v44, ((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[24])));
                }
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) - 80)), local_f8);
                v53 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v45)), local_148);
                v56 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))))) goto L_b30;
                sub_142cf7900(((struct s_142cf7600_32 *)(v42)), v44);
                sub_144fa06a0(((struct s_1401013c0_1 *)(v45)), local_f8);
                v59 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v46)), local_148);
                v62 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                *(uint64_u *)&local_148[56] = *(uint64_u *)&local_148[24];
                v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
            } else {
                v64 = ((v43 >> 4) * 0x6db6db6db6db6db7 + 1) >> 3;
                v65 = v64 * 112;
                v66 = ((char *)((void *)a1)) + v65;
                v67 = ((char *)(v66)) + 32;
                *(ptr_u *)&local_148[56] = v66;
                local_150 = (uint64_t)v67;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v67)), local_f8);
                v68 = ((char *)((void *)a1)) + 32;
                v69 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v68)), local_148);
                v72 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)))) {
                    sub_142cf7900(((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[56])), a1);
                }
                v75 = ((char *)((void *)a1)) + v64 * 224;
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v75)) + 32)), local_f8);
                v76 = *(ptr_u *)&local_148[48];
                v77 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v76);
                v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(local_150)), local_148);
                v80 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)v76);
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)))) {
                    sub_142cf7900(((struct s_142cf7600_32 *)(v75)), ((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[56])));
                    sub_144fa06a0(((struct s_1401013c0_1 *)(local_150)), local_f8);
                    v83 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v76);
                    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v68)), local_148);
                    v86 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)v76);
                    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)))) {
                        sub_142cf7900(((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[56])), ((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[24])));
                    }
                }
                v89 = ((char *)((void *)v44)) + 32;
                *(ptr_u *)&local_98[16] = v89;
                v90 = v64 * 0xffffffffffffff90;
                v91 = ((char *)((void *)v44)) + v90;
                *(ptr_u *)&local_148[64] = v91;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v89)), local_f8);
                v92 = ((char *)(v91)) + 32;
                v93 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v76);
                v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v92)), local_148);
                v96 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)v76);
                v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)))) {
                    sub_142cf7900(v44, ((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[64])));
                }
                v99 = ((char *)((void *)v44)) + v65;
                sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)(v99)) + 32)), local_f8);
                v100 = *(ptr_u *)&local_148[48];
                v101 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v100);
                v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_98[16])), local_148);
                v104 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)v100);
                v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)))), 1)) {
                    sub_142cf7900(((struct s_142cf7600_32 *)(v99)), v44);
                    sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_98[16])), local_f8);
                    v107 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v100);
                    v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v92)), local_148);
                    v110 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)v100);
                    v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)))) {
                        sub_142cf7900(v44, ((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[64])));
                    }
                }
                v113 = ((char *)(v42)) + v90;
                v114 = ((char *)(v113)) + 32;
                v115 = ((char *)(v42)) + v64 * 0xffffffffffffff20;
                *(ptr_u *)&local_148[64] = v115;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v114)), local_f8);
                v116 = ((char *)(v115)) + 32;
                v117 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v100);
                v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v116)), local_148);
                v120 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)v100);
                v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)))) {
                    sub_142cf7900(((struct s_142cf7600_32 *)(v113)), ((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[64])));
                }
                sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_148[32] - 80)), local_f8);
                a4 = *(ptr_u *)&local_148[48];
                v123 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v124 = v_shuffle32x4(v_fmul32x4(v123, v123), 0, 0, 1, 2, 7);
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v114)), local_148);
                v126 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v127 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)))) {
                    sub_142cf7900(((struct s_142cf7600_32 *)(v42)), ((struct s_142cf7600_32 *)(v113)));
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v114)), local_f8);
                    v129 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                    v130 = v_shuffle32x4(v_fmul32x4(v129, v129), 0, 0, 1, 2, 7);
                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    sub_144fa06a0(((struct s_1401013c0_1 *)(v116)), local_148);
                    v132 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                    v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
                    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7)))) {
                        sub_142cf7900(((struct s_142cf7600_32 *)(v113)), ((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[64])));
                    }
                }
                v135 = ((struct s_1401013c0_1 *)(*(ptr_u *)&local_98[16]));
                sub_144fa06a0(v135, local_f8);
                v136 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(local_150)), local_148);
                v139 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v140 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)))) {
                    sub_142cf7900(v44, ((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[56])));
                }
                sub_144fa06a0(((struct s_1401013c0_1 *)(v114)), local_f8);
                v142 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v143 = v_shuffle32x4(v_fmul32x4(v142, v142), 0, 0, 1, 2, 7);
                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                sub_144fa06a0(v135, local_148);
                v145 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
                v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7))))) goto L_b30;
                sub_142cf7900(((struct s_142cf7600_32 *)(v113)), v44);
                sub_144fa06a0(v135, local_f8);
                v148 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
                v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(local_150)), local_148);
                v62 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v63 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)));
            }
            v151 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7))) > v63) {
                sub_142cf7900(v44, ((struct s_142cf7600_32 *)(*(uint64_u *)&local_148[56])));
            }
        L_b30:
            while ((uint64_t)v44 > *(uint64_u *)&local_148[24]) {
                v153 = ((char *)((void *)v44)) - 80;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v153)), local_f8);
                v154 = ((char *)((void *)v44)) + 32;
                v155 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v154)), local_148);
                v158 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
                v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)))) break;
                v161 = ((struct s_142cf7600_32 *)(((char *)((void *)v44)) - 112));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v154)), local_f8);
                v162 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v163 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v153)), local_148);
                v165 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7)))) break;
                v44 = v161;
            }
            v168 = ((char *)((void *)v44)) + 32;
            v169 = (struct s_144fa06b0_0 *)(*(uint64_u *)&local_148[24] + *(uint64_u *)&local_148[40] + 144);
            do {
                v170 = ((char *)((void *)v169)) - 32;
                local_150 = (uint64_t)v170;
                if ((uint64_t)v170 >= *(uint64_u *)&local_148[32]) break;
                sub_144fa06a0(v169, local_f8);
                v171 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
                v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v168)), local_148);
                v174 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
                v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)))) break;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v168)), local_f8);
                v177 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)a4);
                v178 = v_shuffle32x4(v_fmul32x4(v177, v177), 0, 0, 1, 2, 7);
                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                sub_144fa06a0(v169, local_148);
                v180 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                v169 = ((struct s_1401013c0_1 *)(((char *)((void *)v169)) + 112));
            } while (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7)))));
            v183 = (struct s_142cf7900_0 *)local_150;
            v2 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[32]));
            a2 = v44;
            for (;;) {
                *(ptr_u *)&local_148[40] = v44;
                if (__builtin_expect(!!((uint64_t)v183 < (uint64_t)v2), 1)) {
                    v184 = ((char *)((void *)a2)) + 32;
                    for (;;) {
                        sub_144fa06a0(((struct s_1401013c0_1 *)(v184)), local_f8);
                        v185 = *(ptr_u *)&local_148[48];
                        v186 = ((char *)((void *)v183)) + 32;
                        v187 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v185);
                        v188 = v_shuffle32x4(v_fmul32x4(v187, v187), 0, 0, 1, 2, 7);
                        v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                        sub_144fa06a0(((struct s_1401013c0_1 *)(v186)), local_148);
                        v190 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)v185);
                        v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
                        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7))))) {
                            sub_144fa06a0(((struct s_1401013c0_1 *)(v186)), local_f8);
                            v193 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v185);
                            v194 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
                            v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                            sub_144fa06a0(((struct s_1401013c0_1 *)(v184)), local_148);
                            v196 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)v185);
                            v197 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
                            v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7)))) break;
                            v199 = (struct s_142cf7900_0 *)local_150;
                            if ((void *)v183 == v199) {
                                local_150 = (uint64_t)v199 + 112;
                            } else {
                                sub_142cf7900(v199, v183);
                                local_150 = (uint64_t)v199 + 112;
                            }
                        }
                        v183 = ((struct s_142cf7600_32 *)(((char *)((void *)v183)) + 112));
                        if ((uint64_t)v183 >= (uint64_t)v2) break;
                    }
                }
                v200 = *(uint64_u *)&local_148[24];
                v44 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[40]));
                if ((uint64_t)v44 > v200) {
                    do {
                        v201 = ((char *)((void *)v44)) - 80;
                        *(ptr_u *)&local_148[40] = ((char *)((void *)v44)) - 112;
                        sub_144fa06a0(((struct s_1401013c0_1 *)(v201)), local_f8);
                        v202 = *(ptr_u *)&local_148[48];
                        v203 = ((char *)((void *)a2)) + 32;
                        v204 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v202);
                        v205 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
                        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
                        sub_144fa06a0(((struct s_1401013c0_1 *)(v203)), local_148);
                        v207 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)v202);
                        v208 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
                        v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7))))) {
                            sub_144fa06a0(((struct s_1401013c0_1 *)(v203)), local_f8);
                            v210 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v202);
                            v211 = v_shuffle32x4(v_fmul32x4(v210, v210), 0, 0, 1, 2, 7);
                            v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                            sub_144fa06a0(((struct s_1401013c0_1 *)(v201)), local_148);
                            v213 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)v202);
                            v214 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
                            v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7)))) {
                                v2 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[32]));
                                v200 = *(uint64_u *)&local_148[24];
                                goto L_b62;
                            }
                            v216 = ((struct s_142cf7600_32 *)(((char *)((void *)a2)) - 112));
                            if (v44 == a2) {
                                a2 = v216;
                                v44 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[40]));
                                v2 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[32]));
                            } else {
                                v44 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[40]));
                                sub_142cf7900(v216, v44);
                                a2 = v216;
                                v2 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[32]));
                            }
                        } else {
                            v44 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[40]));
                            v2 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[32]));
                        }
                        v200 = *(uint64_u *)&local_148[24];
                    } while ((uint64_t)v44 > v200);
                }
            L_b62:
                if ((void *)v183 == v2 && (uint64_t)v44 == v200) break;
                if ((uint64_t)v44 == v200) {
                    v217 = (struct s_142cf7900_1 *)local_150;
                    if ((void *)v217 != v183) {
                        sub_142cf7900(a2, v217);
                        v217 = (struct s_142cf7900_1 *)local_150;
                    }
                    local_150 = (uint64_t)v217 + 112;
                    sub_142cf7900(a2, v183);
                    v183 = ((struct s_142cf7600_32 *)(((char *)((void *)v183)) + 112));
                    a2 = ((struct s_142cf7600_32 *)(((char *)((void *)a2)) + 112));
                } else {
                    v218 = ((struct s_142cf7600_32 *)(((char *)((void *)v44)) - 112));
                    if ((void *)v183 == v2) {
                        v219 = ((struct s_142cf7600_32 *)(((char *)((void *)a2)) - 112));
                        if (v44 != a2) {
                            sub_142cf7900(v218, v219);
                        }
                        v220 = (void *)(local_150 - 112);
                        local_150 = (uint64_t)v220;
                        sub_142cf7900(v219, ((struct s_142cf7600_32 *)(v220)));
                        a2 = v219;
                    } else {
                        sub_142cf7900(v183, v218);
                        v183 = ((struct s_142cf7600_32 *)(((char *)((void *)v183)) + 112));
                    }
                    v44 = v218;
                }
            }
            v221 = *(uint64_u *)&local_148[72];
            a1 = (struct s_142cf7900_1 *)local_150;
            a3 = (v221 >> 2) + (v221 >> 1);
            if ((int64_t)((uint64_t)a2 - v200) >= (int64_t)(*(uint64_u *)&local_98[24] - (uint64_t)a1)) {
                a4 = *(ptr_u *)&local_148[48];
                sub_140afd4b0(a1, v2, a3, a4);
                a1 = ((struct s_142cf7600_32 *)(*(ptr_u *)&local_148[24]));
                v2 = a2;
                v222 = a1;
            } else {
                a4 = *(ptr_u *)&local_148[48];
                sub_140afd4b0(((struct s_142cf7600_32 *)(v200)), a2, a3, a4);
                a2 = v2;
                v222 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 3695);
        a1 = v222;
    }
    *(ptr_u *)&local_148[32] = a2;
    local_150 = (uint64_t)a1;
    if ((void *)a1 == a2) {
        return;
    }
    v223 = (struct s_140afd4b0_33 *)(local_150 + 112);
    if ((uint64_t)v223 == *(uint64_u *)&local_148[32]) {
        return;
    }
    v224 = (struct s_140afd4b0_34 *)local_150;
    v225 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_148[24] = ((char *)((void *)v224)) + 32;
    *(uint64_u *)&local_148[72] = 112;
    *(uint64_u *)&local_98[24] = v225 + 5192;
    do {
        *(v256_u *)local_f8 = *(v256_u *)v223;
        sub_145072400(((struct s_1400ff690_0 *)(local_d8)), ((struct s_1404e9720_34 *)(((char *)((void *)v224)) + 144)));
        *(uint64_u *)local_98 = 0;
        v226 = (struct s_14048cb70_1 *)v224->f0xd0_64;
        if (v226 != NULL) {
            v227 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
            v228 = v227->f0x20_64;
            for (;;) {
                if ((uint32_t)v228 == 0x1fffe) {
                    __trap("bp");
                }
                v229 = (uint64_t)(uint32_t)v228 << 2;
                v230 = (*(uint32_u *)(v227->f0x28_64 + v229) & 0x1ffff) | (v228 & 0xffffffff00000000);
                v231 = atomic_cas64((uint64_t)&v227->f0x20_64, v228, v230);
                v232 = v228 == v231;
                if (v228 != v231) {
                    v228 = v232 ? v228 : v231;
                } else {
                    break;
                }
            }
            v233 = atomic_add32((uint64_t)&v227->f0x10_32, 1);
            v234 = v227->f0x28_64 + v229;
            *(uint32_u *)v234 = *(uint32_u *)v234 | v227->f0x30_32;
            v235 = (void *)v227->f0x0_64;
            if (v235 == NULL) {
                __trap("bp");
            }
            v236 = ((char *)(v235)) + v227->f0x8_32 * (uint32_t)v228;
            if (v227->f0x18_64 != 0) {
                sub_14004c030(v227, v236);
            }
            *(uint64_u *)v236 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_98[24] == 0) {
                *(uint32_u *)(((char *)(v236)) + 8) = 0;
            }
            *(uint64_u *)(((char *)(v236)) + 12) = 0x1ffff0001ffff;
            *(uint32_u *)(((char *)(v236)) + 20) = 0x1ffff;
            v237 = ((char *)(v236)) + 24;
            *(uint8_t *)v237 = *(uint8_t *)v237 & 0xfc;
            *(ptr_u *)local_98 = v236;
            sub_14048cb70(((struct s_14011c6a0_32 *)(v236)), v226);
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(local_d8)), local_148);
        v238 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
        v239 = v_shuffle32x4(v_fmul32x4(v238, v238), 0, 0, 1, 2, 7);
        v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
        sub_144fa06a0(((struct s_1401013c0_1 *)(*(uint64_u *)&local_148[24])), &local_78);
        v241 = local_78;
        *(ptr_u *)&local_148[40] = v223;
        v242 = v_fsub32x4(v241, *(uint128_u *)a4);
        v243 = v_shuffle32x4(v_fmul32x4(v242, v242), 0, 0, 1, 2, 7);
        v244 = v_fadd32x4(v_shuffle32x4(v243, v243, 0, 2, 4, 6), v_shuffle32x4(v243, v243, 1, 3, 5, 7));
        if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7)))))) {
            v223 = (struct s_140afd4b0_33 *)local_150;
            v254 = *(uint64_u *)&local_148[72];
            do {
                v255 = ((char *)((void *)v223)) + v254;
                *(v256_u *)v255 = *(v256_u *)(((char *)(v255)) - 112);
                *(uint128_t *)(((char *)(v255)) + 32) = *(uint128_t *)(((char *)(v255)) - 80);
                *(uint64_u *)(((char *)(v255)) + 45) = *(uint64_u *)(((char *)(v255)) - 67);
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v255)) + 56)), ((struct s_1400028d0_0 *)(((char *)(v255)) - 56)));
                v256 = ((struct s_14010fb80_33 *)(*(ptr_u *)(((char *)(v255)) - 16)));
                *(uint64_u *)(((char *)(v255)) + 80) = *(uint64_u *)(((char *)(v255)) - 32);
                sub_1452a3c20(((char *)(v255)) + 96, v256);
                v254 = v254 - 112;
            } while (v254 != 0);
            v257 = ((struct s_1400f9050_43 *)(*(ptr_u *)&local_148[24]));
            a4 = *(ptr_u *)&local_148[48];
            v224 = ((struct s_140afd4b0_34 *)(*(ptr_u *)&local_148[40]));
            *(v256_u *)v223 = *(v256_u *)local_f8;
            v257->f0xd_64 = *(uint64_u *)&local_d8[13];
            *(uint128_t *)v257 = *(uint128_t *)local_d8;
        } else {
            for (;;) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(local_d8)), local_148);
                v245 = ((char *)((void *)v223)) - 80;
                v246 = v_fsub32x4(*(uint128_t *)local_148, *(uint128_u *)a4);
                v247 = v_shuffle32x4(v_fmul32x4(v246, v246), 0, 0, 1, 2, 7);
                v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
                sub_144fa06a0(((struct s_1401013c0_1 *)(v245)), &local_78);
                v249 = v_fsub32x4(local_78, *(uint128_u *)a4);
                v250 = v_shuffle32x4(v_fmul32x4(v249, v249), 0, 0, 1, 2, 7);
                v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7))))) break;
                v252 = ((struct s_140afd4b0_33 *)(((char *)((void *)v223)) - 112));
                *(v256_u *)v223 = *(v256_u *)v252;
                *(uint128_t *)(((char *)((void *)v223)) + 32) = *(uint128_t *)v245;
                v223->f0x2d_64 = *(uint64_u *)(((char *)((void *)v223)) - 67);
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v223)) + 56)), ((struct s_1400028d0_0 *)(((char *)((void *)v223)) - 56)));
                v253 = ((struct s_14010fb80_33 *)(*(ptr_u *)(((char *)((void *)v223)) - 16)));
                v223->f0x50_64 = *(uint64_u *)(((char *)((void *)v223)) - 32);
                sub_1452a3c20(((char *)((void *)v223)) + 96, v253);
                v223 = v252;
                a4 = *(ptr_u *)&local_148[48];
            }
            v224 = ((struct s_140afd4b0_34 *)(*(ptr_u *)&local_148[40]));
            *(v256_u *)v223 = *(v256_u *)local_f8;
            *(uint128_t *)(((char *)((void *)v223)) + 32) = *(uint128_t *)local_d8;
            v223->f0x2d_64 = *(uint64_u *)&local_d8[13];
        }
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v223)) + 56)), ((struct s_1400028d0_0 *)(local_c0)));
        v223->f0x50_64 = *(uint64_u *)&local_c0[24];
        sub_1452a3c20(((char *)((void *)v223)) + 96, ((struct s_14010fb80_33 *)(*(uint64_u *)local_98)));
        sub_1452a2430(local_98);
        *(uint64_u *)&local_148[72] = *(uint64_u *)&local_148[72] + 112;
        v223 = ((struct s_140afd4b0_33 *)(((char *)((void *)v224)) + 112));
    } while ((uint64_t)v223 != *(uint64_u *)&local_148[32]);
    return;
}

int8_t sub_140afe940(uint32_t a1)
{
    struct s_140afe940_32 *v1;
    struct s_140afe940_33 *v2;
    int32_t v3;
    uint64_t v4, v5;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_140afe940_33 *)sub_144da10f0(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x3c5_8 & 2) == 0) {
        return 0;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x1690000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return 0;
        }
    }
    v5 = sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 361);
    return v5 != 0;
}
