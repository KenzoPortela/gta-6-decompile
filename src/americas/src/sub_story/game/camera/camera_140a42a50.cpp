#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c600.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_14054f830.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/audio/audio_1406bc960.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/system/system_14081be30.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140876b40.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140a321f0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a4d090.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/camera/camera_140a51a70.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/system/system_140b62790.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c456c0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26e80.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_140fa4410.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vfx/vfx_141265d40.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/task/ai_1416287d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192bd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141aad300.h"
#include "americas/src/sub_story/game/script/script_141f93ff0.h"
#include "americas/src/sub_story/game/scene/scene_141fdaae0.h"
#include "americas/src/sub_story/game/audio/audio_14210abd0.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/task/ai_14345d040.h"
#include "americas/src/sub_story/game/peds/peds_1434e5290.h"
#include "americas/src/sub_story/game/renderer/renderer_1446785d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/task/ai_145311dc0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1456e7df0.h"

int32_t sub_140a42a50(struct class_14665a4f0 *a1)
{
    uint64_t v1;
    struct s_140a456d0_1 *v2;

    sub_140a42ae0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_1463fa7c0 *)(a1)));
    sub_141508900(((struct s_140876f40_0 *)(sub_140876c40(*(uint32_u *)(a1->f0x10_64 + 156)))), 76, 5, ((char *)((void *)a1)) + 2156, 0);
    v1 = ((uint64_t)(sub_1452da260(((struct s_1400016d0_33 *)(a1->f0x10_64)))));
    if (v1 != 0) {
        sub_1412f7050(((struct s_1404c2bb0_0 *)(v1 + 6016)));
    }
    v2 = (struct s_140a456d0_1 *)sub_145311dc0(((struct class_1463ca1c0 *)(a1)));
    if (v2 != NULL) {
        sub_140a456d0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2);
    }
    return sub_140a43580(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
}

void sub_140a42ae0(struct s_140a42ae0_0 *a1, struct class_1463fa7c0 *a2)
{
    uint64_t v1;
    struct s_140a42ae0_32 *v2;
    void *v3;

    if ((uint8_t)sub_140a321f0(a1, a2) != 0) {
        return;
    }
    v1 = ((uint64_t)(sub_1451cada0(a1->f0x9c_32)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140a42ae0_32 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450aa7c0(v2, 0xffffffff) != 0), 0)) {
        sub_1412e1f80(v2, 0xffffffff, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0xffffffff);
    }
    v3 = (void *)v2->f0x348_64;
    if (v3 != NULL) {
        VCALL(v3, 11)(v3);
    }
    if ((int8_t)v2->f0x11c9_8 > -1) {
        sub_140692b50(v2); return;
    }
    return;
}

int8_t sub_140a42b70(struct s_140a42b70_0 *a1, struct s_145311e80_0 *a2, struct s_144fa06b0_0 *a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21;
    float v17;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(*(uint32_u *)&g_149e406e0) < 250), 1)) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a4 == 0), 1)) {
            sub_1408490d0(local_c8);
            v2 = *(uint32_u *)local_c8;
            if (v2 == 0) {
                return 0;
            }
            if ((uint8_t)sub_14345d370(v2, a2) == 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_145311e80(a3) == 0) {
            v1 = 0;
        } else {
            v3 = sub_144e58980(a1->f0x9c_32);
            if (__builtin_expect(!!(v3 != 0), 0)) {
                return 1;
            }
            v3 = sub_144fa06b0(a3, ((uint64_t)(local_c8)));
            if ((uint8_t)v3 == 0) {
                return 0;
            }
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            local_a8 = v5;
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            sub_144dc3790(&local_a8, &local_88);
            v10 = *(uint128_t *)local_c8;
            v11 = v_fsub32x4(v10, local_88);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v4, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(rsqrtps(v14), v11))), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), u128(0x3f6666663f666666, 0x3f6666663f666666)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
            v17 = *(float_u *)&g_14a950544;
            local_b8 = v5;
            v18 = (uint128_t)as_u32(v17 * v17);
            sub_144dc3790(&local_b8, &local_98);
            v19 = v_fsub32x4(v10, local_98);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
            v1 = 1;
        }
    }
    return v1;
}

void sub_140a42d70(struct class_14665a4f0 *a1, struct s_140a42d70_1 *a2)
{
    struct s_140a42d70_32 *v1;
    struct s_140a42d70_33 *v2;
    struct s_140a42d70_34 *v3;
    uint32_t v4;
    uint64_t v5, v6, v7, v8, v10, v11;
    float v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140a42d70_32 *)a1->f0x10_64;
    v2 = (struct s_140a42d70_33 *)sub_140a394e0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0x118_16 == 0) {
            a1->f0x85c_32 = *(uint32_u *)&g_14abbef40;
        } else {
            v3 = ((struct s_140a42d70_34 *)(*(ptr_u *)v2->f0x110_64));
            if (v3 == NULL) {
                a1->f0x85c_32 = *(uint32_u *)&g_14abbef40;
            } else if ((*(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe) != 2) {
                a1->f0x85c_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    v4 = a1->f0xd0_32 & 0x1fc0000;
    v5 = a1->f0x9f8_64;
    if (__builtin_expect(!!(v4 == 0x6c0000), 0)) {
        v6 = v5 & 0xffb9fffdfdffefef;
        a1->f0x9f8_64 = v6;
    } else {
        v7 = v5 & ((uint64_t)((a1->f0xc4_32 & 1) << 10) | 0xffffffffffffebff);
        a1->f0x9f8_64 = v7 & 0xffbbfffdfdffefef;
        if (__builtin_expect(!!(v4 != 0x200000), 0)) {
            v8 = v7 & 0xffb9fffdfdffefef;
            a1->f0x9f8_64 = v8;
            if (v4 == 0x580000) {
                v9 = *(float_u *)&g_14a950aa4;
                if (!(a1->f0x818_f32 > v9)) {
                    if (!(a1->f0x81c_f32 > v9)) goto L_b7;
                }
                v10 = v8 | 0x10000000000;
                a1->f0x9f8_64 = v10;
            }
        }
    }
L_b7:
    a1->f0x818_64 = 0;
    a1->f0x914_64 = 0;
    sub_1416287d0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 864)));
    v11 = sub_14526f780(a2->f0x9c_32);
    if (v11 != 0) {
        sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v11))))), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)));
    }
    sub_144ecf9b0(); return;
}

void sub_140a42ee0(struct class_14665a4f0 *a1, struct s_140a42ee0_1 *a2)
{
    uint64_t v1, v8, v9, v10, v11, v14;
    uint32_t v2, v4, v7, v13;
    struct s_140a42ee0_33 *v3;
    struct s_140a42ee0_35 *v5;
    struct s_140a42ee0_34 *v6;
    bool v12;
    void *v15, *v16;
    uint8_t v17;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_140a42ee0_33 *)sub_14526f780(v2);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x15cf_8 & 0x10) == 0), 1)) {
        v4 = v2;
    } else {
        v5 = (struct s_140a42ee0_35 *)sub_145311f50(a2->f0x9c_32);
        if (v5 == NULL) {
            v4 = v2;
        } else {
            v5->f0x10_8 = v5->f0x10_8 | 2;
            v4 = *(uint32_u *)v1;
        }
    }
    if (__builtin_expect(!!(sub_144e58980(v4) == 0), 1)) {
        return;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = a1->f0x9f4_32;
    v8 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v6->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v6->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v14 = v6->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v6->f0x30_32;
            v15 = (void *)v6->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v6->f0x8_32 * (uint32_t)v8;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v16);
            }
            v17 = (v7 >> 26) & 1 ? 7 : (uint32_t)((uint8_t)(v7 >> 20) & 1);
            ((struct class_14653b170 *)((struct class_14653b170 *)v16))->ctor(((struct s_1404e9720_34 *)(sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1)))))), v17);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0); return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

struct class_14665a9a0 *class_14665a9a0::ctor_2(uint32_t a2, struct s_1400016d0_33 *a3, void *a4)
{
    void *v1;
    uint128_t v2;
    uint32_t v3, v7, v8, v11;
    uint64_t v4, v5, v9, v10;
    struct s_140a43020_32 *v6;
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14665a9a0_vtbl *)((void *)&g_14665a9a0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = a2;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 328) = 0;
    this->f0x158_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x170_32 = 0;
    this->f0x188_64 = 0x3f00000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 409) = 0;
    ((struct class_14670bfe8 *)((struct class_14670bfe8 *)((uint64_t)this + 432)))->ctor();
    v1 = ((char *)((void *)this)) + 1392;
    *(uint128_t *)(((char *)((void *)this)) + 1376) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    this->f0x5c0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1456) = 0;
    this->f0x5c8_64 = 0;
    this->f0x5d0_32 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 1496)))->ctor_5();
    this->f0x668_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 1648) = 0;
    this->f0x680_64 = 0;
    this->f0x688_64 = 0x1ffffffff;
    this->f0x690_32 = 0;
    this->f0x694_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1688) = 0;
    this->f0x6a8_64 = 0;
    this->f0x6b0_32 = 0xffffffff;
    this->f0x6d0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1760) = 0;
    if (a3 == NULL) {
        v2 = *(uint128_t *)a4;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_48);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, local_48)) & 7) == 0) goto L_b10;
        }
        local_58 = v2;
        sub_145338810(((struct s_1401013c0_1 *)(v1)), &local_58);
    } else if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        sub_145224ba0(((struct s_1401013c0_1 *)(v1)), a3, 0);
    } else {
        v3 = this->f0x598_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
            }
        }
        if (v5 != (uint64_t)a3) {
            sub_145224ba0(((struct s_1401013c0_1 *)(v1)), a3, 0);
        }
    }
L_b10:
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x157;
    if (*(int8_t *)&g_14a95503a >= 0) {
        v9 = atomic_or64((uint64_t)&g_14a955038, 0x800000);
    }
    if (*(int8_t *)&g_14a9550ba >= 0) {
        v10 = atomic_or64((uint64_t)&g_14a9550b8, 0x800000);
    }
    sub_141a30e70(((struct class_1463fa7c0 *)(this)));
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    v11 = this->f0x128_32;
    if ((int8_t)v11 >= 0) {
        this->f0x128_32 = v11 | 0x80;
    }
    return this;
}

struct class_146412c90 *class_146412c90::ctor(struct s_140792d60_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct class_146412c90 *self = this;
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5;
    uint8_t local_58[16];

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_146412c90_vtbl *)((void *)&g_146412c90));
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    sub_14192bd50(((struct s_1401013c0_1 *)(((char *)((void *)self)) + 288)));
    ((struct class_1462053e0 *)((struct class_1462053e0 *)((uint64_t)self + 512)))->deleting_dtor();
    v1 = ((char *)((void *)self)) + 1472;
    self->f0x530_32 = 0;
    self->f0x540_64 = 0;
    self->f0x550_32 = 0;
    self->f0x548_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 1368) = v256(0, 0, 0, 0);
    self->f0x578_64 = (uint64_t)sub_1411ef880;
    *(v256_u *)(((char *)((void *)self)) + 1408) = v256(0, 0, 0, 0);
    self->f0x5a0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1456) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v1)));
    sub_140792d60(((struct class_1464029b0 *)(v1)), a2);
    *(v256_u *)(((char *)((void *)self)) + 1584) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1604) = v256(0, 0, 0, 0);
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x668_64))->ctor(0);
    self->f0x668_64 = (uint64_t)&g_146672c50;
    v2 = *(uint32_u *)&g_14a9508d8;
    *(uint32_u *)local_58 = v2;
    *(uint64_u *)&local_58[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_58)), v2);
    *(uint128_u *)(((char *)((void *)self)) + 1672) = 0;
    self->f0x698_32 = *(uint32_u *)local_58;
    self->f0x69c_32 = 0x3f000000;
    self->f0x6a0_64 = *(uint64_u *)&local_58[8];
    *(uint128_u *)(((char *)((void *)self)) + 1717) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1704) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1736) = 0;
    self->f0x6d8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1760) = 0;
    self->f0x6f0_32 = a3;
    *(uint128_u *)(((char *)((void *)self)) + 1784) = 0;
    self->f0x708_16 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1808) = 0;
    self->f0x720_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1832) = 0;
    self->f0x738_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1856) = 0;
    self->f0x750_32 = 0;
    self->f0x758_64 = 0xbf800000;
    *(uint64_u *)(((char *)((void *)self)) + 1888) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)self)) + 1896) = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)self + 1904)))->ctor_5();
    self->f0x804_32 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 2064) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)self)) + 2072) = 0x7f8000007f800000;
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)self)) + 2080)));
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x1b2;
    if ((*(uint8_t *)&g_14a955046 & 4) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955040, 0x4000000000000);
    }
    v4 = (void *)a5;
    if ((*(uint64_u *)&g_14a9550c0 & 0x4000000000000) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550c0, 0x4000000000000);
    }
    sub_141a30e70(((struct class_1463fa7c0 *)(self)));
    sub_1434e5290(self, *(uint32_u *)a4);
    sub_1434e52a0(self, *(uint32_u *)v4);
    self->f0xc5_8 = self->f0xc5_8 | 2;
    return self;
}

int32_t sub_140a43580(struct class_14665a4f0 *a1, struct s_140a43580_1 *a2)
{
    uint32_t v1, v2, v14, v18, v23, v29, v35, v36, v39;
    struct s_140a43580_32 *v3;
    uint64_t v4, v8, v15, v19, v21, v22, v25, v26, v30;
    void *v5;
    uint128_t v6, v7, v27, v31, v32, v33;
    bool v9, v16;
    uint8_t v10, v13;
    struct s_140a43580_34 *v11;
    struct s_140a43580_33 *v12;
    int8_t v17;
    struct s_140a43580_35 *v20;
    struct s_140a43580_37 *v24;
    struct s_141fdaae0_0 *v28;
    struct s_140a43580_39 *v34;
    struct s_140a43580_40 *v37;
    struct s_140a43580_41 *v38;
    uint64_t local_670;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint8_t local_618[16];
    uint128_t local_608;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint8_t local_5d8[16];
    uint128_t local_5c8;
    uint8_t local_5b8[187];
    uint8_t local_4d8[96];
    uint8_t local_478[25];
    uint8_t local_458[97];
    uint8_t local_f8[144];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (*(uint8_t *)&g_14a9514e0 == 1) {
        if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 0) != 0) {
            v1 = 2;
            sub_144ecf9b0();
            return v1;
        }
    }
    a1->f0x9fe_8 = a1->f0x9fe_8 & 0xdf;
    v2 = a2->f0x9c_32;
    v3 = (struct s_140a43580_32 *)sub_144edb7b0(v2);
    v4 = sub_144dd79f0(v2);
    if (v4 != 0) {
        local_670 = v4;
        sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), local_458, 0);
        v5 = ((char *)((void *)a2)) + 112;
        v6 = *(uint128_t *)v5;
        local_628 = v6;
        sub_144dc3790(&local_628, &local_5c8);
        v7 = v_fsub32x4(*(uint128_t *)local_458, local_5c8);
        *(uint128_t *)local_478 = 0;
        *(uint64_u *)&local_478[16] = 0x3f00000000000000;
        *(uint8_t *)&local_478[24] = 2;
        local_638 = v7;
        sub_1452444e0(local_478, &local_638);
        local_648 = v6;
        sub_144dc3790(&local_648, local_5d8);
        ((struct class_14641c740 *)((struct class_14641c740 *)local_5b8))->ctor(local_5d8, ((struct s_140003340_34 *)(local_478)), 0);
        v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 3, 1);
        sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 8, 1);
        v9 = v3 == NULL;
        if (v9) {
            v10 = 0;
            v11 = NULL;
        } else {
            v12 = (struct s_140a43580_33 *)sub_145451dc0(v3);
            v13 = v12->f0x450_8;
            if ((v13 & 0x10) != 0) {
                v11 = (struct s_140a43580_34 *)((v13 & 8) == 0 ? (uint64_t)v12 + 584 : 0);
            } else {
                v11 = (struct s_140a43580_34 *)sub_140a404f0(v12->f0x344_32);
            }
            if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v3)) + 4256))) == 0) {
                sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 7, 1);
            }
            v14 = a2->f0x9c_32;
            v15 = sub_144f47310(v14, 3);
            v16 = v11 == NULL;
            if (v16 || (uint8_t)v15 == 0) {
                if (v16) {
                    v10 = 0;
                    v11 = NULL;
                    goto L_b22;
                }
                v17 = v11->f0x3c_32;
            } else {
                v18 = v11->f0x3c_32;
                if (((uint8_t)v18 & 0x10) != 0) {
                    sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 6, 1);
                    v19 = 0;
                    v10 = 1;
                    sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), v19, v8);
                    goto L_b22;
                }
                v17 = v18;
            }
            if (v17 > -1) {
                v10 = 1;
            } else {
                sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 14, 1);
                v20 = (struct s_140a43580_35 *)sub_144d9f7c0(v14);
                if (v20 == NULL) {
                    v10 = 1;
                } else if ((uint8_t)sub_144f14c70(v20->f0x14_32, 1) == 0) {
                    v10 = 1;
                } else {
                    sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 16, 1);
                    sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 2, 0);
                    v21 = 8;
                    v22 = 0;
                    v10 = 1;
                    sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), v21, v22);
                }
            }
        }
    L_b22:
        v23 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
        v24 = (struct s_140a43580_37 *)sub_144f200a0(v23);
        if (v24 != NULL) {
            if (v10 == 0 || (v11->f0x41_8 & 0x10) == 0) {
                if ((a1->f0xd0_32 & 0xfe000000) != 0xc000000) goto L_b35;
                v25 = sub_140082c90(a2, 2, v24);
                if ((uint32_t)v25 == 0) goto L_b35;
                v26 = sub_144dc06c0((uint32_t)v25);
                if ((uint32_t)v26 >= *(uint32_u *)&g_14a950728) goto L_b35;
            }
            sub_14040c600(((struct class_14641c740 *)(local_5b8)), 3);
            sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 2, 0);
            if ((uint8_t)sub_144da28f0(v24->f0x9c_32) == 0) {
                v27 = 0;
            } else {
                sub_140d27a00(local_458, v24, ((void *)(a1->f0x10_64)));
                v27 = *(uint128_t *)local_458;
            }
            if (!v9 && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v27, 0)) & 7) == 7) {
                if ((uint32_t)sub_1405bb1b0(((struct s_1405bb1b0_0 *)(v3)), local_458) != 0) {
                    v27 = *(uint128_t *)local_458;
                }
            }
            local_5e8 = v27;
            sub_1451b9ca0(local_4d8, &local_5e8);
        }
    L_b35:
        if (v10 != 0) {
            if ((v11->f0x44_8 & 0x40) != 0 || (v11->f0x43_8 & 0x40) != 0) {
                v28 = (struct s_141fdaae0_0 *)sub_145311f50(a2->f0x9c_32);
                if (v28 != NULL) {
                    sub_141fdaae0(v28, 0.0);
                }
                sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 24, 1);
            }
        }
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x700000) {
            if ((uint8_t)sub_140876c20(a2->f0x9c_32) == 0) {
                v29 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
                v30 = ((uint64_t)(sub_144f200a0(v29)));
                if (v30 != 0) {
                    local_658 = *(uint128_t *)(v30 + 112);
                    sub_144dc3790(&local_658, &local_5f8);
                    local_668 = *(uint128_t *)v5;
                    sub_144dc3790(&local_668, &local_608);
                    v31 = v_fsub32x4(local_608, local_5f8);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), u128(0x4110000041100000, 0x4110000041100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b49;
                }
                if ((uint8_t)sub_1407d4560(a2->f0x9c_32) == 0) {
                    if ((uint8_t)sub_14040c600(((struct class_14641c740 *)(local_5b8)), 1) != 0) {
                        sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 17, 1);
                    } else if ((uint8_t)sub_14040c600(((struct class_14641c740 *)(local_5b8)), 2) != 0) {
                        sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 17, 1);
                    }
                }
            }
        L_b49:
            if ((*(uint8_t *)&local_5b8[186] & 2) == 0) {
                sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 7, 1);
            }
        }
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x700000) {
            v34 = (struct s_140a43580_39 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v34 != NULL) {
                v35 = v34->f0x14_32;
                if ((uint8_t)sub_144f14c70(v35, 1) != 0) {
                    if ((uint8_t)sub_144f87190(((uint64_t)v35 & 0xffffffffffffff00) | v34->f0xf45_8, 0) == 0) {
                        sub_1405c3cb0(((struct class_14641c740 *)(local_5b8)), 23, 1);
                    }
                }
            }
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_458))->ctor_2(((struct class_14641c740 *)(local_5b8)));
        sub_140f20540(((struct s_1403e5eb0_0 *)(local_670)), ((struct class_1461bf888 *)(local_f8)), ((struct class_14641c458 *)(local_458)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2384)), ((struct class_1461bf888 *)(local_f8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_458))->dtor();
    }
    if (v3 != NULL) {
        if ((uint32_t)sub_1404cbce0(((struct s_1404cbce0_0 *)(((char *)((void *)v3)) + 4256))) == 0) {
            v36 = 3;
            goto L_b66;
        }
    }
    v37 = (struct s_140a43580_40 *)v3->f0x1b80_64;
    if (v37 == NULL) {
        v36 = 3;
    } else if ((v37->f0x18_8 & 1) == 0 || v37->f0x38_32 != 1) {
        v36 = 3;
    } else if ((uint8_t)sub_140876e50(a2, v37) != 0) {
        v36 = 3;
    } else {
        v38 = (struct s_140a43580_41 *)sub_144f3a1d0(a2->f0x9c_32);
        if (v38 == NULL) {
            v36 = 3;
        } else {
            v36 = (uint64_t)((uint8_t)sub_140d140b0(v38->f0x8_64) ^ 1) * 3;
        }
    }
L_b66:
    sub_144ff9ee0(((struct class_1464029b0 *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))), local_618, 0);
    v39 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    sub_14210abd0(((struct s_14210abd0_0 *)(local_458)), ((struct s_1400016d0_33 *)(sub_144f200a0(v39))), local_618);
    *(uint8_t *)&local_458[96] = *(uint8_t *)&local_458[96] | 7;
    *(uint32_u *)&local_458[64] = v36;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14040c660(a2, ((struct s_14040c660_1 *)(local_458))))), 0);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_140a43c10(struct class_14665a4f0 *a1)
{
    struct s_140a43c10_32 *v1;
    float v2, v11, v13, v16;
    uint32_t v3;
    struct s_140a43c10_34 *v4;
    void *v5;
    uint128_t v6, v8, v9, v10, v12, v14, v15, v17, v18, v19, v20;
    uint64_t v7, v21, v22, v23, v28, v29;
    struct s_140a43c10_37 *v24;
    struct s_140a43c10_38 *v25;
    struct s_140a43c10_39 *v26;
    struct s_141799880_0 *v27;
    uint32_t local_29c;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[228];
    uint8_t local_118[173];

    v1 = (struct s_140a43c10_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_140d14080(v1->f0x9c_32) != 0), 0)) {
        sub_140a42280(a1, 2); return;
    }
    v2 = *(float_u *)&g_14a950a30;
    v3 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v4 = (struct s_140a43c10_34 *)sub_144f200a0(v3);
    if (v4 != NULL) {
        v5 = ((char *)((void *)v4)) + 112;
        local_278 = *(uint128_t *)v5;
        sub_144dc3790(&local_278, &local_248);
        local_288 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_288, &local_258);
        v6 = v_fsub32x4(local_258, local_248);
        v7 = a1->f0x9f8_64;
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (!((v7 >> 32) & 1)) {
            v11 = *(float_u *)&g_14a950978;
            v12 = (uint128_t)as_u32(v11 * v11);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v7 = v7 | 0x100000000;
                a1->f0x9f8_64 = v7;
            }
        }
        if (sub_144e58980(v4->f0x9c_32) == 0) {
            if (a1->f0xd4_f32 > *(float_u *)&g_14a950a34) {
                v13 = *(float_u *)(g_14a950970 + ((uint64_t)((v7 & 0x100000000) == 0) << 2));
                v14 = (uint128_t)as_u32(v13 * v13);
                if ((v_fcmp_uge32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_140a42280(a1, 2); return;
                }
            }
        }
        sub_140a44010(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), local_238, v4);
        v15 = *(uint128_t *)local_238;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) != 0) {
            local_298 = *(uint128_t *)v5;
            sub_144dc3790(&local_298, &local_268);
            v16 = *(float_u *)(*(uint64_u *)&g_146dd5860 + 52);
            v17 = v_fsub32x4(local_268, v15);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = (uint128_t)as_u32(v16 * v16);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v2 = *(float_u *)&g_14a950a34;
            }
        }
    }
    v21 = a1->f0x9f8_64;
    if (__builtin_expect(!!((v21 >> 52) & 1), 0)) {
        v2 = f32_max_x86(v2, *(float_u *)&g_14a950a38);
        v22 = ((uint64_t)(sub_140af88a0(v1)));
        if (v22 != 0) {
            v23 = 32;
            do {
                v24 = (struct s_140a43c10_37 *)sub_144f3a220(*(uint32_u *)(v22 + v23));
                if ((((void *)v24 == v1) | (v24 == NULL)) != 0) goto continue_b24;
                v25 = (struct s_140a43c10_38 *)sub_144da10f0(v24->f0x9c_32);
                if (v25 == NULL) goto continue_b24;
                v26 = (struct s_140a43c10_39 *)sub_144f3ea40(((struct class_146628a10 *)(v25->f0x650_64)), 402);
                if (v26 == NULL) goto continue_b24;
                if (((v26->f0x240_32 ^ 0x56) | ((v26->f0xd0_32 & 0x1fc0000) ^ 0x100000)) == 0) {
                    v2 = 0.0f;
                }
            continue_b24:
                v23 = v23 + 192;
            } while (v23 != 3872);
        }
    }
    if (!(a1->f0xd4_f32 > v2)) {
        return;
    }
    if ((v21 & 0x10001000000000) == 0) {
        v27 = (struct s_141799880_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
        if (__builtin_expect(!!(v27 != NULL), 0)) {
            sub_1407d1e30(((struct class_1466e56c0 *)(local_238)));
            *(uint8_t *)&local_118[172] = 1;
            local_29c = 0x525bbb85;
            sub_140a51a70(v27, &local_29c, ((struct s_1408b1e60_1 *)(local_238)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_118)));
            if (*(uint16_u *)&local_238[226] != 0) {
                v28 = *(uint64_u *)&local_238[216];
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
            }
        }
    }
    v29 = sub_144f3aef0(v1->f0x9c_32);
    if (v29 != 0) {
        sub_145478af0(((void *)(v29 + 16)), 252, *(uint32_u *)&g_14abbef40);
    }
    sub_140a42280(a1, 34);
    return;
}

void sub_140a44010(struct s_1453f7240_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((uint64_t)(sub_1453f7240(a1, ((uint64_t)(a3)))));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)v2;
    } else {
        *(uint128_t *)a2 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140a44070(struct class_14665a4f0 *a1)
{
    struct s_140a44070_33 *v1;
    float v2, v3;
    bool v4, v12;
    struct s_145224ba0_1 *v5;
    uint128_t v6, v21, v23, v24, v25, v26;
    struct s_140a44070_34 *v7;
    uint64_t v8, v9, v10, v11, v14, v27, v29;
    uint32_t v13;
    void *v15, *v16, *v17, *v18, *v19, *v20;
    uint8_t v22;
    struct s_140a44070_35 *v28;
    uint8_t local_2e8[64];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[12];
    uint8_t local_258[21];
    uint8_t local_240[32];
    uint8_t local_218[228];
    uint8_t local_f8[173];

    v1 = (struct s_140a44070_33 *)sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x1ca8_64 == 0), 0)) {
        v2 = v1->f0x1cb4_f32;
        if (v2 == 3.4028235e38f) {
            v3 = v1->f0x1cb8_f32;
            v4 = f32_unordered(v3, 3.4028235e38f);
            if (!f32_lessgreater(v3, 3.4028235e38f) && !v4) {
                return;
            }
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
    *(uint8_t *)&local_f8[172] = 1;
    sub_145071840(((struct s_1400ff690_0 *)(local_2e8)));
    v5 = (struct s_145224ba0_1 *)v1->f0x1ca8_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_145224ba0(((struct s_1401013c0_1 *)(local_2e8)), v5, 0);
    } else {
        local_298 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_298, local_268);
        v6 = v1->f0x1cb4_64;
        *(uint128_t *)local_258 = v_shuffle32x4(v_shuffle32x4(v6, (uint128_t)*(uint32_u *)&local_268[8], 0, 1, 4, 3), v6, 0, 1, 2, 4);
        sub_145338810(((struct s_1401013c0_1 *)(local_2e8)), local_258);
    }
    a1->f0x91c_32 = (uint32_t)sub_140b62870(((struct s_1401013c0_1 *)(local_2e8)));
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (__builtin_expect(!!(v8 == v11), 0)) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_1464078d0 *)((struct class_1464078d0 *)v16))->ctor(((struct s_1404e9720_34 *)(local_2e8)), v1->f0x1cbc_32, v1->f0x1cc0_32);
            sub_145071840(((struct s_1400ff690_0 *)(local_258)));
            sub_140a3e7d0(a1, ((struct s_14048a690_39 *)(local_258)));
            v17 = ((char *)(v16)) + 365;
            *(uint64_u *)v17 = *(uint64_u *)&local_258[13];
            v18 = ((char *)(v16)) + 376;
            v19 = ((char *)(v16)) + 352;
            *(uint128_t *)v19 = *(uint128_t *)local_258;
            sub_1453c60b0(((struct s_1400028d0_0 *)(v18)), ((struct s_1400028d0_0 *)(local_240)));
            v20 = ((char *)(v16)) + 400;
            *(uint64_u *)v20 = *(uint64_u *)&local_240[24];
            v21 = sub_1451e9e50(*(uint16_u *)(a1->f0x10_64 + 248), *(uint32_u *)&g_14a9507f4, *(uint32_u *)&g_14a9507f8, 0xfc568e90);
            sub_144fa06a0(((struct s_1401013c0_1 *)(local_2e8)), &local_278);
            local_2a8 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_2a8, &local_288);
            v22 = 2;
            v23 = v_fsub32x4(local_288, local_278);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = (uint128_t)as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v21));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_shuffle32x4(v26, v26, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v27 = sub_1401a7910(v1->f0x1cc0_32);
                if ((uint32_t)v27 > *(uint32_u *)&g_14a95080c) {
                    v28 = (struct s_140a44070_35 *)sub_144edcb00(sub_145311de0(((struct class_1463ca1c0 *)(a1))));
                    *(uint128_t *)v19 = *(uint128_t *)v28;
                    *(uint64_u *)v17 = v28->f0xd_64;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(v18)), ((struct s_1400028d0_0 *)(((char *)((void *)v28)) + 24)));
                    *(uint64_u *)v20 = v28->f0x30_64;
                    sub_140c456c0(((struct s_140876f40_0 *)(sub_145451dc0(v1))), 126, ((struct s_140003340_34 *)(((char *)((void *)a1)) + 2160)), 0, 35);
                    v22 = 1;
                }
            }
            *(uint8_t *)(((char *)(v16)) + 465) = v22;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
            sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
            if (__builtin_expect(!!(*(uint16_u *)&local_218[226] == 0), 1)) {
                return;
            }
            v29 = *(uint64_u *)&local_218[216];
            if (v29 == 0) {
                return;
            }
            sub_144d9c130(v29);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}

struct class_1464078d0 *class_1464078d0::ctor(struct s_1404e9720_34 *a2, float a3, uint32_t a4)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1464078d0_vtbl *)((void *)&g_1464078d0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 288)), a2);
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 352)));
    this->f0x1a0_32 = as_u32(a3);
    this->f0x1a4_32 = a4;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 448)));
    this->f0x1d0_16 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 472)))->ctor_5();
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1c1;
    if ((*(uint8_t *)&g_14a955048 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955048, 2);
    }
    if ((*(uint8_t *)&g_14a9550c8 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c8, 2);
    }
    return this;
}

void sub_140a44500(struct class_14665a4f0 *a1)
{
    struct s_140a44500_32 *v1, *v6;
    uint64_t v2, v5;
    struct s_140a44630_0 *v3;
    bool v4;
    struct s_140a44500_35 *v7;
    struct s_140a44500_36 *v8;
    uint8_t local_19;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140a44500_32 *)a1->f0x10_64;
    v2 = sub_144fa1860(v1->f0x9c_32) + 3677;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xef;
    v3 = (struct s_140a44630_0 *)sub_1452da260(((struct s_1400016d0_33 *)(v1)));
    v4 = v3 == NULL;
    if (!v4) {
        sub_1412f7050(((struct s_1404c2bb0_0 *)(((char *)((void *)v3)) + 6016)));
    }
    a1->f0x9f9_8 = a1->f0x9f9_8 | 2;
    sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v1);
    sub_140a44770(a1, 1);
    local_19 = 0;
    v5 = sub_141aad360(a1, &local_19, 1);
    if (!v4) {
        sub_140a44730(v3, a1->f0xa14_32);
        sub_140a44620(v3);
    }
    if (__builtin_expect(!!((uint32_t)v5 == 30), 0)) {
        sub_1456e89f0(a1);
    } else {
        sub_140a42280(a1, (uint32_t)v5);
    }
    if (local_19 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    if ((uint32_t)v5 != 0) {
        sub_140a45360(((struct s_140439100_0 *)(a1)));
        if ((uint32_t)v5 == 8) {
            sub_144ecf9b0(); return;
        }
    }
    v6 = (struct s_140a44500_32 *)a1->f0x10_64;
    v7 = (struct s_140a44500_35 *)sub_140a394e0(((struct class_1463e5de0 *)(v6->f0x20_64)), v6->f0x9c_32);
    if (v7 == NULL || v7->f0x118_16 == 0) {
        sub_144ecf9b0(); return;
    }
    v8 = ((struct s_140a44500_36 *)(*(ptr_u *)v7->f0x110_64));
    if (v8 == NULL || (*(uint32_u *)(v8->f0x10_64 + 28) & 0xfffffffe) != 2) {
        sub_144ecf9b0(); return;
    }
    a1->f0x1b0_32 = 0x358637bd;
    sub_144ecf9b0(); return;
}

void sub_140a44620(struct s_140a44630_0 *a1)
{
    sub_140a44630(a1); return;
}

void sub_140a44630(struct s_140a44630_0 *a1)
{
    struct s_14081bef0_0 *v1;
    struct s_140792ee0_1 *v2;
    struct s_1450caf90_0 *v3;

    v1 = (struct s_14081bef0_0 *)a1->f0x1880_64;
    if (__builtin_expect(!!((uint8_t)sub_140a446e0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0), 0)) {
        if (v1 == NULL) {
            return;
        }
        sub_14081bef0(v1);
        v2 = NULL;
    } else {
        v3 = (struct s_1450caf90_0 *)a1->f0x1888_64;
        v2 = (struct s_140792ee0_1 *)sub_1405bb400(0, v3);
        if (v1 != NULL && (void *)v1 == v2) {
            return;
        }
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_14081bef0(v1);
        }
        if (v2 == NULL) {
            v2 = (struct s_140792ee0_1 *)sub_140a44800(0, v3);
        } else {
            sub_140a44720(((struct s_140a44720_0 *)(v2)));
        }
    }
    sub_140792ee0(((char *)((void *)a1)) + 6272, v2); return;
}

int8_t sub_140a446e0(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_145264770(a1, 3) == 0) {
        return 0;
    }
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144ef6280)(a1, 3);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 70) & 2) != 0 || (*(uint8_t *)(v1 + 210) & 2) != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_140a44720(struct s_140a44720_0 *a1)
{
    uint8_t v1;

    v1 = atomic_add8((uint64_t)&a1->f0x2a094_8, 1);
    return;
}

void sub_140a44730(struct s_142e84870_0 *a1, uint32_t a2)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_149099840)));
    sub_142e84870(a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149099840))); return;
}

void sub_140a44770(struct class_14665a4f0 *a1, uint8_t a2)
{
    struct s_140a44770_32 *v1;
    uint64_t v2;
    struct s_1455b9fd0_0 *v3;
    uint8_t local_12;
    uint8_t local_11;

    v1 = (struct s_140a44770_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v2)));
        if (a2 != 0) {
            local_11 = 255;
            sub_1409e5a90(v3, 0xf7eebb0a, ((uint64_t)(sub_1446785d0)), a1, ((uint64_t)(&local_11)));
        } else {
            local_12 = 255;
            sub_140ac7480(v3, 0xf7eebb0a, ((uint64_t)(sub_1446785d0)), a1, ((uint64_t)(&local_12)));
        }
    }
    return;
}

void *sub_140a44800(void *a1, struct s_1450caf90_0 *a2)
{
    struct class_146370960 *v1;
    struct s_140a44800_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;

    if (*(uint8_t *)&g_147c322a4 != 1) {
        v1 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_147c32768)));
        v1 = (struct class_146370960 *)sub_1405bb400(((uint64_t)(a1)), a2);
        if (v1 != NULL) {
            sub_140a44720(((struct s_140a44720_0 *)(v1)));
        } else {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499748e8));
            if (v2->f0xc_32 != v2->f0x10_32) {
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
                        v1 = ((struct class_146370960 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
                        if (v2->f0x18_64 != 0) {
                            sub_14004c030(v2, v1);
                        }
                        ((struct class_146370960 *)(v1))->ctor(a2);
                        sub_1409754c0(((struct s_1409754c0_0 *)(((char *)((void *)v1)) + 0x2a020)));
                        sub_140a44910(v1);
                        sub_140a44720(((struct s_140a44720_0 *)(v1)));
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32768)));
                        return (void *)v1;
                    }
                    v3 = v7 ? v3 : v6;
                }
                __trap("bp");
            }
            v1 = NULL;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c32768)));
    }
    return (void *)v1;
}

void sub_140a44910(struct s_140a44910_0 *a1)
{
    sub_140a44940(((struct class_1463708a0 *)(((char *)((void *)a1)) + 32)));
    sub_140a449d0(((char *)((void *)a1)) + 0x7680);
    a1->f0x2a096_8 = a1->f0x2a096_8 | 1;
    return;
}

void sub_140a44940(struct s_140a44980_0 *a1)
{
    sub_140a44960(((struct s_140a3dd50_0 *)(a1)));
    sub_140a44980(a1); return;
}

void sub_140a44960(struct s_140a44a00_0 *a1)
{
    sub_140a44a00(a1);
    sub_140a451f0(a1); return;
}

void sub_140a44980(struct s_140a44980_0 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_140a449a0)(  &v1);
    a1->f0x7650_32 = v1;
    return;
}

void sub_140a449a0(void)
{
    struct s_140a449a0_32 *v1;

    v1 = ((struct s_140a449a0_16 *)(*(ptr_u *)&g_14a9e88e8));
    return;
}

void sub_140a449d0(void *a1)
{
    sub_140a44ab0(((struct s_140054850_0 *)(((char *)(a1)) + 0x227c0)));
    sub_140a44a40(((struct s_140003fc0_0 *)(((char *)(a1)) + 0x227e8))); return;
}

void sub_140a44a00(struct s_140a44a00_0 *a1)
{
    uint64_t v1;

    v1 = 848;
    do {
        sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + v1)));
        v1 = v1 + 272;
    } while (v1 != 0x6950);
    return;
}

void sub_140a44a40(struct s_140a44a40_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1->f0x0_32 > 127) {
        return;
    }
    v1 = (void *)sub_144d9c140(8, 5120);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5));
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 128;
    return;
}

void sub_140a44ab0(struct s_140a44ab0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    if (a1->f0x0_32 <= 1023) {
        v1 = (void *)sub_144d9c140(8, 0xa000);
        v2 = a1->f0x4_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x8_64)), ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5));
        }
        v3 = a1->f0x8_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = 1024;
    }
    if (a1->f0x10_32 > 1023) {
        return;
    }
    v4 = (void *)sub_144d9c140(16, 0x4000);
    v5 = a1->f0x14_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v5 << 4);
    }
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x18_64 = (uint64_t)v4;
    a1->f0x10_32 = 1024;
    return;
}

struct class_146370960 *class_146370960::ctor(struct s_1400016d0_33 *a2)
{
    void *v1;
    struct s_140a44d00_0 *v2;
    uint64_t v3;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor_5();
    this->vt = ((struct class_146370960_vtbl *)((void *)&g_146370960));
    ((struct class_1463708a0 *)((struct class_1463708a0 *)((uint64_t)this + 32)))->ctor();
    v1 = ((char *)((void *)this)) + 0x7680;
    ((struct class_146370910 *)((struct class_146370910 *)v1))->ctor();
    sub_140a44f70(((struct s_140a44f70_0 *)(((char *)((void *)this)) + 0x29ed0)));
    v2 = (struct s_140a44d00_0 *)sub_144f97130(56);
    if (v2 != NULL) {
        sub_140a44d00(v2);
    }
    this->f0x2a010_64 = (uint64_t)v2;
    sub_140a44d50(((struct s_1409754c0_0 *)(((char *)((void *)this)) + 0x2a020)), a2);
    this->f0x2a080_32 = 0;
    this->f0x2a094_16 = 0;
    this->f0x2a096_8 = 0;
    this->f0x2a0a8_64 = 127;
    this->f0x2a0a0_64 = 0xffffffff00000000;
    this->f0x2a0b0_32 = 0;
    this->f0x2a0bc_64 = 0x50000003e8;
    this->f0x2a0c4_32 = 0;
    this->f0x360_64 = (uint64_t)this;
    ((struct class_146370910 *)((struct class_146370910 *)v1))->vf1(this);
    sub_140a44da0(((struct s_140a44da0_0 *)(((char *)((void *)this)) + 0x12910)), this);
    this->f0x2a084_32 = (uint32_t)sub_14503ff50(-6.2831855f, 6.2831855f);
    this->f0x2a088_64 = 0xbf800000bf800000;
    this->f0x2a090_32 = 0x40490fdb;
    v3 = sub_1419651b0(this);
    sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_149930df8)), (uint32_t)v3, 1);
    return this;
}

uint64_t class_146370910::vf1(struct class_146370960 *a2)
{
    struct s_140a44cd0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499748e8));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    this->f0x22818_32 = v2;
    this->f0x340_64 = (uint64_t)a2;
    return v2;
}

struct s_140a44d00_0 *sub_140a44d00(struct s_140a44d00_0 *a1)
{
    sub_140a44d40(a1);
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 8)));
    a1->f0x27_8 = 0;
    a1->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x28_64 = 0x1ffff;
    a1->f0x30_8 = 1;
    return a1;
}

void *sub_140a44d40(void *a1)
{
    *(uint64_u *)a1 = 0x1ffff;
    return a1;
}

struct s_140a44d50_0 *sub_140a44d50(struct s_140a44d50_0 *a1, struct s_1450caf90_0 *a2)
{
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0x1ffffffffffff;
    a1->f0x50_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a1->f0x48_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)a1)) + 80);
    }
    return a1;
}

void sub_140a44da0(struct s_140a44da0_0 *a1, struct class_146370960 *a2)
{
    struct s_140a44da0_32 *v1;
    uint32_t v2;

    a1->f0x17510_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_141965b70(((struct s_140a4e390_0 *)(((char *)((void *)a1)) + 0x174b0))); return;
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499748e8));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    sub_140a44e10(((struct s_14003afa0_32 *)(((void * (*)(FD_ANYARGS))sub_1404d57b0)(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8), __noarg))), v2, ((struct s_140a450b0_0 *)(((char *)((void *)a1)) + 0x174b0))); return;
}

void sub_140a44e10(struct s_140a44e10_0 *a1, uint32_t a2, struct s_140a450b0_0 *a3)
{
    void *v1;

    v1 = (void *)(a1->f0x8_64 + (uint64_t)a2 * 0xaa00);
    VCALL(v1, 1)(v1, 1900);
    sub_140a450b0(a3, ((struct s_1400016d0_33 *)(v1)));
    a1->f0x10_32 = 1900;
    return;
}

void class_146535130::vf1(uint32_t a2)
{
    sub_140a44e90(((struct s_1408a84d0_0 *)(((char *)((void *)this)) + 16)));
    this->f0xa9f1_8 = 0;
    sub_140a44ea0(((struct s_1408a7dc0_0 *)(((char *)((void *)this)) + 48)), a2); return;
}

void sub_140a44e90(struct s_140a44e90_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x0_32 > 9), 0)) {
        return;
    }
    sub_1408a89c0(a1, 10); return;
}

void sub_140a44ea0(struct s_140a44ea0_0 *a1, uint32_t a2)
{
    sub_140a44ef0(((struct s_140a44ef0_0 *)(a1)), a2);
    if (a1->f0xa930_32 * 1520 / 100 >= a2) {
        return;
    }
    sub_141265d40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 0xa930)), a2); return;
}

void sub_140a44ef0(struct s_140a44ef0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    a1->f0xa92c_32 = a2;
    if (a1->f0xa908_32 >= a2) {
        return;
    }
    v1 = (void *)sub_144d9c140(8, (uint64_t)a2 * 56);
    v2 = a1->f0xa90c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0xa910_64)), (uint64_t)v2 * 56);
    }
    v3 = a1->f0xa910_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xa910_64 = (uint64_t)v1;
    a1->f0xa908_32 = a2;
    return;
}

struct s_140a44f70_0 *sub_140a44f70(struct s_140a44f70_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    ((struct class_1465adba8 *)((struct class_1465adba8 *)a1))->ctor();
    a1->f0x60_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x4cbebc20;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_140a45050(((char *)((void *)a1)) + 168);
    a1->f0x130_32 = 0;
    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x48_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            *(uint128_u *)v5 = 0;
            *(uint64_u *)(((char *)(v5)) + 16) = 0;
            v4 = v4 + 40;
            if (v3 == v4) break;
        }
    }
    a1->f0x60_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x120_64 = 0xffffffff;
    a1->f0xa0_32 = 0;
    return a1;
}

void *sub_140a45050(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(uint128_u *)(((char *)(a1)) + 88) = 0;
    *(uint128_u *)(((char *)(a1)) + 100) = 0;
    return a1;
}

struct class_1465adba8 *class_1465adba8::ctor()
{
    this->vt = ((struct class_1465adba8_vtbl *)((void *)&g_1465adba8));
    *(uint128_u *)(((char *)((void *)this)) + 12) = 0;
    this->f0x1c_32 = 0;
    this->f0x2c_64 = 0x3f8000003f800000;
    sub_1406bc990(this);
    return this;
}

void sub_140a450b0(struct s_140a450b0_0 *a1, struct s_140a450b0_1 *a2)
{
    struct s_140a450b0_1 *v1;
    struct s_140a450b0_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_140a450b0_33 *v12;
    uint16_t v15, v16;

    if (a1->f0x0_64 == (uint64_t)a2) {
        a1->f0x18_8 = a1->f0x18_8 & 0xfe;
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_140a450b0_1 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    a1->f0x0_64 = (uint64_t)a2;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (__builtin_expect(!!(v3 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v11, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v11)), a1, a2->f0x8_16);
            v12 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (__builtin_expect(!!(v16 != 0xffff), 0)) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            a1->f0x18_8 = a1->f0x18_8 & 0xfe;
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_140a451f0(struct s_140a451f0_0 *a1)
{
    struct s_1409eb090_1 *v1;
    void *v2;
    int64_t v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct class_146661740 *)(((char *)((void *)a1)) + 848));
    sub_1409eb090(((void *)(a1->f0x340_64)), v1);
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 1120)));
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 1392)));
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 1664)));
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 1936)));
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 2208)));
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 2480)));
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 2752)));
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 3024)));
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 3296)));
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 3568)));
    sub_1409eb090(((void *)(a1->f0x340_64)), ((struct class_146661740 *)(((char *)((void *)a1)) + 3840)));
    if (__builtin_expect(!!(*(int32_u *)&g_147c32430 > 0), 0)) {
        v2 = (void *)&g_147c322c0;
        v3 = 0;
        for (;;) {
            local_48 = *(uint128_t *)(((char *)(v2)) - 16);
            local_58 = 0;
            sub_140fa4410(a1, v1, &local_48, v2, __unset(stack_28), __unset(stack_30));
            v3 = v3 + 1;
            v1 = ((struct class_146661740 *)(((char *)((void *)v1)) + 272));
            v2 = ((char *)(v2)) + 32;
            if (v3 >= *(int32_u *)&g_147c32430) break;
        }
    }
    return;
}

void sub_140a45360(struct s_140a45360_0 *a1)
{
    struct s_140c1bba0_0 *v1;
    uint32_t v2;
    struct s_144fe0120_0 *v3;
    struct s_144fe0120_1 *v4;
    struct s_140c1cc10_0 *v5;

    v1 = (struct s_140c1bba0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x9fa_8 & 2) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_140d48dd0(v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_145311de0(((struct class_1463ca1c0 *)(a1))))) + 72);
    v3 = (struct s_144fe0120_0 *)sub_144f200a0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!((void *)v3 != v4), 0)) {
        if ((uint8_t)sub_144fe0120(v3, v4, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            return;
        }
    }
    v5 = (struct s_140c1cc10_0 *)sub_140c1bba0(v1);
    if (v5 != NULL) {
        a1->f0x9fa_8 = a1->f0x9fa_8 | 2;
        sub_140a45400(v5, 0x57779727); return;
    }
    return;
}

uint64_t sub_140a45400(struct s_140c1cc10_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    uint8_t v2;
    uint32_t v3, v4;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[48];
    uint8_t local_78[12];
    uint8_t local_68[48];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_a8)), 0, 0);
    *(uint32_u *)&local_a8[16] = 0xffffffff;
    local_b8 = 0;
    local_b0 = 0;
    *(uint128_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[40] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
    *(uint32_u *)&local_a8[16] = 0xffffffff;
    *(uint16_u *)&local_a8[20] = 256;
    *(uint8_t *)&local_a8[22] = 0;
    if (__builtin_expect(!!(*(uint32_u *)&local_a8[28] != 0), 0)) {
        *(uint32_u *)&local_a8[28] = 0;
    }
    *(uint64_u *)&local_a8[32] = 0;
    v1 = *(uint64_u *)&local_a8[40];
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&local_a8[40] = 0;
    *(uint32_u *)&local_a8[24] = 0;
    v2 = *(uint8_t *)&local_a8[15];
    v3 = local_b0;
    *(uint64_u *)local_78 = local_b8;
    *(uint32_u *)&local_78[8] = v3;
    if (v2 < 0) {
        *(uint128_u *)local_68 = *(uint128_u *)local_a8;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), ((void *)(*(uint64_u *)local_a8)), *(uint16_u *)&local_a8[8]);
    }
    v4 = *(uint32_u *)&local_a8[16];
    *(uint32_u *)&local_68[19] = *(uint32_u *)&local_a8[19];
    *(uint32_u *)&local_68[16] = v4;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_140c1cc10(a1, a2, ((struct s_140c1cc10_2 *)(local_78)));
    *(uint128_u *)&local_a8[32] = 0;
    *(uint32_u *)&local_a8[24] = 0;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_a8,   &v5);
    return v5;
}

struct class_14653b170 *class_14653b170::ctor(struct s_1404e9720_34 *a2, uint8_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint8_t local_a8[112];

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 256;
    ((struct class_1465304f0 *)((struct class_1465304f0 *)v1))->ctor();
    this->vt = ((struct class_14653b170_vtbl *)((void *)&g_14653b170));
    *(ptr_u *)v1 = (void *)&g_14653b590;
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x118_8 = 0;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    sub_1410975e0(((struct class_1464029b0 *)(local_a8)), a2);
    v2 = ((char *)((void *)this)) + 320;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    sub_14087ac50(((struct class_1464029b0 *)(v2)));
    sub_140792d60(((struct class_1464029b0 *)(v2)), ((struct s_140792d60_1 *)(local_a8)));
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_8 = a3;
    *(v256_u *)(((char *)((void *)this)) + 464) = v256(0, 0, 0, 0);
    sub_140a4a330(((char *)((void *)this)) + 496);
    this->f0x23c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 532) = v256(0, 0, 0, 0);
    this->f0x234_16 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 576)))->ctor_5();
    this->f0x2d8_64 = 0;
    this->f0x2e0_32 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2d0_64 = (uint64_t)&g_1466dff70;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x199;
    if ((*(uint8_t *)&g_14a955043 & 2) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955040, 0x2000000);
    }
    if ((*(uint8_t *)&g_14a9550c3 & 2) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550c0, 0x2000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}

void sub_140a456d0(struct s_140fbd330_0 *a1, struct s_140a456d0_1 *a2)
{
    uint128_t v1, v2, v4;
    float v3;
    struct s_140a456d0_32 *v5;
    uint32_t v6, v9, v12;
    uint8_t v7, v10;
    struct s_140a456d0_33 *v8;
    struct s_140a456d0_34 *v11;
    uint64_t v13;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[173];

    if ((uint8_t)sub_144ef6160(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c31fec) == 0) {
        return;
    }
    local_228 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_228, &local_208);
    local_238 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_238, &local_218);
    v1 = v_fsub32x4(local_218, local_208);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = *(float_u *)&g_14a94b56c;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (__builtin_expect(!!(!(v3 * v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))), 1)) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
    v5 = (struct s_140a456d0_32 *)sub_140a60b10(a1, 0, ((void *)(__noarg)), __noarg);
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1f8[56] = v6;
    *(uint32_u *)&local_d8[16] = 0xe9715368;
    v10 = a2->f0x30_8;
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_d8[172] = 1;
    if ((uint8_t)sub_140fbd330(a1, ((struct s_140fbd330_1 *)(local_1f8))) != 0) {
        sub_141774140(&g_147c31fec, *(uint32_u *)&g_14a94b330, *(uint32_u *)&g_14a94b028);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v13 = *(uint64_u *)&local_1f8[216];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    return;
}
