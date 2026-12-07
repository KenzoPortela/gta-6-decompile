#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140072ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc850.h"
#include "americas/src/sub_story/game/camera/camera_1400c0f00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140372780.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/network/network_140527450.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/scene/scene_140739850.h"
#include "americas/src/sub_story/game/network/network_140743730.h"
#include "americas/src/sub_story/game/camera/camera_14082c910.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_140a153d0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b60.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/audio/audio_1411d4a50.h"
#include "americas/src/sub_story/game/network/network_14121e870.h"
#include "americas/src/sub_story/game/task/ai_141744260.h"
#include "americas/src/sub_story/game/task/ai_1417f9d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/animation/animation_1418d2990.h"
#include "americas/src/sub_story/game/text/text_141960020.h"
#include "americas/src/sub_story/game/animation/animation_141adaf10.h"
#include "americas/src/sub_story/game/frontend/frontend_141b262a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d96300.h"
#include "americas/src/sub_story/game/scene/scene_141fe0a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff8b60.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9180.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff91a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9300.h"
#include "americas/src/sub_story/game/scene/scene_142133a80.h"
#include "americas/src/sub_story/game/scene/scene_1421392c0.h"
#include "americas/src/sub_story/game/scene/scene_142139ae0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/camera/camera_144a5d640.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/system/system_144ec11c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/network/network_144ed82b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed87b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b6f0.h"
#include "americas/src/sub_story/game/physics/physics_144f58d30.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb340.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_1452d4760.h"
#include "americas/src/sub_story/game/network/network_1452d4fd0.h"
#include "americas/src/sub_story/game/network/network_1452e9f30.h"
#include "americas/src/sub_story/game/task/ai_1452ea050.h"
#include "americas/src/sub_story/game/task/ai_1452ea7f0.h"
#include "americas/src/sub_story/game/task/ai_1452efa50.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/audio/audio_1453afd60.h"
#include "americas/src/sub_story/game/task/ai_1453d6200.h"
#include "americas/src/sub_story/game/physics/physics_1453e5260.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6df0.h"
#include "americas/src/sub_story/game/audio/audio_1455059c0.h"
#include "americas/src/sub_story/game/physics/physics_145517530.h"
#include "americas/src/sub_story/game/peds/peds_145571ac0.h"
#include "americas/src/sub_story/game/peds/peds_1455722c0.h"
#include "americas/src/sub_story/game/physics/physics_1455b93a0.h"
#include "americas/src/sub_story/game/peds/peds_1457b7b20.h"

float sub_1430ef8a0(struct s_1430ef8a0_0 *a1, struct s_1430ef8a0_1 *a2)
{
    uint32_t v1, v10, v21;
    float v2, v4, v6, v8, v11, v12, v13, v20;
    uint128_t v3, v5, v7, v9, v15, v16;
    struct s_1430ef8a0_32 *v14;
    struct s_140acb390_0 *v17;
    void *v18;
    uint64_t v19;
    uint128_t local_78;

    sub_1430efb60(a1, a2);
    sub_1430efdf0(a1);
    v1 = a1->f0x3dc0_32;
    if (v1 <= 9 && ((uint32_t)828 >> (v1 & 0x1f)) & 1) {
        sub_1430f07c0(a1);
        if (a1->f0x3dc0_32 != 8) {
            if ((uint8_t)sub_1430f0e70(a1) != 0) {
                a1->f0x3bdc_32 = 0;
                v2 = 0.0f;
                a2->f0x0_f32 = v2;
                goto L_b20;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1430f0ee0)(a1, a2->f0x4_32, a2->f0x20_32,   &v3);
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v5 = fmodf(v4 + as_f32((uint32_t)v3), 6.2831855f);
        v6 = as_f32((uint32_t)v5) - v4;
        v7 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
        v8 = as_f32((uint32_t)v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v3)), v3, v7), v7));
        a1->f0x3df0_f32 = v8;
        v9 = sub_14051ab40(a1);
        v10 = a1->f0x3dcc_32;
        if ((v10 >> 9) & 1) {
            if (1e-6f >= a1->f0x3bdc_f32) {
                if (__builtin_expect(!!(0.1f >= as_f32((uint32_t)v9 & 0x7fffffff)), 0)) {
                    v8 = a2->f0x4_f32;
                } else if ((a1->f0x1564_8 & 1) != 0) {
                    v8 = a2->f0x4_f32;
                }
            } else if (0.1f >= as_f32((uint32_t)v9 & 0x7fffffff)) {
                v8 = a2->f0x4_f32;
            }
            v11 = a2->f0x4_f32;
            if (v11 != v8) {
                sub_1403dd6f0(((struct s_1402895d0_0 *)(sub_144da0df0(*(uint32_u *)(a1->f0x0_64 + 156)))));
            }
            a2->f0x4_f32 = v8;
            a1->f0x3df4_32 = 0x3f800000;
        } else {
            a1->f0x3dcc_32 = v10 & 0xfffffdfc;
        }
        if (!(a1->f0x3bd0_f32 > as_f32((uint32_t)v9))) {
            v12 = as_f32((uint32_t)v9);
            a2->f0x0_f32 = v12;
        } else {
            a1->f0x3df8_32 = 0x3f800000;
            v13 = as_f32((uint32_t)v9);
            a2->f0x0_f32 = v13;
        }
    }
L_b20:
    sub_140743730(a1);
    v14 = (struct s_1430ef8a0_32 *)a1->f0x0_64;
    if ((uint8_t)(v14->f0xfa_8 - 12) >= 3) {
        sub_1430f2130(((char *)((void *)a1)) + 0x3d18);
        a1->f0x3dcd_8 = a1->f0x3dcd_8 & 0xf7;
        v14 = (struct s_1430ef8a0_32 *)a1->f0x0_64;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v14->f0x9c_32))), &local_78);
    v15 = local_78;
    v16 = v_fmul32x4(v15, v15);
    v17 = (struct s_140acb390_0 *)sub_144eb3550(*(uint32_u *)(a1->f0x0_64 + 156));
    v18 = ((char *)((void *)v17)) + 128;
    if (!(!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))))) {
        v19 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(sub_144dc3fb0(a1->f0x3de4_32) != 0);
    } else {
        v19 = 0;
    }
    sub_14505a970(v18, 1, v19);
    v20 = a2->f0x0_f32;
    if (!(0.1f > v20)) {
        v21 = as_u32(v20);
    } else {
        sub_140acb390(v17);
        v21 = a2->f0x0_32;
    }
    a1->f0x3dec_32 = v21;
    return as_f32(v21);
}

void sub_1430efb60(struct s_1430efb60_0 *a1, struct s_1430efb60_1 *a2)
{
    float v1, v2;
    uint32_t v3, v9, v10;
    uint128_t v4, v5;
    uint64_t v6, v14;
    struct s_1430efb60_33 *v7;
    struct s_1430efb60_34 *v8;
    struct s_1430efb60_35 *v11;
    struct s_1430efb60_36 *v12;
    void *v13, *v15, *v16, *v17, *v18, *v19;
    uint128_t local_58;
    uint128_t local_48;

    a1->f0x3e05_8 = 0;
    a1->f0x3dc8_32 = a2->f0x24_32;
    v1 = a1->f0x3df4_f32;
    if (v1 > 0.0f) {
        a1->f0x3df4_f32 = v1 - *(float_u *)&g_14abbef4c;
        sub_14505a930(sub_144eb3550(*(uint32_u *)(a1->f0x0_64 + 156)), 6, 1);
    }
    v2 = a1->f0x3df8_f32;
    if (v2 > 0.0f) {
        a1->f0x3df8_f32 = v2 - *(float_u *)&g_14abbef4c;
    }
    a1->f0x3de4_64 = a1->f0x3de4_64 | 0x1ffff0001ffff;
    a1->f0x3dd4_32 = a1->f0x3dd4_32 | 0x1ffff;
    v3 = a1->f0x3dcc_32;
    if (((uint8_t)v3 & 0x20) != 0) {
        a1->f0x3dcc_32 = v3 & 0xffffffdf;
        sub_14000a670(((char *)((void *)a1)) + 0x3d18, 4, 6);
    }
    if ((int32_t)a1->f0x1554_32 >= 1) {
        if (*(uint32_u *)&g_14abbef40 - a1->f0x1550_32 > 7000) {
            a1->f0x1554_32 = 0;
        } else {
            local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
            sub_144dc3790(&local_58, &local_48);
            v4 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 5440));
            v5 = v_fmul32x4(v4, v4);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 100.0f) {
                a1->f0x1554_32 = 0;
            }
        }
    }
    v6 = a1->f0x0_64 + 156;
    v7 = (struct s_1430efb60_33 *)sub_144dc4490(*(uint32_u *)v6);
    a1->f0x3d10_64 = (uint64_t)v7;
    v8 = (struct s_1430efb60_34 *)sub_144e24670(*(uint32_u *)v6);
    a1->f0x3d08_64 = (uint64_t)v8;
    v7->f0x3eb4_16 = 0;
    v9 = v8->f0x130_32;
    a1->f0x3cf8_64 = ((uint64_t)(sub_144f58d30(v9, v8->f0x1d0_64)));
    a1->f0x3d00_64 = sub_1430f3ad0((uint8_t)v9, v8->f0x168_64);
    v10 = a1->f0x3dd8_32;
    v11 = (struct s_1430efb60_35 *)sub_144dd0bd0(v10);
    if (v11 == NULL) {
        a1->f0x3dd8_32 = v10 | 0x1ffff;
    } else {
        v12 = (struct s_1430efb60_36 *)sub_144eb3640(v11->f0x9c_32);
        if (v12 == NULL) {
            a1->f0x3dd8_32 = v10 | 0x1ffff;
        } else if ((~v12->f0x3e90_32 & 0x1ffff) == 0) {
            a1->f0x3dd8_32 = v10 | 0x1ffff;
        }
    }
    v13 = ((char *)((void *)a1)) + 4976;
    sub_1410045f0(((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 5472)));
    sub_1455722c0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x3be4)));
    sub_1430f3ae0(((struct s_14045dc30_0 *)(((char *)((void *)a1)) + 0x3bd0)), a2->f0x0_32);
    v14 = sub_144fe3840(((struct s_1400016d0_33 *)(a1->f0x0_64)), 0);
    sub_141744260(((struct s_141227d00_0 *)(v13)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), (uint32_t)v14, a2->f0x0_32);
    sub_140372780(((struct s_140372780_0 *)(((char *)((void *)a1)) + 5232)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a2, (uint32_t)v14);
    v15 = (void *)a1->f0x3e30_64;
    VCALL(v15, 1)(v15);
    v16 = (void *)a1->f0x3e38_64;
    VCALL(v16, 1)(v16);
    v17 = (void *)a1->f0x3e40_64;
    VCALL(v17, 1)(v17);
    v18 = (void *)a1->f0x3e48_64;
    VCALL(v18, 1)(v18);
    v19 = (void *)a1->f0x3e50_64;
    VCALL(v19, 1)(v19); return;
}

void sub_1430efdf0(struct s_1430efdf0_0 *a1)
{
    uint32_t v1, v3, v9, v12, v29, v30, v33, v37, v39;
    int32_t v2;
    struct s_1430efdf0_33 *v4;
    struct s_1430efdf0_34 *v5;
    uint8_t v6, v7;
    struct s_1451a56d0_0 *v8;
    struct s_1430efdf0_35 *v10;
    void *v11, *v28, *v32, *v34, *v35, *v36;
    uint64_t v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    struct s_1430efdf0_32 *v15;
    struct s_1451bf360_0 *v26;
    bool v27;
    struct s_1430efdf0_38 *v31;
    struct s_1430efdf0_37 *v38;

    v1 = a1->f0x3dc0_32;
    a1->f0x3dc0_32 = 0;
    if ((a1->f0x3dcd_8 & 1) != 0) {
        v2 = a1->f0x3dc4_32;
    } else {
        v3 = *(uint32_u *)(a1->f0x0_64 + 156);
        v4 = (struct s_1430efdf0_33 *)sub_144eb34d0(v3);
        v5 = (struct s_1430efdf0_34 *)sub_144fe39f0(v3);
        if (v4 == NULL) {
            v6 = (uint8_t)sub_144dd0a60(v3);
        } else if ((v4->f0x10_8 & 2) != 0) {
            v6 = 1;
        } else {
            v6 = (uint8_t)sub_144dd0a60(v3);
        }
        if ((uint8_t)sub_144dc1db0(v3) == 0) {
            v7 = 0;
        } else {
            if (v5 == NULL) {
                v2 = 0;
                goto L_b15;
            }
            v8 = (struct s_1451a56d0_0 *)v5->f0x78_64;
            v7 = sub_1451a56d0(v8) == 0;
        }
        if ((v6 | v7) != 0) {
            v2 = 0;
        } else if ((uint8_t)sub_144eb36c0(v3, 0) != 0) {
            v2 = 0;
        } else {
            v9 = a1->f0x3dc8_32;
            if ((v9 & 0x104097) == 0) {
                v2 = 8;
            } else if (a1->f0x148b_8 != 0) {
                v2 = 4;
            } else {
                v10 = (struct s_1430efdf0_35 *)sub_144e24640(v3);
                if (v10 == NULL) {
                    v2 = (v9 & 0x8183) == 131 ? (uint32_t)2 : 9;
                } else if ((v10->f0x78e_8 & 2) != 0) {
                    v2 = 5;
                } else {
                    v2 = (v9 & 0x8183) == 131 ? (uint32_t)2 : 9;
                }
            }
        }
    }
L_b15:
    a1->f0x3dc0_32 = v2;
    if (v1 == 9 || (uint32_t)v2 != v1) {
        if (__builtin_expect(!!(((v2 != 0) & (v2 < 6)) != 0), 1)) {
            if (a1->f0x3e04_8 == 0) {
                sub_1455b93a0(a1);
            }
        } else {
            sub_1455059c0(a1, 0);
        }
        v11 = ((char *)((void *)a1)) + 0x3d18;
        sub_140bca730(v11, 3, 1, 0);
        sub_140bca730(v11, 7, 1, 0);
        sub_140bca730(v11, 5, 1, 0);
        sub_140bca730(v11, 1, 1, 0);
        sub_140bca730(v11, 4, 1, 0);
        sub_140bca730(v11, 2, 1, 0);
        sub_140bca730(v11, 9, 1, 0);
        sub_140bca730(v11, 8, 1, 0);
        sub_140bca730(v11, 0, 1, 0);
        sub_140bca730(v11, 6, 1, 0);
        sub_140bca730(v11, 10, 1, 0);
        sub_140bca730(v11, 11, 1, 0);
        v12 = a1->f0x3dc0_32;
        if (__builtin_expect(!!(v12 <= 9), 1)) {
            switch ((uint64_t)v12) {
            case 0: case 8:
                goto L_b37;
            case 1:
                v13 = 9;
                v14 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                sub_140bca730(v11, v13, 1, v14);
                goto L_b37;
            case 2:
                sub_140bca730(v11, 1, 1, 1);
                sub_140bca730(v11, 4, 1, 1);
                sub_140bca730(v11, 2, 1, 1);
                sub_140bca730(v11, 9, 1, 1);
                goto L_1430f041a;
            case 3:
                break;
            case 4:
                sub_140bca730(v11, 8, 1, 1);
                sub_140bca730(v11, 4, 1, a1->f0x3dc8_8 & 1);
                sub_140bca730(v11, 2, 1, (uint8_t)((a1->f0x3dc8_32 & 2) >> 1));
                sub_140bca730(v11, 1, 1, 1);
                v15 = (struct s_1430efdf0_32 *)a1->f0x0_64;
                if (__builtin_expect(!!((uint8_t)(v15->f0xfa_8 - 9) >= 3), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_144dd09f0(v15->f0x9c_32) == 0), 1)) {
                        sub_140bca730(v11, 3, 1, 1);
                        v16 = 5;
                        v17 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        sub_140bca730(v11, v16, 1, v17);
                        goto L_b37;
                    }
                }
                sub_140bca730(v11, 3, 1, (uint8_t)((a1->f0x3dc8_32 & 0x10) >> 4));
                v18 = 5;
                v19 = (a1->f0x3dc8_32 & 4) >> 2;
                sub_140bca730(v11, v18, 1, v19);
                goto L_b37;
            case 5:
                sub_140bca730(v11, 3, 1, 1);
                sub_140bca730(v11, 5, 1, 1);
                sub_140bca730(v11, 1, 1, 1);
                sub_140bca730(v11, 8, 1, 1);
                sub_140bca730(v11, 4, 1, 1);
                sub_140bca730(v11, 2, 1, 1);
                v20 = 0;
                v21 = 0;
                sub_140bca730(v11, v20, 1, v21);
                goto L_b37;
            case 6: case 7:
                v22 = 8;
                v23 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                sub_140bca730(v11, v22, 1, v23);
                goto L_b37;
            case 9:
                sub_140bca730(v11, 2, 1, (uint8_t)((a1->f0x3dc8_32 & 2) >> 1));
                sub_140bca730(v11, 3, 1, (uint8_t)((a1->f0x3dc8_32 & 0x10) >> 4));
                sub_140bca730(v11, 7, 1, (uint8_t)((a1->f0x3dc8_32 & 0x20) >> 5));
                sub_140bca730(v11, 4, 1, a1->f0x3dc8_8 & 1);
                sub_140bca730(v11, 5, 1, (uint8_t)((a1->f0x3dc8_32 & 4) >> 2));
                sub_140bca730(v11, 9, 1, a1->f0x3dc8_8 & 1);
                sub_140bca730(v11, 0, 1, !((a1->f0x3dc8_32 >> 8) & 1));
                sub_140bca730(v11, 1, 1, !((a1->f0x3dc8_32 >> 8) & 1));
                sub_140bca730(v11, 10, 1, (int16_t)a1->f0x3dc8_16 > -1);
                sub_140bca730(v11, 11, 1, (int16_t)a1->f0x3dc8_16 > -1);
                if (a1->f0x3e04_8 != 0 || (a1->f0x3dc8_32 & 0x8137) == 0x8100) goto L_b37;
                sub_1455b93a0(a1);
                goto L_b37;
            default:
                __unreachable();
            }
        }
        sub_140bca730(v11, 8, 1, 1);
        sub_140bca730(v11, 4, 1, 1);
        sub_140bca730(v11, 2, 1, 1);
        sub_140bca730(v11, 1, 1, 1);
        if (a1->f0x148b_8 != 0) goto L_b37;
    L_1430f041a:
        sub_140bca730(v11, 0, 1, 0);
        sub_140bca730(v11, 10, 1, 1);
        v24 = 11;
        v25 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        sub_140bca730(v11, v24, 1, v25);
    }
L_b37:
    v26 = (struct s_1451bf360_0 *)sub_144e24670(*(uint32_u *)(a1->f0x0_64 + 156));
    v27 = v26 == NULL;
    if (!v27) {
        if ((uint8_t)sub_1451bf360(v26) != 0) {
            v28 = ((char *)((void *)a1)) + 0x3d18;
            sub_140bca730(v28, 3, 3, 1);
            sub_140bca730(v28, 7, 3, 1);
            sub_140bca730(v28, 5, 3, 1);
            sub_140bca730(v28, 1, 3, 0);
            sub_140bca730(v28, 4, 3, 0);
            sub_140bca730(v28, 2, 3, 0);
            sub_140bca730(v28, 9, 3, 0);
            sub_140bca730(v28, 8, 3, 1);
            sub_140bca730(v28, 0, 3, 0);
            sub_140bca730(v28, 6, 3, 0);
            sub_140bca730(v28, 10, 3, 0);
            sub_140bca730(v28, 11, 3, 0);
            a1->f0x3dcd_8 = a1->f0x3dcd_8 | 0x20;
            goto L_b42;
        }
    }
    v29 = a1->f0x3dcc_32;
    if ((v29 >> 13) & 1) {
        a1->f0x3dcc_32 = v29 & 0xffffdfff;
        sub_1430f39f0(((char *)((void *)a1)) + 0x3d18, 3);
    }
L_b42:
    v30 = a1->f0x3dc0_32;
    if ((v30 > 8 || !(((uint32_t)467 >> (v30 & 0x1f)) & 1)) && !v27 && a1->f0x148b_8 == 0) {
        v31 = (struct s_1430efdf0_38 *)sub_1451ba5a0(((struct s_14000e2a0_36 *)(((char *)((void *)v26)) + 1488)));
        if (v31 != NULL) {
            v32 = ((char *)((void *)a1)) + 0x3d18;
            if (v31->f0x2b_8 != 10) {
                a1->f0x45_8 = 0;
                sub_1430f39f0(v32, 3);
            } else {
                a1->f0x45_8 = 1;
                sub_140bca730(v32, 0, 3, 1);
                sub_140bca730(v32, 1, 3, 1);
                sub_140bca730(v32, 10, 3, 0);
                sub_140bca730(v32, 11, 3, 0);
            }
        }
    }
    v33 = *(uint32_u *)(((char *)(sub_144eb3640(*(uint32_u *)(a1->f0x0_64 + 156)))) + 0x3e90) & 0x1ffff;
    if ((a1->f0x3dc0_32 & 0xfffffffe) != 6) {
        if (v33 != 0x1ffff) {
            v34 = ((char *)((void *)a1)) + 0x3d18;
            sub_140bca730(v34, 3, 6, 0);
            sub_140bca730(v34, 7, 6, 0); return;
        }
    } else {
        if (v33 == 0x1ffff) {
            v35 = ((char *)((void *)a1)) + 0x3d18;
            sub_14000a670(v35, 3, 6);
            sub_14000a670(v35, 7, 6); return;
        }
        v36 = (void *)a1->f0x3cf0_64;
        if (v36 != NULL) {
            VCALL(v36, 0)(v36, 1);
        }
        a1->f0x3cf0_64 = 0;
        v37 = a1->f0x3ddc_32;
        v38 = (struct s_1430efdf0_37 *)sub_144dd0bd0(v37);
        if (v38 == NULL) {
            v39 = v37;
        } else {
            sub_144dc4620(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x3be4)), v38->f0x9c_32);
            v39 = a1->f0x3ddc_32;
        }
        a1->f0x3ddc_32 = v39 | 0x1ffff;
    }
    v35 = ((char *)((void *)a1)) + 0x3d18;
    sub_14000a670(v35, 3, 6);
    sub_14000a670(v35, 7, 6); return;
}

uint64_t sub_1430f07c0(struct s_1430f07c0_0 *a1)
{
    void *v1, *v21, *v22, *v23, *v37, *v48, *v50, *v51, *v52, *v53;
    struct s_1430f07c0_32 *v2;
    struct s_1430f07c0_33 *v3;
    uint32_t v4, v6, v10, v12, v16, v19, v20, v24, v33, v35, v36, v38, v41, v42;
    struct s_1430f07c0_34 *v5;
    uint64_t v7, v9, v15, v17, v40, v43, v44, v45, v46;
    struct s_1430f07c0_35 *v8, *v11, *v49;
    int32_t v13;
    struct s_144dc4120_0 *v14;
    struct s_1430f07c0_38 *v18;
    uint128_t v25, v26, v27, v31;
    struct s_1430f07c0_39 *v28;
    struct s_1400c0f00_0 *v29;
    struct s_1430f07c0_40 *v30;
    struct s_1430f07c0_42 *v32;
    struct s_1430f07c0_43 *v34;
    struct s_1430f07c0_44 *v39;
    struct s_1430f07c0_36 *v47;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a1->f0x3d08_64;
    v2 = (struct s_1430f07c0_32 *)sub_140008bd0(((struct s_140008bd0_0 *)(((char *)(v1)) + 96)), 17);
    if (v2 != NULL) {
        v3 = (struct s_1430f07c0_33 *)sub_144eb3640(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = a1->f0x3ddc_32;
            v5 = (struct s_1430f07c0_34 *)sub_144dd0bd0(v4);
            v6 = v3->f0x3ea4_32;
            v7 = sub_144dd0bd0(v6);
            if (__builtin_expect(!!(v7 != 0), 0)) {
                if (v7 == (uint64_t)v5) {
                    a1->f0x3dd8_32 = v4;
                    v8 = (struct s_1430f07c0_35 *)a1->f0x3cf0_64;
                    if (v8 != NULL) {
                        VCALL(v8, 0)(v8, 1);
                        a1->f0x3cf0_64 = 0;
                    }
                    v9 = sub_144dc4620(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x3be4)), v5->f0x9c_32);
                    a1->f0x3ddc_32 = a1->f0x3ddc_32 | 0x1ffff;
                    return v9;
                }
                v10 = a1->f0x3dd8_32;
                if (__builtin_expect(!!((~v10 & 0x1ffff) != 0 && v6 == v10), 1)) {
                    return v10;
                }
            }
        }
    }
    v11 = (struct s_1430f07c0_35 *)a1->f0x3cf0_64;
    if (v11 == NULL) {
        if ((uint8_t)sub_1421392c0(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
            v9 = a1->f0x3cf0_64;
        } else {
            v12 = a1->f0x3dcc_32;
            if (((uint8_t)((v12 >> 11) & 1) | (uint8_t)sub_1430f2490(a1->f0x148c_8, (uint16_t)v12)) != 1) {
                v9 = a1->f0x3cf0_64;
            } else {
                v13 = *(uint32_u *)(((char *)(v1)) + 2632);
                if (v13 < 1) {
                    v9 = a1->f0x3cf0_64;
                } else {
                    v14 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x3be4));
                    local_a0 = (uint64_t)v14;
                    v15 = 0;
                    for (;;) {
                        v16 = *(uint32_u *)(((char *)(v1)) + (v15 << 2) + 2536);
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (v17 == 0x1ffff) goto continue_b30;
                        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                        if (v18 == NULL) goto continue_b30;
                        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                        if (((v19 >> 17) & 0x3ff) != v16 >> 22) goto continue_b30;
                        v20 = v18->f0x30_32;
                        if ((v19 & v20) != v20) goto continue_b30;
                        v21 = (void *)v18->f0x0_64;
                        if (v21 == NULL) goto continue_b30;
                        v22 = ((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32;
                        v23 = ((char *)(v22)) + 156;
                        v24 = *(uint32_u *)v23;
                        if ((uint8_t)sub_144dc4120(v14, v24, 2) != 0 || (uint8_t)(*(uint8_t *)(((char *)(v22)) + 250) - 12) < 3) goto continue_b30;
                        local_98 = *(uint128_t *)(((char *)(v22)) + 112);
                        ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_98, &local_88, 2);
                        v25 = v_fsub32x4(local_88, *(uint128_u *)(((char *)((void *)a1)) + 5040));
                        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), u128(0x4499200044992000, 0x4499200044992000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v28 = (struct s_1430f07c0_39 *)sub_144dc4220(v24);
                            if (__builtin_expect(!!(v28 == NULL), 0)) {
                                v14 = (struct s_144dc4120_0 *)local_a0;
                            } else {
                                v29 = (struct s_1400c0f00_0 *)a1->f0x3cf8_64;
                                if (v29 == NULL) {
                                    if (__builtin_expect(!!(v28->f0x21_8 == 0), 1)) {
                                        v14 = (struct s_144dc4120_0 *)local_a0;
                                        goto continue_b30;
                                    }
                                } else {
                                    if ((uint8_t)sub_140527450(v29, ((struct s_1400016d0_33 *)(v22))) != 0) {
                                        v14 = (struct s_144dc4120_0 *)local_a0;
                                        goto continue_b30;
                                    }
                                    if (v28->f0x21_8 == 0) {
                                        if ((uint8_t)sub_142139ae0(v29, v22) == 0) {
                                            v14 = (struct s_144dc4120_0 *)local_a0;
                                            goto continue_b30;
                                        }
                                    }
                                }
                                v30 = (struct s_1430f07c0_40 *)a1->f0x3d00_64;
                                if (v30 == NULL || v30->f0x30_32 != 2) {
                                    v31 = a1->f0x1380_32;
                                    if ((uint8_t)sub_141809d20(((struct s_1400016d0_33 *)(*(uint64_u *)(sub_144e24670(*(uint32_u *)(a1->f0x0_64 + 156)) + 1792))), v31, ((struct class_1461f7650 *)(v22))) == 0) {
                                        v14 = (struct s_144dc4120_0 *)local_a0;
                                    } else {
                                        v32 = (struct s_1430f07c0_42 *)sub_144eb3640(*(uint32_u *)v23);
                                        if (v32 != NULL && (int32_t)v32->f0x3e94_32 >= 1) {
                                            a1->f0x3dd8_32 = a1->f0x3dd8_32 | 0x1ffff;
                                            v33 = *(uint32_u *)(a1->f0x3d08_64 + 232);
                                            if (v33 != 0x1ffff) {
                                                v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                                                v35 = v33 & 0x1ffff;
                                                v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                                                if ((~v36 & v34->f0x30_32) == 0) {
                                                    if ((v36 & 0x7fe0000) == (v33 & 0xfffe0000)) {
                                                        v37 = (void *)v34->f0x0_64;
                                                        if (v37 != NULL) {
                                                            v38 = *(uint32_u *)(((char *)(v37)) + v35 * v34->f0x8_32 + 156);
                                                            v39 = (struct s_1430f07c0_44 *)sub_144eb3640(v38);
                                                            if (__builtin_expect(!!(v39 != NULL), 0)) {
                                                                if (sub_140383930(v39->f0x3ea0_32) == (uint64_t)v22) {
                                                                    v40 = ((uint64_t)(sub_144e24640(v38)));
                                                                    if (v40 != 0 && (*(uint8_t *)(v40 + 1606) & 4) != 0 && (*(uint8_t *)(v40 + 236) & 2) == 0) {
                                                                        a1->f0x3dd8_32 = *(uint32_u *)v23;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v41 = a1->f0x3e00_32;
                                        v42 = *(uint32_u *)&g_14abbef40;
                                        if (v41 != 0) {
                                            v43 = v41;
                                        } else {
                                            a1->f0x3e00_32 = v42;
                                            v43 = v42;
                                        }
                                        v44 = sub_144dc06d0(v43, v42);
                                        if ((uint32_t)v44 > *(uint32_u *)&g_14a024600 && (~a1->f0x3dd8_32 & 0x1ffff) == 0) {
                                            v45 = sub_144a5f220(((struct class_1461f7650 *)(a1->f0x0_64)), ((struct class_1461f7650 *)(v22)));
                                            a1->f0x3cf0_64 = v45;
                                            if (v45 != 0) {
                                                a1->f0x3ddc_32 = *(uint32_u *)v23;
                                                a1->f0x3e00_32 = 0;
                                            }
                                        }
                                        v9 = a1->f0x3cf0_64;
                                        if ((~a1->f0x3dd8_32 & 0x1ffff) != 0) break;
                                        if (v9 != 0) break;
                                        v14 = (struct s_144dc4120_0 *)local_a0;
                                    }
                                } else {
                                    v14 = (struct s_144dc4120_0 *)local_a0;
                                }
                            }
                        } else {
                            v14 = (struct s_144dc4120_0 *)local_a0;
                        }
                    continue_b30:
                        v15 = v15 + 1;
                        if ((uint64_t)v13 == v15) {
                            v9 = a1->f0x3cf0_64;
                            break;
                        }
                    }
                }
            }
        }
    } else {
        v46 = sub_1453085a0(v11);
        v47 = (struct s_1430f07c0_36 *)sub_144dd0bd0(a1->f0x3ddc_32);
        if ((uint32_t)v46 != 1) {
            if ((uint8_t)sub_1421392c0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
                v48 = ((char *)((void *)a1)) + 0x3d18;
                a1->f0x1530_64 = v_fadd32x4((uint128_t)a1->f0x1530_64, u128(0x4000000040000000, 0x4000000040000000));
                sub_140bca730(v48, 0, 5, 0);
                sub_140bca730(v48, 1, 5, 0);
                sub_140bca730(v48, 10, 5, 0);
                sub_140bca730(v48, 11, 5, 0);
                v9 = a1->f0x3cf0_64;
                goto L_b64;
            }
        }
        v49 = (struct s_1430f07c0_35 *)a1->f0x3cf0_64;
        if (v49 != NULL) {
            VCALL(v49, 0)(v49, 1);
        }
        a1->f0x3cf0_64 = 0;
        if (v47 != NULL) {
            sub_144dc4620(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x3be4)), v47->f0x9c_32);
        }
        a1->f0x3ddc_32 = a1->f0x3ddc_32 | 0x1ffff;
        v50 = (void *)a1->f0x3d08_64;
        if (v50 != NULL) {
            if ((uint8_t)sub_14522b240(((char *)(v50)) + 4288, 0, 0.0f) == 0) {
                a1->f0x3e06_8 = 1;
                v9 = a1->f0x3cf0_64;
                goto L_b64;
            }
        }
        v51 = ((char *)((void *)a1)) + 0x3d18;
        sub_14000a670(v51, 0, 5);
        sub_14000a670(v51, 1, 5);
        sub_14000a670(v51, 10, 5);
        sub_14000a670(v51, 11, 5);
        v9 = a1->f0x3cf0_64;
    }
L_b64:
    if (v9 != 0) {
        return v9;
    }
    if (a1->f0x3e06_8 != 1) {
        return v9;
    }
    v52 = (void *)a1->f0x3d08_64;
    if (v52 == NULL) {
        return v9;
    }
    v9 = sub_14522b240(((char *)(v52)) + 4288, 0, 0.0f);
    if ((uint8_t)v9 == 0) {
        return v9;
    }
    a1->f0x3e06_8 = 0;
    v53 = ((char *)((void *)a1)) + 0x3d18;
    sub_14000a670(v53, 0, 5);
    sub_14000a670(v53, 1, 5);
    sub_14000a670(v53, 10, 5);
    return sub_14000a670(v53, 11, 5);
}

int8_t sub_1430f0e70(struct s_1430f0e70_0 *a1)
{
    uint8_t v1;
    struct s_1430f0e70_33 *v2;
    struct s_1430f0e70_34 *v3;

    if (__builtin_expect(!!(*(uint64_u *)(a1->f0x3d08_64 + 0x3040) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1430f0e70_33 *)a1->f0x3d10_64;
        v1 = 1;
        if (__builtin_expect(!!((int32_t)v2->f0x3e94_32 > 0), 0)) {
            return v1;
        }
        v3 = (struct s_1430f0e70_34 *)a1->f0x3cf0_64;
        if (v3 == NULL || v3->f0xd8_32 != 4) {
            if ((~a1->f0x3dd8_32 & 0x1ffff) == 0) {
                v1 = 1e-6f >= a1->f0x3bdc_f32;
            }
        }
    }
    return v1;
}

void sub_1430f0ee0(struct s_1430f0ee0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm12;
    void *v1, *v17, *v18, *v32, *v49, *v51, *v52, *v57, *v69, *v108, *v153, *v154;
    uint8_t v2, v65, v71;
    struct s_1430f0ee0_32 *v3, *v68, *v162;
    uint128_t v4, v5, v6, v7, v8, v9, v21, v23, v25, v31, v34, v36, v44, v46, v60, v72, v73, v77, v80,
        v81, v82, v83, v84, v85, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v132, v149, v159, v160, v161;
    v256_t v10, v28, v39, v75, v76, v78, v79, v87, v88, v89, v90, v91, v92, v93, v105, v106, v107, v111,
        v112, v113, v125, v126, v127, v128, v129, v131, v133, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v150, v151, v152;
    float v11, v19, v20, v22, v24, v30, v33, v35, v45, v67, v74, v156, v157, v158;
    int64_t v12, v16, v26, v37, v41, v86, v109, v110, v130, v134, v135, v136, v155;
    uint32_t v13, v14, v27, v29, v38, v40, v47, v48, v53, v54, v55, v56, v59, v62, v70;
    int32_t v15, v66;
    struct s_1430f0ee0_33 *v42;
    struct s_1430f0ee0_34 *v43;
    bool v50;
    struct s_1430f0ee0_35 *v58;
    struct s_1430f0ee0_36 *v61;
    struct s_1430f0ee0_37 *v63;
    struct s_14025df30_0 *v64;
    uint32_t local_548;
    uint32_t local_544;
    uint32_t local_540;
    uint32_t local_53c;
    uint8_t local_538[48];
    uint8_t local_508[544];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint128_t local_288;
    uint8_t local_278[12];

    if ((uint8_t)sub_1430f2490(a1->f0x148c_8, (uint16_t)a1->f0x3dcc_32) == 0) {
        return;
    }
    sub_1400bc850(((struct s_1400bc850_0 *)(((char *)((void *)a1)) + 0x31a0)));
    sub_1452ea050(((struct s_144ed87b0_0 *)(((char *)((void *)a1)) + 0x30d8)));
    sub_1452ea050(((struct s_144ed87b0_0 *)(((char *)((void *)a1)) + 0x3010)));
    sub_1430f24a0(((struct s_1430f24a0_0 *)(((char *)((void *)a1)) + 5488)));
    a1->f0x1564_8 = a1->f0x1564_8 & 0xdf;
    v1 = ((char *)((void *)a1)) + 4768;
    sub_1454b6df0(((struct s_140072ed0_0 *)(v1)));
    sub_1430f24b0(((struct s_140072ed0_0 *)(v1)));
    sub_1452d4760(((struct s_140072ed0_0 *)(((char *)((void *)a1)) + 4880)));
    sub_144ed82b0(((struct s_140072ed0_0 *)(((char *)((void *)a1)) + 8)));
    if ((uint32_t)sub_1406af070(a1->f0x1574_32, a1->f0x2784_32) != 0) {
        sub_144f4b6f0(((struct s_144f4b6f0_0 *)(local_508)));
        *(uint32_u *)&local_508[20] = a2;
        local_540 = 0xffffffff;
        *(uint64_u *)local_538 = 0;
        local_53c = 0xffffffff;
        sub_1453e5260(a1, ((struct s_1453e5260_1 *)(local_508)), ((uint64_t)(local_538)), ((uint64_t)(&local_53c)), ((uint64_t)(&local_540)));
        if (*(float_u *)&local_508[24] >= 0.0f) {
            v2 = 1;
        } else {
            v3 = (struct s_1430f0ee0_32 *)a1->f0x0_64;
            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v3->f0x9c_32, v3->f0xfa_8,   &v4);
            v5 = cosf(a2);
            v6 = sinf(a2);
            local_2b8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_2b8, local_278);
            v7 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_278[8], 0, 1, 4, 3), v5, 0, 1, 2, 4);
            VCALL(v3, 138)(v3, &local_288, 0);
            local_2d8 = local_288;
            local_2c8 = v7;
            ((void (*)(FD_ANYARGS))sub_141864ed0)(a1, &local_2c8, &local_2d8,   &v8);
            *(uint32_u *)&local_538[12] = a3;
            if (f32_lessgreater(as_f32((uint32_t)v8), 3.4028235e38f) || f32_unordered(as_f32((uint32_t)v8), 3.4028235e38f)) {
                v9 = atanf(a1->f0x1380_f32 / as_f32((uint32_t)v8));
                v4 = insert128(v9, as_u32(as_f32((uint32_t)v9) + as_f32((uint32_t)v9)), 0, 32);
            }
            v10 = *(v256_u *)local_508;
            v11 = as_f32((uint32_t)v4) * 0.125f;
            *(v256_u *)(((char *)((void *)a1)) + 0x39c0) = *(v256_u *)&local_508[32];
            *(v256_u *)(((char *)((void *)a1)) + 0x39a0) = v10;
            *(uint64_u *)local_278 = 0;
            v12 = *(uint64_u *)local_538;
            v13 = local_53c;
            v14 = local_540;
            local_548 = 0xffffffff;
            local_544 = 0xffffffff;
            v15 = 1;
            v16 = 0;
            v2 = 0;
            do {
                v17 = ((char *)((void *)a1)) + v16;
                v18 = ((char *)(v17)) + 0x39e0;
                v19 = v11 * (float)v15;
                v20 = as_f32((uint32_t)a2) - v19;
                v21 = insert128(a2, as_u32(v20), 0, 32);
                v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v23 = fmodf(v20 + v22, 6.2831855f);
                v24 = as_f32((uint32_t)v23) - v22;
                v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
                *(uint32_u *)(((char *)(v17)) + 0x39f4) = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v20 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20 + 3.1415927f), v21, v25), v25);
                sub_1453e5260(a1, ((struct s_1453e5260_1 *)(v18)), ((uint64_t)(local_278)), ((uint64_t)(&local_548)), ((uint64_t)(&local_544)));
                if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
                    if (*(float_u *)(((char *)(v17)) + 0x39f8) >= 0.0f) {
                        v26 = *(uint64_u *)local_278;
                        v27 = local_548;
                        v28 = *(v256_u *)v18;
                        v29 = local_544;
                        *(v256_u *)&local_508[32] = *(v256_u *)(((char *)(v17)) + 0x3a00);
                        *(v256_u *)local_508 = v28;
                        v2 = 1;
                        v12 = v26 != 0 ? v26 : v12;
                        v13 = v27 != -1 ? v27 : v13;
                        v14 = v29 != -1 ? v27 : v14;
                    }
                }
                if (v16 == 384) goto continue_b14;
                v30 = v19 + as_f32((uint32_t)a2);
                v31 = insert128(v4, as_u32(v30), 0, 32);
                v32 = ((char *)(v17)) + 0x3a20;
                v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v34 = fmodf(v33 + v30, 6.2831855f);
                v35 = as_f32((uint32_t)v34) - v33;
                v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
                *(uint32_u *)(((char *)(v17)) + 0x3a34) = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v30 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v30), v31, v36), v36);
                sub_1453e5260(a1, ((struct s_1453e5260_1 *)(v32)), ((uint64_t)(local_278)), ((uint64_t)(&local_548)), ((uint64_t)(&local_544)));
                if ((v2 & 1) != 0) goto continue_b14;
                if (*(float_u *)(((char *)(v17)) + 0x3a38) >= 0.0f) {
                    v37 = *(uint64_u *)local_278;
                    v38 = local_548;
                    v39 = *(v256_u *)v32;
                    v40 = local_544;
                    *(v256_u *)&local_508[32] = *(v256_u *)(((char *)(v17)) + 0x3a40);
                    *(v256_u *)local_508 = v39;
                    v2 = 1;
                    v12 = v37 != 0 ? v37 : v12;
                    v13 = v38 != -1 ? v38 : v13;
                    v14 = v40 != -1 ? v38 : v14;
                }
            continue_b14:
                v16 = v16 + 128;
                v15 = v15 + 1;
            } while ((uint32_t)v16 != 512);
            a3 = *(uint32_u *)&local_538[12];
            *(uint64_u *)local_538 = v12;
            local_53c = v13;
            local_540 = v14;
            if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
                v41 = __clobbered_rdx;
                xmm12 = 0x40490fdb;
                goto L_b30;
            }
            xmm12 = 0x40490fdb;
        }
        v42 = (struct s_1430f0ee0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v42 == NULL) {
            v41 = __clobbered_rdx;
        } else {
            v43 = (struct s_1430f0ee0_34 *)v42->f0x700_64;
            if ((int32_t)v43->f0x15f0_32 < 1 || a1->f0x148d_8 != 0) {
                v41 = __clobbered_rdx;
            } else {
                v44 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v43)) + 5712), *(uint128_u *)(((char *)((void *)v43)) + 5792));
                v45 = a1->f0x1380_f32 + 0.5f;
                v46 = v_fmul32x4(v44, v44);
                if (!(v45 * v45 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))))) {
                    v41 = __clobbered_rdx;
                } else {
                    v47 = local_53c;
                    if (v47 != -1 && v47 < a1->f0x1574_32) {
                        v48 = (a1->f0x3dcc_32 >> 9) & 1;
                        v49 = *(ptr_u *)local_538;
                        v50 = v49 == NULL;
                        if (__builtin_expect(!!((v50 | (uint8_t)v48) != 0), 0)) {
                            if (v50) {
                                v41 = v48;
                                goto L_b27;
                            }
                            v41 = v48;
                        } else {
                            v51 = ((char *)((void *)a1)) + (uint64_t)v47 * 192;
                            v52 = ((char *)(v51)) + 5504;
                            v53 = *(uint32_u *)(((char *)(v51)) + 5648);
                            local_2e8 = *(uint128_t *)(((char *)(v49)) + 112);
                            sub_144dc3790(&local_2e8, local_298);
                            v2 = (uint8_t)sub_14121e870(v43, local_298, v52, v53);
                            v41 = __clobbered_rdx;
                        }
                        v54 = local_540;
                        if ((((v54 == -1) | v2) & 1) == 0) {
                            v55 = v54;
                            goto L_b28;
                        }
                        goto L_b30;
                    }
                    v41 = __clobbered_rdx;
                L_b27:
                    v56 = local_540;
                    if (v56 == -1) goto L_b30;
                    v55 = v56;
                L_b28:
                    if (v55 < a1->f0x2784_32) {
                        v57 = ((char *)((void *)a1)) + (uint64_t)v55 * 272;
                        v58 = ((struct s_1430f0ee0_35 *)(*(ptr_u *)(((char *)(v57)) + 0x2898)));
                        v59 = *(uint32_u *)(((char *)(v57)) + 0x2890);
                        v60 = v58->f0x3e0_64;
                        local_2a8 = v_shuffle32x4(v_shuffle32x4(v60, (uint128_t)v58->f0x18_32, 0, 1, 4, 3), v60, 0, 1, 2, 4);
                        v2 = (uint8_t)sub_14121e870(v43, &local_2a8, ((char *)(v57)) + 0x2790, v59);
                        v41 = __clobbered_rdx;
                    }
                }
            }
        }
    L_b30:
        if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
            v61 = ((struct s_1401ee7c0_32 *)(*(ptr_u *)local_538));
            if (v61 == NULL) {
                a1->f0x3dcd_8 = a1->f0x3dcd_8 | 2;
            } else {
                if (v61->f0x30_8 == 2) {
                    v62 = v61->f0x9c_32;
                    v63 = (struct s_1430f0ee0_37 *)sub_144f855e0(v62);
                    if (v63 != NULL) {
                        if ((uint8_t)sub_144ec11c0((uint16_t)v63->f0x10_32, v63->f0x48_32) != 0) {
                            return;
                        }
                        v41 = __clobbered_rdx;
                    }
                    if ((uint8_t)(v61->f0xfa_8 - 9) >= 3) {
                        if ((uint8_t)sub_144dd09f0(v62) == 0) goto L_b39;
                    }
                    v64 = (struct s_14025df30_0 *)sub_144f80af0(v62);
                    if (__builtin_expect(!!(v64 != NULL), 0)) {
                        if ((uint8_t)sub_14025df30(v64, ((void *)(v41)), -1.0f, 0) == 0) {
                            v65 = *(uint8_t *)(a1->f0x0_64 + 250);
                            if (v65 <= 14) {
                                if (((uint32_t)0x718d >> ((uint32_t)v65 & 0x1f)) & 1) {
                                    return;
                                }
                            }
                        }
                    }
                }
            L_b39:
                a1->f0x3dcd_8 = a1->f0x3dcd_8 | 2;
                a1->f0x3de8_32 = v61->f0x9c_32;
            }
            a1->f0x1564_8 = a1->f0x1564_8 | 1;
            *(uint128_t *)(((char *)((void *)a1)) + 5264) = *(uint128_t *)local_508;
            v66 = a1->f0x1554_32;
            if (v66 > 0) {
                v67 = f32_fma((float)(v66 - 1), 0.2f, 1.5f);
            } else {
                v67 = 1.15f;
            }
            v68 = (struct s_1430f0ee0_32 *)a1->f0x0_64;
            v69 = ((char *)((void *)a1)) + 4976;
            v70 = v68->f0x9c_32;
            v71 = v68->f0xfa_8;
            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v70, v71,   &v72);
            v73 = sub_141ff91a0(v70, v71, a2, a3, v67);
            v74 = v67 * as_f32((uint32_t)v72);
            a1->f0x31b4_32 = v73;
            v75 = zext256_32((uint32_t)v73);
            v76 = *(v256_t *)&g_14616b7a0;
            v77 = v_eq32x4(xmm12, xmm12);
            *(v256_u *)&local_508[128] = v_shuffle32x8(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_u *)&local_508[160] = v_shuffle32x8(zext256_32(as_u32(v74)), zext256_32(as_u32(v74)), 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_u *)&local_508[352] = v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000);
            *(v256_u *)&local_508[256] = v256(0x10, 0x10, 0x10, 0x10);
            v78 = zext256_32(as_u32(v74 * -0.0625f));
            v79 = zext256_32(as_u32(v74 * 0.0625f));
            *(v256_u *)&local_508[416] = v_shuffle32x8(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_u *)&local_508[384] = v_shuffle32x8(v79, v79, 0, 0, 0, 0, 0, 0, 0, 0);
            *(v256_u *)&local_508[288] = v256(0x1f, 0x1f, 0x1f, 0x1f);
            *(v256_u *)&local_508[320] = v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000);
            *(v256_u *)&local_508[224] = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
            v80 = u128(0x400000003, 0x200000001);
            v81 = u128(0x800000007, 0x600000005);
            v82 = u128(0xb, 0x9);
            v83 = u128(0xf, 0xd);
            v84 = trunc128_256(v76);
            v85 = extract128_256(v76, 128);
            v86 = 0x35b4;
            do {
                v87 = concat256_128(v81, v80);
                v88 = v_shuffle16x16(v87, *(v256_u *)&local_508[352], 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31);
                *(v256_u *)&local_508[480] = v87;
                v89 = v_shuffle16x16(v_lshr32x8(v87, 16), *(v256_u *)&local_508[320], 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31);
                *(v256_u *)&local_508[512] = concat256_128(v83, v82);
                *(v256_u *)&local_508[192] = concat256_128(v85, v84);
                v90 = v_fadd32x8(v88, v_fsub32x8(v89, v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080)));
                *(v256_u *)&local_508[96] = v90;
                v91 = v_fadd32x8(v_fmin_x86_32x8(v_fmul32x8(v90, *(v256_u *)&local_508[416]), *(v256_u *)&local_508[160]), *(v256_u *)&local_508[128]);
                *(v256_u *)&local_508[64] = v91;
                v92 = v_select32x8(v_fcmp_ole32x8(v256(0, 0, 0, 0), v91), v256(0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb), v256(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                *(v256_u *)&local_508[448] = v92;
                v93 = v_fadd32x8(v92, v91);
                *(v256_u *)&local_538[16] = v93;
                v94 = fmodf(extract128_256(v93, 128), 6.2831855f);
                v95 = v_shuffle32x4(v94, as_u128(fmodf(v_shuffle32x4(extract128_256(v93, 128), extract128_256(v93, 128), 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3);
                v96 = v_shuffle32x4(v95, as_u128(fmodf(v_shuffle64x2(extract128_256(v93, 128), extract128_256(v93, 128), 1, 2), 6.2831855f)), 0, 1, 4, 3);
                v97 = v_shuffle32x4(v96, as_u128(fmodf(v_shuffle32x4(extract128_256(v93, 128), extract128_256(v93, 128), 3, 3, 7, 7), 6.2831855f)), 0, 1, 2, 4);
                v98 = fmodf(trunc128_256(*(v256_u *)&local_538[16]), 6.2831855f);
                v99 = *(uint128_u *)&local_538[16];
                v100 = v_shuffle32x4(v98, as_u128(fmodf(v_shuffle32x4(v99, v99, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3);
                v101 = *(uint128_u *)&local_538[16];
                v102 = v_shuffle32x4(v100, as_u128(fmodf(v_shuffle64x2(v101, v101, 1, 0), 6.2831855f)), 0, 1, 4, 3);
                v103 = *(uint128_u *)&local_538[16];
                v104 = fmodf(v_shuffle32x4(v103, v103, 3, 3, 3, 3), 6.2831855f);
                v105 = *(v256_u *)&local_508[64];
                v106 = v_fsub32x8(concat256_128(v97, v_shuffle32x4(v102, v104, 0, 1, 2, 4)), *(v256_u *)&local_508[448]);
                v107 = v_select32x8(and256(v_fcmp_ole32x8(v105, v256(0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fcmp_ole32x8(v256(0, 0, 0, 0), v_fadd32x8(v105, v256(0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb)))), v105, v_select32x8(v_fcmp_ole32x8(v106, v256(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v256(0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb), v106));
                v108 = ((char *)((void *)a1)) + v86;
                *(uint32_u *)(((char *)(v108)) - 960) = trunc32_256(v107);
                *(uint32_u *)(((char *)(v108)) - 832) = extract32_256(v107, 32);
                *(uint32_u *)(((char *)(v108)) - 704) = extract32_256(v107, 64);
                *(uint32_u *)(((char *)(v108)) - 576) = extract32_256(v107, 96);
                *(uint32_u *)(((char *)(v108)) - 448) = extract32_256(v107, 128);
                *(uint32_u *)(((char *)(v108)) - 320) = extract32_256(v107, 160);
                *(uint32_u *)(((char *)(v108)) - 192) = extract32_256(v107, 192);
                *(uint32_u *)(((char *)(v108)) - 64) = extract32_256(v107, 224);
                v109 = v_truncsats32to16x4(v_eq64x2(*(uint128_u *)&local_508[192], u128(0x1f, 0x1f)));
                v110 = v_truncsats32to16x4(v77 ^ (((uint128_t)v109 << 64) | v109));
                v111 = v_fadd32x8(v_fmin_x86_32x8(v_fmul32x8(*(v256_u *)&local_508[96], *(v256_u *)&local_508[384]), *(v256_u *)&local_508[160]), *(v256_u *)&local_508[128]);
                *(v256_u *)&local_508[96] = v111;
                v112 = v_select32x8(v_fcmp_ole32x8(v256(0, 0, 0, 0), v111), v256(0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb), v256(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                *(v256_u *)&local_508[64] = v112;
                v113 = v_fadd32x8(v112, v111);
                *(v256_u *)&local_538[16] = v113;
                v114 = fmodf(extract128_256(v113, 128), 6.2831855f);
                v115 = v_shuffle32x4(v114, as_u128(fmodf(v_shuffle32x4(extract128_256(v113, 128), extract128_256(v113, 128), 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3);
                v116 = v_shuffle32x4(v115, as_u128(fmodf(v_shuffle64x2(extract128_256(v113, 128), extract128_256(v113, 128), 1, 2), 6.2831855f)), 0, 1, 4, 3);
                v117 = v_shuffle32x4(v116, as_u128(fmodf(v_shuffle32x4(extract128_256(v113, 128), extract128_256(v113, 128), 3, 3, 7, 7), 6.2831855f)), 0, 1, 2, 4);
                v118 = fmodf(trunc128_256(*(v256_u *)&local_538[16]), 6.2831855f);
                v119 = *(uint128_u *)&local_538[16];
                v120 = v_shuffle32x4(v118, as_u128(fmodf(v_shuffle32x4(v119, v119, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3);
                v121 = *(uint128_u *)&local_538[16];
                v122 = v_shuffle32x4(v120, as_u128(fmodf(v_shuffle64x2(v121, v121, 1, 0), 6.2831855f)), 0, 1, 4, 3);
                v123 = *(uint128_u *)&local_538[16];
                v124 = fmodf(v_shuffle32x4(v123, v123, 3, 3, 3, 3), 6.2831855f);
                v125 = *(v256_u *)&local_508[96];
                v126 = v_fsub32x8(concat256_128(v117, v_shuffle32x4(v122, v124, 0, 1, 2, 4)), *(v256_u *)&local_508[64]);
                v127 = v_select32x8(and256(v_fcmp_ole32x8(v125, v256(0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fcmp_ole32x8(v256(0, 0, 0, 0), v_fadd32x8(v125, v256(0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb)))), v125, v_select32x8(v_fcmp_ole32x8(v126, v256(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v256(0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb, 0x40490fdb40490fdb), v126));
                if (((uint8_t)v110 & 1) != 0) {
                    *(uint32_u *)(((char *)(v108)) - 896) = trunc32_256(v127);
                }
                v128 = *(v256_u *)&local_508[192];
                v129 = *(v256_u *)&local_508[288];
                v130 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v128), u128(0x1f, 0x1f)));
                if (((uint8_t)(v_truncsats32to16x4(v77 ^ (((uint128_t)v130 << 64) | v130)) >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v108)) - 768) = extract32_256(v127, 32);
                }
                v131 = *(v256_u *)&local_508[512];
                v132 = v_truncsats32to16x8(v127);
                v133 = concat256_128(v132, v_truncsats32to16x8(v_eq64x4(v128, v129)));
                v134 = v_truncsats32to16x4(v77 ^ extract128_256(v_shuffle64x4(v133, v133, 0, 2, 1, 3), 128));
                if (((uint8_t)v134 & 1) != 0) {
                    *(uint32_u *)(((char *)(v108)) - 640) = extract32_256(v127, 64);
                }
                if (((uint8_t)(v134 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v108)) - 512) = extract32_256(v127, 96);
                }
                v135 = v_truncsats32to16x4(v_eq64x2(trunc128_256(v131), u128(0x1f, 0x1f)));
                v136 = v_truncsats32to16x4(v77 ^ (((uint128_t)v135 << 64) | v135));
                if (((uint8_t)(v136 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v108)) - 384) = extract32_256(v127, 128);
                }
                if (((uint8_t)(v136 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v108)) - 256) = extract32_256(v127, 160);
                }
                v137 = v_eq64x4(v131, v129);
                v138 = concat256_128(v_truncsats32to16x8(v137), v132);
                if (((uint8_t)(v_truncsats32to16x4(v77 ^ extract128_256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v108)) - 128) = extract32_256(v127, 192);
                }
                if (((uint8_t)(v_truncsats32to16x4(v77 ^ extract128_256(v_shuffle16x16(v137, v137, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                    *(uint32_u *)v108 = extract32_256(v127, 224);
                }
                v139 = *(v256_u *)&local_508[256];
                v140 = v_add32x8(*(v256_u *)&local_508[480], *(v256_u *)&local_508[224]);
                v141 = v_add64x4(v128, v139);
                v142 = v_add64x4(v131, v139);
                v80 = trunc128_256(v140);
                v81 = extract128_256(v140, 128);
                v82 = trunc128_256(v142);
                v83 = extract128_256(v142, 128);
                v84 = trunc128_256(v141);
                v85 = extract128_256(v141, 128);
                v86 = v86 + 1024;
            } while (v86 != 0x3db4);
            sub_1430f37b0(((struct s_1430f37b0_0 *)(a1)), local_278);
            sub_145571ac0(a1, local_278);
            sub_1453afd60(a1, local_278);
            v143 = zext256_32(a1->f0x32b8_32);
            v144 = zext256_32(a1->f0x32f8_32);
            v145 = zext256_32(a1->f0x3338_32);
            v146 = zext256_32(a1->f0x3378_32);
            v147 = concat256_128(v_truncsats32to16x8(v_fcmp_ole32x8(v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x38b8_32, (uint128_t)a1->f0x38f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3938_32, 0, 1, 4, 3), (uint128_t)a1->f0x3978_32, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x37b8_32, (uint128_t)a1->f0x37f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3838_32, 0, 1, 4, 3), (uint128_t)a1->f0x3878_32, 0, 1, 2, 4)))), v_truncsats32to16x8(v_fcmp_ole32x8(v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x36b8_32, (uint128_t)a1->f0x36f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3738_32, 0, 1, 4, 3), (uint128_t)a1->f0x3778_32, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x35b8_32, (uint128_t)a1->f0x35f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3638_32, 0, 1, 4, 3), (uint128_t)a1->f0x3678_32, 0, 1, 2, 4)))));
            v148 = v_shuffle64x4(v147, v147, 0, 2, 1, 3);
            v149 = v_truncsats32to16x8(v_fcmp_ole32x8(v256(0, 0, 0, 0), v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 0x31b8), (uint128_t)a1->f0x31f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3238_32, 0, 1, 4, 3), (uint128_t)a1->f0x3278_32, 0, 1, 2, 4)), v_shuffle32x8(v143, v143, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v144, v144, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v145, v145, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v146, v146, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15)));
            v150 = concat256_128(v_truncsats32to16x8(v_fcmp_ole32x8(v256(0, 0, 0, 0), concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x34b8_32, (uint128_t)a1->f0x34f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3538_32, 0, 1, 4, 3), (uint128_t)a1->f0x3578_32, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x33b8_32, (uint128_t)a1->f0x33f8_32, 0, 4, 2, 3), (uint128_t)a1->f0x3438_32, 0, 1, 4, 3), (uint128_t)a1->f0x3478_32, 0, 1, 2, 4)))), v149);
            v151 = v_shuffle64x4(v150, v150, 0, 2, 1, 3);
            v152 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v148, v148, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v151, v151, 0, 2, 1, 3)));
            if (movemask8x32(v_shuffle64x4(v152, v152, 0, 2, 1, 3)) == 0) {
                return;
            }
            if ((uint8_t)sub_1452e9f30(((char *)((void *)a1)) + 0x3d26) != 0) {
                v153 = ((char *)((void *)a1)) + 32;
                sub_141b262a0(((struct s_141b262a0_0 *)(v153)));
                sub_145517530(((struct s_141b262a0_0 *)(v153)));
            }
            if ((uint8_t)sub_1452e9f30(((char *)((void *)a1)) + 0x3db2) != 0) {
                v154 = ((char *)((void *)a1)) + 3024;
                sub_141adaf10(((struct s_141960020_0 *)(v154)));
                sub_141960020(((struct s_141960020_0 *)(v154)));
            }
            if (a1->f0x3ba0_8 == 1 && a1->f0x3ba1_8 == 1 && a1->f0x3ba2_8 == 1 && a1->f0x3ba3_8 == 1 && a1->f0x3ba4_8 == 1 && a1->f0x3ba5_8 == 1 && a1->f0x3ba6_8 == 1 && a1->f0x3ba7_8 == 1) {
                if (a1->f0x3ba8_8 == 1 && a1->f0x3ba9_8 == 1 && a1->f0x3baa_8 == 1 && a1->f0x3bab_8 == 1 && a1->f0x3bac_8 == 1 && a1->f0x3bad_8 == 1 && a1->f0x3bae_8 == 1 && a1->f0x3baf_8 == 1 && a1->f0x3bb0_8 == 1 && a1->f0x3bb1_8 == 1 && a1->f0x3bb2_8 == 1 && a1->f0x3bb3_8 == 1 && a1->f0x3bb4_8 == 1 && a1->f0x3bb5_8 == 1 && a1->f0x3bb6_8 == 1 && a1->f0x3bb7_8 == 1 && a1->f0x3bb8_8 == 1 && a1->f0x3bb9_8 == 1 && a1->f0x3bba_8 == 1 && a1->f0x3bbb_8 == 1 && a1->f0x3bbc_8 == 1 && a1->f0x3bbd_8 == 1 && a1->f0x3bbe_8 == 1 && a1->f0x3bbf_8 != 0) goto L_1430f2038;
            }
            a1->f0x1564_8 = a1->f0x1564_8 & 0xfe;
        L_1430f2038:
            v155 = sub_141ff9300(*(uint32_u *)(a1->f0x0_64 + 156));
            v156 = as_f32((uint32_t)sub_1453d6200(a1, *(uint32_u *)&local_508[24], (uint8_t)v155));
            local_548 = as_u32(v156);
            if ((uint8_t)sub_1452e9f30(((char *)((void *)a1)) + 0x3d88) != 0) {
                v157 = v156 - as_f32((uint32_t)a3);
                v158 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v157), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), 0xc0490fdb));
                v159 = fmodf(v158 + v157, 6.2831855f);
                v160 = insert128(v159, as_u32(as_f32((uint32_t)v159) - v158), 0, 32);
                ((void (*)(FD_ANYARGS))sub_141ff8b60)(((char *)((void *)a1)) + 32, (uint8_t)((uint32_t)v_fcmp_ugt32x4(v160, 0xc0490fdb) & (uint32_t)v_fcmp_olt32x4(v160, 0)) & 1,   &v161);
                local_548 = v161;
            }
            v162 = (struct s_1430f0ee0_32 *)a1->f0x0_64;
            sub_1411d4a50(v162->f0x9c_32, v162->f0xfa_8, v69, &local_548);
            return;
        }
    }
    a1->f0x3dcc_32 = a1->f0x3dcc_32 & 0xffffbdfc;
    a1->f0x38_32 = 0;
    a1->f0xbe8_32 = 0;
    return;
}

void sub_1430f2130(void *a1)
{
    sub_1430f21b0(((char *)(a1)) + 42, 6, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 70, 6, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 98, 6, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 14, 6, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 112, 6, 0, 0); return;
}

int32_t sub_1430f21b0(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 1);
    *(uint8_t *)(((char *)(v1)) + 1) = a3;
    *(uint8_t *)v1 = a4 & a3;
    return a2;
}

void sub_1430f21c0(struct s_1430f21c0_0 *a1, struct s_1430f21c0_1 *a2)
{
    uint32_t v1, v13;
    struct s_1430f21c0_32 *v2;
    uint64_t v3, v5, v6, v7, v11, v12, v14;
    uint8_t v4;
    struct s_1430f21c0_33 *v8;
    struct s_1430f21c0_34 *v9;
    int32_t v10;
    uint8_t local_41;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1430f21c0_32 *)sub_144da10f0(v1);
    v3 = sub_144eb3780(v1);
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = sub_1450e5570(((struct s_1404e0980_0 *)(v3 + 64)));
        v6 = sub_1418d2c50(v1);
        v4 = (uint8_t)v6 | (uint8_t)v5;
    }
    v7 = sub_144f3aef0(v1);
    v8 = (struct s_1430f21c0_33 *)sub_144e23bb0(v1);
    v9 = (struct s_1430f21c0_34 *)sub_144d9f7c0(v1);
    if (v4 != 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v1) == 0) {
        return;
    }
    if ((*(uint8_t *)(((char *)(sub_144f03110(v1))) + 17) & 1) != 0) {
        return;
    }
    if ((v2->f0x195_8 & 4) != 0) {
        v10 = v2->f0x188_32;
        if (v10 >= 1) {
            v11 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v11 << 2) + 290) << 16 == 0xaa0000) {
                    return;
                }
                v11 = v11 + 1;
            } while ((uint64_t)v10 != v11);
        }
    }
    v12 = sub_1457b7b20(v1, 83);
    if (v9 == NULL || (uint8_t)v12 != 0) {
        return;
    }
    if ((uint8_t)sub_144dc2170(v9->f0xf04_32) == 0) {
        return;
    }
    v13 = a1->f0x30_32;
    if (v13 == 0) {
        return;
    }
    if (*(uint32_u *)&g_14abbef40 - v13 < 1000) {
        return;
    }
    if (v7 != 0) {
        v14 = sub_1450e52e0(((void *)(v7 + 16)), 44);
        if ((uint32_t)v14 + 2000 >= *(uint32_u *)&g_14abbef40) {
            return;
        }
    }
    if (v8 == NULL || (v8->f0x10_8 & 0x10) == 0) {
        if ((uint8_t)sub_140c63b60(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), a2, 0, 0) != 0) {
            if ((*(uint8_t *)(((char *)(sub_144f03110(a2->f0x9c_32))) + 16) & 0x20) == 0) {
                local_41 = *(uint32_u *)&g_14abbef40 - a1->f0x30_32 > 2999;
                sub_1430f2370(a2, ((char *)((void *)a1)) + 8, &local_41);
            }
        }
    }
    return;
}

void sub_1430f2370(struct s_1430f2370_0 *a1, void *a2, void *a3)
{
    struct class_1462121d0 *v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint32_t v5, v7;
    struct s_1430f2370_32 *v6;
    uint32_t local_24;

    v1 = (struct class_1462121d0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        v3 = *(uint8_t *)a3;
        v4 = *(uint64_u *)a2;
        if (v4 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        local_24 = v5;
        ((struct class_1462121d0 *)(v1))->ctor(&local_24, v3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_1430f2400(void *a1, struct s_1430f2400_1 *a2, struct s_144fe3410_0 *a3)
{
    float v1, v4, v5;
    uint128_t v2, v3;

    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 128);
    if (a3 != NULL) {
        v1 = as_f32((uint32_t)sub_144fe3410(a3)) * 0.5f;
        v2 = cosf(v1);
        v3 = sinf(v1);
        v4 = a2->f0x4_f32;
        v5 = a2->f0x0_f32;
        a2->f0x4_f32 = f32_fma(v4, as_f32((uint32_t)v2), as_f32((uint32_t)v3) * v5);
        a2->f0x0_f32 = f32_fma(as_f32((uint32_t)v2), v5, -(v4 * as_f32((uint32_t)v3)));
        a2->f0x8_32 = 0;
    }
    return;
}

int8_t sub_1430f2490(uint8_t a1, uint16_t a2)
{
    return !((a2 >> 11) & 1) & (a1 ^ 1);
}

int32_t sub_1430f24a0(struct s_1430f24a0_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x1214_32 = 0;
    return 0;
}

void sub_1430f24b0(struct s_1430f24b0_0 *a1)
{
    uint64_t rdx;
    struct s_1430f24b0_32 *v1, *v35, *v62, *v76, *v113, *v140, *v149, *v153, *v163, *v176, *v188, *v199,
        *v202;
    uint64_t v2, v12, v20, v25, v30, v32, v33, v39, v42, v54, v57, v60, v64, v66, v71, v75, v96, v99,
        v102, v103, v109, v112, v115, v116, v117, v123, v124, v125, v128, v134, v147, v150, v152, v194,
        v205, v208;
    uint32_t v3, v4, v8, v24, v27, v28, v31, v36, v43, v44, v55, v58, v67, v68, v74, v83, v84, v94, v97,
        v100, v104, v106, v110, v114, v121, v126, v189, v190, v196, v203, v207, v210, v211;
    struct s_1430f24b0_33 *v5, *v85, *v148, *v183, *v187;
    uint128_t v6, v15, v16, v23, v51, v52, v53, v80, v81, v82, v86, v87, v88, v89, v90, v91, v92, v93,
        v129, v130, v131, v132, v136, v137, v138, v139, v143, v144, v145, v156, v157, v162, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v175, v177, v178, v179, v180, v184, v185, v186,
        v191, v192, v193, v195, v197;
    uint8_t v7, v11, v40, v41, v45, v46, v47, v56, v72, v73, v78, v79;
    struct s_1430f24b0_34 *v9;
    struct s_1430f24b0_35 *v10;
    float v13, v14, v17, v21, v22, v141, v142, v154, v155, v158, v159, v174, v198, v200, v201;
    void *v18, *v19, *v29, *v37, *v107, *v118, *v181, *v182, *v206, *v212;
    struct s_1430f24b0_37 *v26;
    struct s_1430f24b0_38 *v34;
    struct s_1430f24b0_39 *v38;
    struct s_1430f24b0_40 *v48;
    struct s_1430f24b0_41 *v49;
    struct s_1430f24b0_42 *v50;
    struct s_1452d4e30_0 *v59, *v63, *v95, *v98, *v101, *v111, *v122, *v127, *v133, *v146, *v151, *v204;
    struct s_1430f24b0_43 *v61;
    struct s_145352dc0_0 *v65;
    struct s_1430f24b0_49 *v69;
    struct s_1430f24b0_50 *v70;
    struct s_1430f24b0_52 *v77;
    struct s_1430f24b0_46 *v105;
    struct s_1430f24b0_47 *v108;
    struct s_1430f24b0_36 *v119, *v160;
    int32_t v120;
    struct s_144e40a00_0 *v135;
    struct s_1430f24b0_54 *v161;
    struct s_1430f24b0_48 *v209;
    uint8_t local_301;
    uint8_t local_300;
    uint8_t local_2ff;
    uint8_t local_2fe;
    uint8_t local_2fd;
    uint32_t local_2fc;
    uint8_t local_2f8[16];
    uint32_t local_2dc;
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a0[8];
    uint8_t local_298[16];
    uint8_t local_280[8];
    uint32_t local_274;
    uint8_t local_270[4];
    uint8_t local_26c[4];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[32];

    v1 = (struct s_1430f24b0_32 *)a1->f0x10_64;
    v2 = sub_1452e9f30(((char *)((void *)v1)) + 0x29ee);
    v3 = v1->f0x2a50_32;
    if (v3 == 6 || v3 == 8) {
        v4 = 0;
    } else {
        v4 = (int8_t)v1->f0x2870_8 > -1;
    }
    v5 = (struct s_1430f24b0_33 *)a1->f0x8_64;
    v6 = v1->f0x2870_8;
    v7 = v5->f0xfa_8;
    v8 = v5->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)(((rdx & 0xffffffffffffff00) | v7) - 9) <= 2), 1)) {
        v9 = (struct s_1430f24b0_34 *)sub_14082c910(v8, v7, 0);
        if (v9 != NULL && v9->f0x2d4_8 == 2) {
            return;
        }
    }
    v10 = (struct s_1430f24b0_35 *)sub_144eb35a0(v5->f0x30_8, v8);
    if (v10 == NULL) {
        local_240 = 0;
        *(uint64_u *)local_2a0 = 0;
        *(uint64_u *)local_280 = 0;
    } else {
        v11 = v10->f0x19b_8;
        *(uint64_u *)local_280 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
        *(uint64_u *)local_2a0 = ((uint64_t)v10 & 0xffffffffffffff00) | ((v11 & 2) >> 1);
        v12 = ((uint64_t)(sub_144f4a770(((struct s_1402f5410_3 *)(((char *)((void *)v10)) + 208)))));
        v1 = (struct s_1430f24b0_32 *)a1->f0x10_64;
        local_240 = v12;
    }
    v13 = v1->f0x68_f32;
    v14 = v1->f0x78_f32;
    v15 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v16 = *(uint128_t *)(((char *)((void *)v1)) + 128);
    v17 = v1->f0x64_f32;
    v18 = (void *)(v1->f0x2998_64 + 2528);
    v19 = (void *)VCALL(v18, 1)(v18);
    v20 = VCALL(v18, 2)(v18);
    if (__builtin_expect(!!((uint64_t)v19 == v20), 0)) {
        return;
    }
    v21 = v13 + -1.5f;
    v22 = v14 + 1.5f;
    v23 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) & 0x1081040;
    for (;;) {
        v24 = *(uint32_u *)v19;
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 == 0x1ffff) goto continue_1430f26bb;
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v26 == NULL) goto continue_1430f26bb;
        v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
        if (((v27 >> 17) & 0x3ff) != v24 >> 22 || (v28 = v26->f0x30_32, (v27 & v28) != v28)) goto continue_1430f26bb;
        v29 = (void *)v26->f0x0_64;
        if (v29 == NULL) goto continue_1430f26bb;
        *(uint64_u *)&local_238[24] = v20;
        v30 = (uint32_t)v25 * v26->f0x8_32;
        *(uint32_u *)local_270 = v4;
        local_2ff = v2;
        v31 = movemask32x4(v_sext8to32x4((uint32_t)v_eq8x16(v23, 0)));
        *(uint32_u *)local_26c = v31;
        local_2fd = ((uint8_t)v31 & 2) >> 1;
        local_300 = (uint8_t)v31 >> 3;
        *(ptr_u *)&local_238[16] = ((char *)((void *)a1)) + 32;
        v32 = *(uint64_u *)local_2a0;
        v33 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 & *(uint8_t *)local_280);
        local_2fe = ((uint8_t)v31 & 4) >> 2;
        *(uint64_u *)local_2a0 = v33;
        v34 = ((struct s_1400016d0_33 *)(((char *)(v29)) + v30));
        for (;;) {
            v35 = (struct s_1430f24b0_32 *)a1->f0x10_64;
            if (__builtin_expect(!!((uint8_t)sub_144ed87b0(((struct s_144ed87b0_0 *)(((char *)((void *)v35)) + 7328)), v34) == 0), 1)) {
                v36 = v34->f0x9c_32;
                v37 = ((char *)((void *)v35)) + 0x2874;
                if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v37)), v36, 2) == 0) {
                    v38 = (struct s_1430f24b0_39 *)sub_144eb3750(v36);
                    if (v38 != NULL) {
                        if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v37)), v38->f0x9c_32, 2) != 0) goto L_b77;
                    }
                    v39 = sub_144dc4120(((struct s_140005030_32 *)(v37)), v36, 1);
                    v40 = v39;
                    v41 = (uint8_t)v39 | local_2fe;
                    if (v41 != 0) {
                        v42 = (v39 & 0xffffffffffffff00) | v41;
                    } else {
                        v43 = v34->f0xe8_32 & 0x380000;
                        v40 = v43 == 0x180000;
                        v42 = v43;
                    }
                    if (local_2fd == 0) {
                        v44 = v34->f0xe8_32 & 0x380000;
                        v45 = v44 == 0x180000;
                        if ((~v40 & v45) != 0) goto L_b77;
                        v42 = ((uint64_t)v44 & 0xffffffffffffff00) | v45;
                    }
                    if ((*(uint8_t *)local_26c & 1) != 0 || (v46 = v34->f0xfa_8, (((v46 != 1) & ((uint8_t)(((v42 & 0xffffffffffffff00) | v46) - 7) < 254)) | v40) == 1)) {
                        v47 = (uint8_t)sub_144ec4150(v36);
                        local_301 = v47;
                        if (v47 == 0) {
                            if ((uint8_t)sub_1450cb340(((char *)((void *)v35)) + 256, v34) == 0) goto L_b77;
                            *(uint64_u *)local_2b8 = 0;
                            *(uint128_t *)local_298 = 0;
                        } else {
                            v48 = (struct s_1430f24b0_40 *)sub_144eb3750(v36);
                            if (v48 == NULL) goto L_b77;
                            v49 = (struct s_1430f24b0_41 *)sub_144da6540(v48->f0x9c_32);
                            if (v49 == NULL) goto L_b77;
                            v50 = (struct s_1430f24b0_42 *)v49->f0x10a0_64;
                            if (v50 == NULL) goto L_b77;
                            v51 = v_fmul32x4(v16, *(uint128_u *)(((char *)((void *)v34)) + 80));
                            *(ptr_u *)local_2b8 = ((char *)((void *)v50)) + 0x3580;
                            v52 = v_shuffle32x4(v51, 0, 0, 1, 2, 7);
                            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            *(uint128_t *)local_298 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                            if ((uint8_t)sub_1450cb340(((char *)((void *)v35)) + 256, v34) == 0 && (v50->f0x3b58_8 & 4) == 0) goto L_b77;
                        }
                        v54 = sub_144eb35f0(*(uint32_u *)(a1->f0x8_64 + 156));
                        v55 = v34->f0x9c_32;
                        if ((uint8_t)v54 == 0) {
                            v56 = 0;
                        } else {
                            v57 = ((uint64_t)(sub_144e24640(v55)));
                            if (v57 == 0) {
                                v56 = 0;
                            } else if (*(int8_t *)(v57 + 1604) < 0) {
                                v56 = *(uint8_t *)(v57 + 385);
                            } else {
                                v56 = 0;
                            }
                        }
                        if (__builtin_expect(!!(v56 != 0 || (*(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 0x2998) + 16) & 0x20000) != 0), 1)) {
                            v58 = v55;
                        } else {
                            if ((uint8_t)sub_144dc8b80(v55) != 0) {
                                v59 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7328);
                                v60 = 500;
                                sub_1452d4e30(v59, v34, v60);
                                goto L_b77;
                            }
                            v58 = v34->f0x9c_32;
                        }
                        v61 = (struct s_1430f24b0_43 *)sub_144ef6310(v58);
                        if (__builtin_expect(!!(v61 == NULL), 0)) {
                            v62 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                        } else {
                            v62 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                            if ((v61->f0x10_8 & 5) != 0) {
                                v63 = ((struct s_144ed87b0_0 *)(((char *)((void *)v62)) + 7328));
                                v64 = 500;
                                sub_1452d4e30(v63, v34, v64);
                                goto L_b77;
                            }
                        }
                        v65 = (struct s_145352dc0_0 *)sub_144fe39f0(v58);
                        if (v65 == NULL || v62->f0x2a50_32 == 6) {
                            v66 = 0;
                        } else {
                            v66 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145352dc0)(v65, 0);
                        }
                        if (local_301 == 0 || !(0.7071f > *(float_u *)local_298)) {
                            v67 = 0x40c00000;
                        } else if ((*(uint32_u *)(*(uint64_u *)local_2b8 + 1496) & 0x100000) == 0) {
                            v67 = 0x40c00000;
                        } else {
                            v67 = 0x41400000;
                            v66 = (v66 & 0xffffffffffffff00) | 1;
                        }
                        if (local_2ff == 0) {
                            if (*(uint8_t *)(a1->f0x10_64 + 285) != 0) goto L_b77;
                            v68 = v34->f0x9c_32;
                            *(uint32_u *)local_268 = v67;
                            *(uint32_u *)local_2c8 = v66;
                            v69 = (struct s_1430f24b0_49 *)sub_144eb34d0(v68);
                            if (v69 == NULL) {
                                *(uint32_u *)local_2f8 = 0;
                            } else {
                                *(uint32_u *)local_2f8 = ((uint64_t)v69 & 0xffffffffffffff00) | ((v69->f0x10_8 & 2) >> 1);
                            }
                            v70 = (struct s_1430f24b0_50 *)sub_144eb35a0(v34->f0x30_8, v68);
                            if (v70 == NULL) {
                                local_248 = 0;
                                v71 = 0;
                            } else {
                                local_248 = ((uint64_t)v70 & 0xffffffffffffff00) | v70->f0x19b_8;
                                v71 = ((uint64_t)(sub_144f4a770(((struct s_1402f5410_3 *)(((char *)((void *)v70)) + 208)))));
                            }
                            v72 = local_300;
                            *(uint64_u *)local_258 = v71;
                            if (v72 == 0) {
                                *(uint32_u *)local_2d8 = 0;
                            } else {
                                *(uint32_u *)local_2d8 = (uint32_t)sub_144e24610(v34->f0x9c_32, 6);
                            }
                            if (local_301 == 0) {
                                v73 = 0;
                            } else {
                                v73 = (*(uint8_t *)(*(uint64_u *)local_2b8 + 1498) & 0x40) >> 6;
                            }
                            v74 = v34->f0x9c_32;
                            if (*(uint8_t *)local_270 == 0) {
                                local_2fc = 0;
                            } else {
                                v75 = ((uint64_t)(sub_144eb3550(v74)));
                                if (v75 == 0) {
                                    local_2fc = 0;
                                } else {
                                    local_2fc = (uint32_t)sub_144dd09e0(((void *)(v75 + 128)), 3);
                                }
                            }
                            v76 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                            local_274 = v74;
                            local_2dc = (v76->f0x2a5c_32 >> 9) & 1;
                            v77 = (struct s_1430f24b0_52 *)sub_144f855e0(v74);
                            if (v77 == NULL) {
                                v78 = 0;
                            } else {
                                v78 = (v77->f0x12_8 & 4) >> 2;
                            }
                            if (__builtin_expect(!!(((local_240 != *(uint64_u *)local_258) & *(uint8_t *)local_2a0) != 1), 0)) {
                                v79 = 0;
                            } else {
                                sub_144eb3690(local_218, local_274);
                                v80 = *(uint128_t *)local_218;
                                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                                v79 = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
                            }
                            v83 = *(uint32_u *)local_268;
                            v84 = *(uint32_u *)local_2c8;
                            if (((v73 | v78 | ((uint8_t)*(uint32_u *)local_2d8 | (uint8_t)local_2fc) | (uint8_t)v84 | v40 | ((uint8_t)*(uint32_u *)local_2f8 & (uint8_t)local_2dc)) & 1) != 0) {
                                v66 = v84;
                            } else {
                                if (((((uint8_t)local_248 & *(uint8_t *)local_280) | v79) & 1) == 0) goto L_b77;
                                v66 = v84;
                            }
                        } else {
                            v83 = v67;
                        }
                        *(uint32_u *)local_2c8 = v66;
                        *(uint32_u *)local_268 = v83;
                        *(uint64_u *)local_218 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_218[8] = 0x7f7fffff7f7fffff;
                        *(uint64_u *)&local_218[16] = 0xff7fffffff7fffff;
                        *(uint64_u *)&local_218[24] = 0xff7fffffff7fffff;
                        sub_144f412b0(v34, local_218);
                        v85 = (struct s_1430f24b0_33 *)a1->f0x8_64;
                        v86 = *(uint128_t *)(((char *)((void *)v85)) + 96);
                        v87 = *(uint128_t *)(((char *)((void *)v85)) + 112);
                        v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v89 = v_fmuladd32x4(v_shuffle64x2(v88, v88, 1, 3), 0x4200000042000000, v87);
                        v90 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_218[16], v89), v86), 0, 0, 1, 2, 7);
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        if (!(v21 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))))) {
                            v92 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_218, v89), v86), 0, 0, 1, 2, 7);
                            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))) > v22)) goto L_b66;
                        }
                        if (__builtin_expect(!!((uint8_t)(v34->f0xfa_8 - 12) < 3), 0)) {
                            v94 = 1000;
                            v95 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7328);
                            v96 = v94;
                            sub_1452d4e30(v95, v34, v96);
                            goto L_b77;
                        }
                        if ((uint8_t)sub_141d96300(v85->f0x9c_32, ((struct s_140072ed0_32 *)(a1->f0x10_64)), v34->f0x9c_32) != 0) {
                            v97 = 1000;
                            v98 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7328);
                            v99 = v97;
                            sub_1452d4e30(v98, v34, v99);
                            goto L_b77;
                        }
                        if ((uint8_t)sub_141ff9180(v34->f0x9c_32) != 0) {
                            v100 = 1000;
                            v101 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7328);
                            v102 = v100;
                            sub_1452d4e30(v101, v34, v102);
                            goto L_b77;
                        }
                    L_b66:
                        if ((uint8_t)sub_1452efa50(a1, v34, 1) == 0) {
                            v103 = sub_144e72d10(((struct s_14006bfa0_0 *)(v34->f0x20_64)));
                            v104 = v34->f0x9c_32;
                            if ((uint8_t)v103 != 0) {
                                v105 = (struct s_1430f24b0_46 *)sub_144e72cf0(v104);
                                if (v105 != NULL) {
                                    v106 = v105->f0x9c_32;
                                    v107 = (void *)(a1->f0x10_64 + 0x2874);
                                    *(uint32_u *)local_2f8 = v106;
                                    if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v107)), v106, 2) != 0) goto L_b77;
                                    v108 = (struct s_1430f24b0_47 *)sub_144eb3750(*(uint32_u *)local_2f8);
                                    if (v108 != NULL) {
                                        if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(v107)), v108->f0x9c_32, 2) != 0) goto L_b77;
                                    }
                                }
                                if ((uint8_t)sub_1452efd70(v104) != 0) {
                                    v109 = ((uint64_t)(sub_144e72cf0(v104)));
                                    if (v109 == a1->f0x8_64) {
                                        v110 = 1000;
                                        v111 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7328);
                                        v112 = v110;
                                        sub_1452d4e30(v111, v34, v112);
                                        goto L_b77;
                                    }
                                }
                            }
                            if ((uint8_t)sub_144dc3fc0(v104) == 0) {
                                if ((uint8_t)sub_1452d4f60(v34) != 0) {
                                    v113 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                                    *(ptr_u *)local_2f8 = v113;
                                    if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(((char *)((void *)v113)) + 0x2874)), v104, 1) == 0) {
                                        v114 = *(uint32_u *)(*(uint64_u *)local_2f8 + 5140);
                                        if (v114 != 0) {
                                            v115 = (uint64_t)v114 * 272;
                                            v116 = 0;
                                            do {
                                                if ((uint8_t)sub_1452d4fd0(((struct s_1407d8c10_0 *)(*(uint64_u *)(*(uint64_u *)local_2f8 + v116 + 5416))), v34) != 0) {
                                                    sub_1452d4e30(((struct s_144ed87b0_0 *)(a1->f0x10_64 + 7328)), v34, 250);
                                                }
                                                v116 = v116 + 272;
                                            } while (v115 != v116);
                                        }
                                    }
                                }
                                if (__builtin_expect(!!((uint8_t)(v34->f0xfa_8 - 12) <= 2), 1)) {
                                    if (__builtin_expect(!!((uint8_t)sub_1451190e0(*(uint32_u *)(v34->f0x20_64 + 92)) == 0), 1)) {
                                        v117 = ((uint64_t)(sub_144eb3550(*(uint32_u *)(a1->f0x8_64 + 156))));
                                        if (v117 != 0) {
                                            v118 = (void *)(v117 + 128);
                                            if ((uint8_t)sub_144dd09e0(v118, 6) != 0) goto L_1430f309e;
                                            if ((uint8_t)sub_144dd09e0(v118, 7) != 0) goto L_1430f309e;
                                        }
                                        v119 = ((struct s_14051ae40_33 *)(*(ptr_u *)(a1->f0x10_64 + 0x2998)));
                                        if ((uint8_t)sub_144eb5740(v119->f0x5d0_16, v119->f0x5d8_16) != 0) {
                                            *(ptr_u *)local_2f8 = ((char *)((void *)v119)) + 1488;
                                            v120 = (uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v119)) + 1488)));
                                            if (__builtin_expect(!!(v120 < 1), 0)) {
                                                v121 = 1000;
                                                v122 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7328);
                                                v123 = v121;
                                                sub_1452d4e30(v122, v34, v123);
                                                goto L_b77;
                                            }
                                            v124 = *(uint64_u *)&g_14a9e88c0;
                                            *(uint64_u *)local_258 = (uint32_t)v120;
                                            *(uint64_u *)local_2d8 = v124;
                                            v125 = 0;
                                            for (;;) {
                                                if ((uint8_t)sub_1435ecd30(((void *)(*(uint64_u *)local_2d8)), *(uint32_u *)(*(uint64_u *)local_2f8 + (v125 << 3))) != 0) break;
                                                v125 = v125 + 1;
                                                if (*(uint64_u *)local_258 == v125) {
                                                    v126 = 1000;
                                                    v127 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7328);
                                                    v128 = v126;
                                                    sub_1452d4e30(v127, v34, v128);
                                                    goto L_b77;
                                                }
                                            }
                                        }
                                    }
                                }
                            L_1430f309e:
                                sub_144eb3fe0(v34, &local_128, &local_118);
                                v129 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(local_118, v15)), 0, 0, 1, 2, 7);
                                v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                                if (__builtin_expect(!!(v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7)))), 1)) {
                                    v131 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(local_128, v15)), 0, 0, 1, 2, 7);
                                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                                    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7)))), 1)) {
                                        v133 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7328);
                                        v134 = 250;
                                        sub_1452d4e30(v133, v34, v134);
                                        goto L_b77;
                                    }
                                }
                                v135 = (struct s_144e40a00_0 *)sub_1450bb780(v34->f0x9c_32);
                                if (v135 == NULL) {
                                    *(uint128_t *)local_2f8 = 0;
                                    *(uint128_t *)local_238 = 0;
                                } else {
                                    sub_144e40a00(v135, local_238);
                                    *(uint128_t *)local_2f8 = *(uint128_t *)local_238;
                                }
                                v136 = *(uint128_t *)local_2f8;
                                v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                                if (as_f32((uint32_t)v139) >= 0.25f) {
                                    v140 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                                    v141 = v140->f0x0_f32;
                                    if (as_f32((uint32_t)v139) > v141 * v141 && (v140->f0x2a50_32 != 5 || (v142 = v140->f0x100_f32, as_f32((uint32_t)v139) > v142 * v142))) {
                                        v143 = rsqrtps(v139);
                                        v144 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v16, *(uint128_u *)local_2f8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v143, v143), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v143, v143)), 0, 0, 1, 2, 7);
                                        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                                        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))) > 0.7f), 0)) {
                                            v146 = ((struct s_144ed87b0_0 *)(((char *)((void *)v140)) + 7328));
                                            v147 = 250;
                                            sub_1452d4e30(v146, v34, v147);
                                            goto L_b77;
                                        }
                                    }
                                }
                                v148 = (struct s_1430f24b0_33 *)a1->f0x8_64;
                                *(uint128_t *)local_2d8 = v139;
                                if ((uint8_t)(v148->f0xfa_8 - 9) >= 3) {
                                    if (((uint8_t)sub_144dd09f0(v148->f0x9c_32) | v40) == 0) {
                                        v149 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                                        if (v149->f0x2a50_32 == 5) {
                                            v150 = sub_14506c670(((struct s_14006bfa0_0 *)(v34->f0x20_64)), v34->f0x9c_32);
                                            if (as_f32((uint32_t)*(uint128_t *)local_2d8) >= 0.25f && (uint8_t)v150 != 0) {
                                                v151 = ((struct s_144ed87b0_0 *)(((char *)((void *)v149)) + 7328));
                                                v152 = 250;
                                                sub_1452d4e30(v151, v34, v152);
                                                goto L_b77;
                                            }
                                        }
                                    }
                                }
                                if (__builtin_expect(!!(local_301 == 0), 0)) {
                                    v153 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                                    if ((uint8_t)sub_1452e9f30(((char *)((void *)v153)) + 0x29e0) != 0) {
                                        if ((uint8_t)sub_144dc4120(((struct s_140005030_32 *)(((char *)((void *)v153)) + 0x2874)), v34->f0x9c_32, 8) == 0 && v153->f0x11b_8 == 0) {
                                            v154 = as_f32((uint32_t)*(uint128_t *)local_2d8);
                                            v155 = 0.36f * v154;
                                            if (v154 > 0.25f) {
                                                v156 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)local_2f8), 0, 0, 1, 2, 7);
                                                v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                                                v158 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)));
                                                if (v155 > v158 * v158) goto L_b77;
                                            }
                                        }
                                    }
                                }
                                if (*(uint8_t *)local_2c8 != 0 && (v159 = *(float_u *)local_268, (v40 | !(as_f32((uint32_t)*(uint128_t *)local_2d8) > v159 * v159)) == 0)) {
                                    sub_14051ada0(a1);
                                    if (__builtin_expect(!!(((local_301 ^ 1) | !(-0.7071f > *(float_u *)local_298)) == 0), 1)) {
                                        v160 = ((struct s_14051ae40_33 *)(*(ptr_u *)(a1->f0x10_64 + 0x2998)));
                                        if (sub_144eb3750(v34->f0x9c_32) != 0) {
                                            if ((uint8_t)sub_144eb5740(v160->f0x5d0_16, v160->f0x5d8_16) != 0) {
                                                v161 = (struct s_1430f24b0_54 *)sub_140520a40(((struct s_14000e2a0_36 *)(((char *)((void *)v160)) + 1488)));
                                                if (v161 != NULL) {
                                                    if (4.0f > *(float_u *)(*(uint64_u *)local_2b8 + 1512)) {
                                                        if (v161->f0x1a_8 != 0) goto L_b77;
                                                        if (4.5f > (float)(int32_t)(uint32_t)v161->f0x1b_8 * v161->f0x8_f32) goto L_b77;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    v162 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v34)) + 80), 4, 5, 2, 7);
                                    v163 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                                    v164 = *(uint128_t *)(((char *)((void *)v163)) + 32);
                                    v165 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
                                    v166 = v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7));
                                    *(uint128_t *)local_298 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7))), v162);
                                    v167 = v_fmul32x4(v164, v164);
                                    if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7))))) {
                                        v168 = v_shuffle32x4(v167, 0, 0, 1, 2, 7);
                                        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                                        v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                                        v171 = rsqrtps(v170);
                                        v172 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v171, v171), v170), u128(0x3f0000003f000000, 0x3f0000003f000000)), v171, v171), v164);
                                    } else {
                                        v172 = *(uint128_t *)(((char *)((void *)v163)) + 128);
                                    }
                                    v173 = v163->f0x100_32;
                                    v174 = *(float_u *)&local_238[4];
                                    *(uint128_t *)local_268 = v173;
                                    v175 = v_fmul32x4(v172, v_shuffle32x4(v173, v173, 0, 0, 0, 0));
                                    *(uint128_t *)local_2b8 = (uint128_t)as_u32(*(float_u *)local_238 - as_f32((uint32_t)v175));
                                    *(uint128_t *)local_2c8 = (uint128_t)as_u32(v174 - as_f32((uint32_t)v_shuffle32x4(v175, v175, 1, 1, 3, 3)));
                                    class_1462e6510__vf70((struct class_1462e6510 *)v34, local_108);
                                    v176 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                                    v177 = *(uint128_t *)local_108;
                                    v178 = *(uint128_t *)&local_108[16];
                                    v179 = *(uint128_t *)(((char *)((void *)v176)) + 96);
                                    v180 = *(uint128_t *)(((char *)((void *)v176)) + 112);
                                    v181 = *(ptr_u *)&local_238[16];
                                    local_138 = *(uint128_t *)local_298;
                                    *(uint128_t *)local_258 = v177;
                                    *(uint128_t *)local_2d8 = v178;
                                    local_148 = *(uint128_t *)v181;
                                    v182 = ((char *)((void *)v34)) + 112;
                                    v183 = (struct s_1430f24b0_33 *)a1->f0x8_64;
                                    local_158 = *(uint128_t *)v182;
                                    local_178 = v180;
                                    local_168 = v179;
                                    local_188 = v177;
                                    local_198 = v178;
                                    ((void (*)(FD_ANYARGS))sub_1452ea7f0)(v183, &local_158, *(uint128_t *)local_2b8, *(uint128_t *)local_2c8, &local_148, &local_138, &local_168, &local_178, &local_188, &local_198,   &v184);
                                    v185 = *(uint128_u *)local_2c8 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    *(uint32_u *)local_2f8 = v184;
                                    v186 = *(uint128_u *)local_2b8 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v187 = (struct s_1430f24b0_33 *)a1->f0x8_64;
                                    v188 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                                    v189 = a1->f0x20_32;
                                    v190 = a1->f0x24_32;
                                    v191 = *(uint128_t *)(((char *)((void *)v188)) + 96);
                                    v192 = *(uint128_t *)(((char *)((void *)v188)) + 112);
                                    *(uint128_t *)local_2c8 = v185;
                                    *(uint128_t *)local_2b8 = v186;
                                    v193 = *(uint128_t *)v182;
                                    local_1b8 = *(uint128_t *)(((char *)((void *)v187)) + 112);
                                    local_1a8 = v193;
                                    local_1c8 = *(uint128_t *)local_258;
                                    local_1d8 = *(uint128_t *)local_2d8;
                                    local_1e8 = v191;
                                    local_1f8 = v192;
                                    v194 = *(uint128_t *)local_298;
                                    v195 = sub_141fe0a50(&local_1a8, &local_1b8, *(uint128_t *)local_2b8, *(uint128_t *)local_2c8, (uint32_t)v194, (uint32_t)(v194 >> 32), v189, v190, ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1e8)), ((uint64_t)(&local_1f8)));
                                    v196 = v187->f0x9c_32;
                                    *(float_u *)local_298 = f32_min_x86(*(float_u *)local_2f8, as_f32((uint32_t)v195));
                                    v197 = sub_1417fab70(((struct s_140001440_32 *)(sub_144eb3750(v196))), v187);
                                    v198 = *(float_u *)local_298;
                                    v199 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                                    v200 = f32_fma(v198, *(float_u *)local_268, as_f32((uint32_t)v197) * -3.0f);
                                    v201 = f32_max_x86(v199->f0x4_f32, v199->f0xc_f32);
                                    if (v198 > 1.0f && v201 > v200) goto L_b77;
                                    if (__builtin_expect(!!(v201 > v200), 0)) {
                                        if (local_301 != 0) {
                                            v199->f0x2a5e_8 = v199->f0x2a5e_8 | 2;
                                        }
                                    } else if (local_301 != 0) {
                                        v199->f0x2a5e_8 = v199->f0x2a5e_8 & 0xfd;
                                    }
                                }
                                sub_140a153d0(a1, v34);
                                v202 = (struct s_1430f24b0_32 *)a1->f0x10_64;
                                if (v202->f0x204_32 == v202->f0x200_32) {
                                    return;
                                }
                            } else {
                                v203 = 500;
                                v204 = (struct s_1452d4e30_0 *)(a1->f0x10_64 + 7328);
                                v205 = v203;
                                sub_1452d4e30(v204, v34, v205);
                            }
                        }
                    }
                }
            }
        L_b77:
            v206 = *(ptr_u *)&local_238[24];
            v19 = ((char *)(v19)) + 4;
            if (__builtin_expect(!!(v19 == v206), 1)) {
                return;
            }
            for (;;) {
                v207 = *(uint32_u *)v19;
                v208 = (uint64_t)v207 & 0x1ffff;
                if (v208 == 0x1ffff) goto continue_1430f2ce2;
                v209 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v207 >> 17) & 0x1f) << 3))));
                if (v209 == NULL) goto continue_1430f2ce2;
                v210 = *(uint32_u *)(v209->f0x28_64 + (v208 << 2));
                if (((v210 >> 17) & 0x3ff) != v207 >> 22) goto continue_1430f2ce2;
                v211 = v209->f0x30_32;
                if ((v210 & v211) != v211) goto continue_1430f2ce2;
                v212 = (void *)v209->f0x0_64;
                if (v212 != NULL) break;
            continue_1430f2ce2:
                v19 = ((char *)(v19)) + 4;
                if (v19 == v206) {
                    return;
                }
            }
            v34 = ((struct s_1400016d0_33 *)(((char *)(v212)) + (uint32_t)v208 * v209->f0x8_32));
        }
    continue_1430f26bb:
        v19 = ((char *)(v19)) + 4;
        if (__builtin_expect(!!((uint64_t)v19 == v20), 0)) {
            return;
        }
    }
}

void sub_1430f37b0(struct s_1430f37b0_0 *a1, void *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v3, *v16;
    uint64_t v4;

    v1 = (uint128_t)as_u32(f32_fma(a1->f0x1474_f32, a1->f0x1538_f32 * 1.5f, a1->f0x153c_f32));
    v2 = v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0x420c0000420c0000, 0x420c0000420c0000));
    *(uint128_t *)(((char *)(a2)) + 384) = v_fmax_x86_32x4(v2, u128(0x420c0000420c0000, 0x420c0000420c0000));
    v3 = ((char *)((void *)a1)) + 0x3274;
    v4 = 0xffffffffffffff80;
    do {
        v5 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v3)) - 192), (uint128_t)*(uint32_u *)(((char *)(v3)) - 128), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v3)) - 64), 0, 1, 4, 3), (uint128_t)*(uint32_u *)v3, 0, 1, 2, 4);
        v6 = v_fmul32x4(v5, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v7 = v_ftosi_rtz32x4(v_fadd32x4(v6, (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v8 = v_sitof32x4(v7);
        v9 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v8, v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v5));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = v_fmuladd32x4(v_fmul32x4(v9, v10), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
        v13 = v7 & u128(0x100000001, 0x100000001);
        v14 = v_select32x4(v_eq32x4(v13, 0), v12, v11);
        v15 = v_select32x4(v_sub32x4(0, v13), v12, v11);
        v16 = ((char *)(a2)) + v4;
        *(uint128_t *)(((char *)(v16)) + 384) = v5;
        *(uint128_t *)(((char *)(v16)) + 128) = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
        *(uint128_t *)(((char *)(v16)) + 256) = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
        v3 = ((char *)(v3)) + 256;
        v4 = v4 + 16;
    } while (v4 != 0);
    return;
}

void sub_1430f39f0(void *a1, uint32_t a2)
{
    sub_1430f21b0(a1, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 14, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 28, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 42, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 56, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 70, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 84, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 98, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 112, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 126, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 140, a2, 0, 0);
    sub_1430f21b0(((char *)(a1)) + 154, a2, 0, 0); return;
}

uint64_t sub_1430f3ad0(uint8_t a1, uint64_t a2)
{
    return (a1 & 0x20) != 0 ? a2 : 0;
}

void sub_1430f3ae0(struct s_1430f3ae0_0 *a1, float a2)
{
    a1->f0x4_64 = 0x7f7fffff7f7fffff;
    a1->f0xc_32 = as_u32(a2);
    a1->f0x0_32 = as_u32(a2);
    return;
}
