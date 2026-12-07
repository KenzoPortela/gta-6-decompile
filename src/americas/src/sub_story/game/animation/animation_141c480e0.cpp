#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141c480e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/peds/peds_1402396c0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/frontend/frontend_140a585f0.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/camera/camera_140b980e0.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/task/ai_141279b50.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/network/network_1414d8760.h"
#include "americas/src/sub_story/game/task/ai_141527e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141623b10.h"
#include "americas/src/sub_story/game/task/ai_141625b40.h"
#include "americas/src/sub_story/game/task/ai_141625ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/audio/audio_14172aeb0.h"
#include "americas/src/sub_story/game/network/network_14172c8a0.h"
#include "americas/src/sub_story/game/animation/animation_1418c10e0.h"
#include "americas/src/sub_story/game/animation/animation_1418c1630.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c1be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c2270.h"
#include "americas/src/sub_story/game/network/network_141a763a0.h"
#include "americas/src/sub_story/game/peds/peds_141aafb00.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/animation/animation_141c53e30.h"
#include "americas/src/sub_story/game/animation/animation_141c53f60.h"
#include "americas/src/sub_story/game/animation/animation_141c540e0.h"
#include "americas/src/sub_story/game/animation/animation_141ccaa90.h"
#include "americas/src/sub_story/game/animation/animation_14212d790.h"
#include "americas/src/sub_story/game/animation/animation_14490ce70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14518bae0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef990.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/animation/animation_145936f80.h"
#include "americas/src/sub_story/game/animation/animation_145937020.h"
#include "americas/src/sub_story/game/animation/animation_1459370b0.h"
#include "americas/src/sub_story/game/animation/animation_145f319d0.h"

void sub_141c480e0(struct class_146697e90 *a1, uint32_t a2, struct s_141c480e0_2 *a3)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v22, *v29, *v35, *v49, *v51, *v56;
    struct class_146696f80 *v3;
    uint8_t v4, v32, v43;
    uint32_t v5, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v53, v55;
    struct s_141c480e0_43 *v6;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v27;
    uint64_t v8, v31;
    struct s_144f62a80_2 *v28;
    struct s_141c480e0_38 *v30;
    struct class_146696f80 *v33;
    struct s_144f62a80_2 *v34;
    struct s_141c480e0_39 *v36;
    struct s_14036ee00_0 *v37;
    struct s_144f62a80_2 *v50;
    struct s_141c480e0_44 *v52;
    struct s_141c480e0_45 *v54;
    uint128_t local_7798;
    uint8_t local_7788[64];
    uint128_t local_7748;
    uint128_t local_7738;
    uint128_t local_7728;
    uint8_t local_7718[16];
    uint64_t local_7708;
    uint8_t local_76f8[15176];
    uint8_t local_3ba8[16];
    uint8_t local_3b98[32];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        *(uint64_u *)&local_76f8[15168] = 0;
        v1 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 24);
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(&local_7708)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
        a1->f0x540_32 = 0;
        a1->f0x530_64 = 0;
        a1->f0x528_32 = 0;
        sub_141c49150(a1);
        sub_141c4a370(a1);
        sub_141c48ac0(a1, ((struct s_141c4aa00_1 *)(&local_7708)));
        if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_76f8[15168]))) != 0) {
            v3 = ((struct class_146696f80 *)(*(ptr_u *)&local_76f8[15168]));
            sub_141c518e0(a1, v3);
            sub_141c4a690(a1, v3);
            sub_141c52680(a1, v3);
            v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 140);
            *(ptr_u *)&local_3ba8[8] = v3;
            *(uint8_t *)local_3b98 = v4;
            *(ptr_u *)local_3ba8 = (void *)&g_14669b1f0;
            sub_14505efe0(((struct class_14669edf0 *)(local_3ba8)), ((struct s_144dfbe50_1 *)(local_7718)), (uint32_t)(v3->vt->vf50(v3, v4)   - 1));
            sub_14505ef20(((struct s_14001cf40_32 *)(local_7718)), ((struct s_14001cf40_32 *)(local_7788)));
            v5 = *(uint32_u *)&local_7788[8];
            v6 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_7788));
            if (v5 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v6->f0x8_64)))) {
                v7 = 0;
            } else {
                v8 = VCALL(v6, 30)(v6, v5);
                VCALL(v6, 33)(v6, (uint32_t)v8, local_3ba8);
                v7 = *(uint128_t *)local_3b98;
            }
            VCALL(v6, 17)(v6, local_3ba8);
            v9 = *(uint128_t *)local_3b98;
            v10 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v9, v_shuffle32x4(v9, *(uint128_u *)&local_3b98[16], 3, 0, 7, 4), 3, 3, 6, 4)), v7);
            VCALL(v6, 17)(v6, local_7788);
            v11 = *(uint128_t *)&local_7788[48];
            v12 = (uint32_t)v10;
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)&local_7788[32], v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&local_7788[16], v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_7788, v11)));
            v15 = v_shuffle32x4(v14, v11, 0, 1, 2, 7);
            v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v15));
            v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v18 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v11), 0, 1, 2, 7);
            sub_141aafb00(((struct s_141aafb00_0 *)(((char *)((void *)a1)) + 1008)), local_3ba8);
            v19 = *(uint128_t *)local_3ba8;
            local_7798 = v_sub16x8(v19, v18);
            v20 = v_shuffle32x4(v_fsub32x4(v19, v18), local_7798, 0, 1, 2, 7);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = ((char *)((void *)a1)) + 1232;
            *(uint128_t *)v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
            a1->f0x4d8_32 = 0;
            VCALL(v3, 60)(v3, &local_7728);
            v23 = *(uint128_t *)v22;
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            *(uint128_t *)v22 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), local_7728), u128(0x3f35c28f3f35c28f, 0x3f35c28f3f35c28f), u128(0x80000000bf35c28f, 0x8000000080000000));
            local_7738 = *(uint128_t *)v22;
            sub_141c48b60(a1, v3, &local_7738);
        }
        break;
    case 1:
        *(uint64_u *)&local_76f8[15168] = 0;
        v28 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 24);
        v29 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(&local_7708)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint8_t *)(((char *)(v29)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v28, 0);
        if (__builtin_expect(!!((uint8_t)sub_1418c1450(a1, ((struct s_1418c1be0_1 *)(&local_7708))) == 0), 0)) {
            sub_1418c1630(a1, ((struct s_1418c1630_1 *)(&local_7708)));
            sub_1418c2270(a1, ((struct s_1418c1be0_1 *)(&local_7708)), a1->f0x40_32);
            if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_76f8[15168]))) != 0) {
                v30 = ((struct s_1414d87f0_33 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_76f8[15168] + 0x3b30) + 8)))) + 48)));
                if (__builtin_expect(!!(v30 == NULL), 0)) {
                    v31 = 0;
                } else {
                    v31 = (__clobbered_rdx & 0xffffffffffffff00) | ((v30->f0x2ca_8 & 8) >> 3);
                }
                sub_141c48ad0(a1, v31);
            }
            v32 = a1->f0x568_32;
            if (__builtin_expect(!!((v32 & 8) != 0), 1)) {
                sub_1449102d0(a1);
            } else if ((v32 & 0x20) != 0) {
                sub_144910350(a1);
            } else {
                sub_141c49910(a1, ((struct s_1418c1be0_1 *)(&local_7708)));
            }
            if ((uint8_t)sub_14526cbc0(((void *)(*(uint64_u *)&local_76f8[15168]))) != 0) {
                v33 = ((struct class_146696f80 *)(*(ptr_u *)&local_76f8[15168]));
                sub_141c4cc50(a1, v33);
                sub_141c4ae90(a1, ((struct class_146699e40 *)(v33)));
                sub_141c48e60(a1, v33);
                sub_141c49210(a1, v33);
                local_7748 = *(uint128_t *)(((char *)((void *)a1)) + 1232);
                sub_141c48b60(a1, v33, &local_7748);
            }
            a1->f0x530_f32 = a1->f0x530_f32 + a1->f0x40_f32;
            a1->f0x56d_8 = a1->f0x56d_8 & 0x7f;
        }
        break;
    case 2:
        *(uint64_u *)&local_76f8[15168] = 0;
        v34 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 24);
        v35 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(&local_7708)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint8_t *)(((char *)(v35)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v34, 0);
        v36 = (struct s_141c480e0_39 *)a1->f0x20_64;
        v37 = (struct s_14036ee00_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
        sub_1418c1be0(a1, ((struct s_1418c1be0_1 *)(&local_7708)), v37);
        *(uint32_u *)local_3ba8 = 0;
        *(uint32_u *)local_7788 = 0;
        sub_141279b50(v37, 0x26223d4d, local_3ba8);
        sub_141266040(v37, 0x68a9300d, local_7788);
        sub_14036ee00(v37, 0x34ea5692, ((char *)((void *)a1)) + 1316);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v38 = *(uint32_u *)local_3ba8;
        v39 = a1->f0x56c_32 & 0xfffffffe;
        if (__builtin_expect(!!((v38 >> 8) & 1), 1)) {
            v40 = *(uint32_u *)local_7788;
            v41 = v40;
            v42 = v39 | 0x800;
            v43 = v40 == 0x6623ad27;
            a1->f0x569_8 = a1->f0x569_8 | 0x80;
        } else {
            v44 = *(uint32_u *)local_7788;
            if (v44 == 0x6623ad27) {
                v41 = 0x6623ad27;
                v42 = v39;
                v43 = 1;
                a1->f0x569_8 = a1->f0x569_8 | 0x80;
            } else {
                v41 = v44;
                v42 = v39;
                v43 = 0;
            }
        }
        if (((uint8_t)v38 & 4) != 0) {
            v45 = 4;
            a1->f0x568_32 = a1->f0x568_32 | v45;
        } else if (((uint8_t)v38 & 0x20) != 0) {
            v46 = 8;
            a1->f0x568_32 = a1->f0x568_32 | v46;
        } else {
            v42 = v42 | ((v41 == 0x8d727699) | (uint8_t)((v38 & 0x40) >> 6));
        }
        if (((uint8_t)v38 & 3) != 0) {
            a1->f0x569_8 = a1->f0x569_8 | 4;
        }
        v47 = v38 & 0x40;
        if (v47 != 0) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
        }
        a1->f0x56c_32 = (v42 & 0xfffffbff) | ((v38 >> 2) & 0x400);
        v48 = a1->f0x568_32;
        a1->f0x568_32 = (v48 & 0xfffffdff) | ((uint32_t)(a1->f0x534_f32 > 0.1f) << 9);
        a1->f0x576_8 = (uint8_t)(v47 >> 6);
        if ((v48 >> 16) & 1) {
            a1->f0x61_8 = 2;
        } else {
            if (__builtin_expect(!!(((((uint8_t)v38 >> 4) | v43) & 1) != 0), 0)) {
                sub_141c48ad0(a1, 1);
                break;
            }
            if (((v41 == 0x4ff578ba) & (a1->f0x48_f32 > v36->f0x988_f32)) != 1) break;
            a1->f0x61_8 = 6;
        }
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        break;
    case 3: case 5:
        return;
    case 4:
        v49 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_7708))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v49)) + ((uint64_t)*(uint8_t *)(((char *)(v49)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a3->f0x8_64)));
        if (__builtin_expect(!!((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))) != 0), 0)) {
            if (*(uint8_t *)(a1->f0x20_64 + 2516) == 1) {
                v50 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
                v51 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                ((struct class_146699e40 *)((struct class_146699e40 *)local_3ba8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v51)) + ((uint64_t)*(uint8_t *)(((char *)(v51)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v50);
                sub_1408c8140(((struct class_146696f80 *)(&local_7708)), local_3ba8, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                *(ptr_u *)local_3ba8 = (void *)&g_146696f80;
                sub_144e2aa90(local_3b98);
            }
        }
        local_7708 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_76f8);
        return;
    case 6:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        v52 = (struct s_141c480e0_44 *)a1->f0x3c0_64;
        if (__builtin_expect(!!(v52 != NULL), 0)) {
            v53 = atomic_add32((uint64_t)&v52->f0x30_32, 0xffffffff);
            if (__builtin_expect(!!(v53 == 1), 0)) {
                sub_144e3f350(v52);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 64);
            }
            a1->f0x3c0_64 = 0;
        }
        v54 = (struct s_141c480e0_45 *)a1->f0x3b8_64;
        if (__builtin_expect(!!(v54 != NULL), 0)) {
            v55 = atomic_add32((uint64_t)&v54->f0x30_32, 0xffffffff);
            if (__builtin_expect(!!(v55 == 1), 0)) {
                sub_144e3f350(v54);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 64);
            }
            a1->f0x3b8_64 = 0;
        }
        a1->f0x430_64 = 0xffffffff00000000;
        *(uint128_t *)(((char *)((void *)a1)) + 1088) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 1104) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 1112) = 0x3f800000;
        a1->f0x460_32 = 0;
        a1->f0x470_64 = 0xffffffff00000000;
        *(uint128_t *)(((char *)((void *)a1)) + 1152) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 1168) = 0;
        *(uint64_u *)(((char *)((void *)a1)) + 1176) = 0x3f800000;
        a1->f0x4a0_32 = 0;
        a1->f0x569_8 = a1->f0x569_8 & 0xf3;
        return;
    default:
        __unreachable();
    }
    v56 = *(ptr_u *)&local_76f8[15168];
    if (v56 != NULL) {
        VCALL(v56, 0)(v56, 0);
    }
    return;
}

void sub_141c48ac0(struct class_146697e90 *a1, struct s_141c4aa00_1 *a2)
{
    sub_141c4aa00(a1, a2, ((struct s_141528d10_1 *)(a1->f0x20_64 + 80))); return;
}

void sub_141c48ad0(struct class_146697e90 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint8_t v2, v6, v7;
    struct s_141c48ad0_32 *v3;
    uint64_t v8;

    v1 = a1->f0x568_32;
    if ((v1 >> 16) & 1) {
        v2 = 2;
    } else {
        v3 = (struct s_141c48ad0_32 *)a1->f0x20_64;
        if (v3->f0x8d_8 != 1) {
        } else {
            v4 = a1->f0x56c_32;
            v5 = (v1 >> 18) & 1;
            v6 = (uint8_t)v5 | !((v4 >> 19) & 1);
            if (v6 == 0) {
                v7 = ((int16_t)v4 < 0) & a1->f0x574_8;
                if (((v7 ^ 1) | a2) == 0) {
                    return;
                }
                v8 = ((uint64_t)v7 << 2) + 1988;
                v2 = v7 + 1;
                goto L_b6;
            }
        }
        if (a2 == 0) {
            return;
        }
        v8 = 1992;
        v2 = 2;
    L_b6:
        a1->f0x548_32 = *(uint32_u *)(((char *)((void *)v3)) + v8);
    }
    a1->f0x61_8 = v2;
    a1->f0x62_8 = a1->f0x62_8 | 2;
    return;
}

void sub_141c48b60(struct class_146697e90 *a1, struct class_146696f80 *a2, void *a3)
{
    float v1;
    uint8_t v2;
    struct s_141c48b60_34 *v3;
    uint32_t v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint64_t v6, v25, v27, v29, v31;
    struct class_1465e2ef0 *v22;
    struct class_1463ce850 *v23;
    struct class_1463ce850 *v24;
    struct class_1463ce850 *v26;
    struct class_1463ce850 *v28;
    struct class_1463ce850 *v30;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_88[64];

    v1 = a1->f0x560_f32 + a1->f0x40_f32;
    a1->f0x560_f32 = v1;
    if (__builtin_expect(!!(0.15f > v1), 1)) {
        return;
    }
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 140);
    *(ptr_u *)&local_c8[8] = a2;
    *(uint8_t *)&local_c8[16] = v2;
    *(ptr_u *)local_c8 = (void *)&g_14669b1f0;
    sub_14505efe0(((struct class_14669edf0 *)(local_c8)), ((struct s_144dfbe50_1 *)(local_d8)), (uint32_t)(a2->vt->vf50(a2, v2)   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_d8)), ((struct s_14001cf40_32 *)(local_88)));
    v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_88));
    v4 = *(uint32_u *)&local_88[8];
    if (__builtin_expect(!!(v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))), 0)) {
        v5 = 0;
    } else {
        v6 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v6, local_c8);
        v5 = *(uint128_t *)&local_c8[16];
    }
    VCALL(v3, 17)(v3, local_c8);
    v7 = *(uint128_t *)&local_c8[16];
    v8 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v7, v_shuffle32x4(v7, *(uint128_u *)&local_c8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5);
    VCALL(v3, 17)(v3, local_88);
    v9 = *(uint128_t *)&local_88[48];
    v10 = (uint32_t)v8;
    v11 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_88, v9)));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_shuffle32x4(v11, v9, 0, 1, 2, 7);
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v13));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    v18 = v_fadd32x4(v17, *(uint128_u *)a3);
    local_108 = v17;
    v19 = v_shuffle32x4(v18, local_108, 0, 1, 2, 7);
    v20 = v_fround_rtz32x4(v_fmul32x4(v19, v14));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = (struct class_1465e2ef0 *)sub_140b98160(((struct s_14036ec40_0 *)(a1)), 2, 0);
    local_e8 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v19), 0, 1, 2, 7);
    local_f8 = v17;
    sub_140b980e0(((struct s_1400ff240_0 *)(v22)), &local_f8, &local_e8, 0.2f);
    v23 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v22->f0x50_64 = v23->vt->vf39(v23, 13, &local_e8, 0.2f);
    v24 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v25 = v24->vt->vf39(v24, 3);
    v22->f0x58_64 = v22->f0x58_64 | v25;
    v26 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v27 = v26->vt->vf39(v26, 5);
    v22->f0x58_64 = v22->f0x58_64 | v27;
    v28 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v29 = v28->vt->vf39(v28, 2);
    v22->f0x58_64 = v22->f0x58_64 | v29;
    v30 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v31 = v30->vt->vf39(v30, 4);
    v22->f0x58_64 = v22->f0x58_64 | v31;
    v22->f0x90_16 = (v22->f0x90_32 & 0xfffffffe) | (0.0f != a1->f0x48_f32);
    a1->f0x560_32 = 0;
    return;
}

void sub_141c48e60(struct class_146697e90 *a1, struct class_146696f80 *a2)
{
    struct s_141c48e60_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v18, v20;
    struct s_141c48e60_35 *v3;
    uint32_t v12, v17;
    float v15, v16, v21;
    void *v19;
    struct s_141c48e60_36 *v22;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = (struct s_141c48e60_32 *)a1->f0x20_64;
    a2->vt->vf22(a2, &local_a8);
    if (__builtin_expect(!!(*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1), 0)) {
        v2 = local_a8;
    } else {
        v3 = (struct s_141c48e60_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v4 = v3->f0x40_32;
        v5 = v3->f0x44_32;
        v6 = v3->f0x48_32;
        a2->vt->vf17(a2, local_98);
        v7 = *(uint128_t *)local_98;
        v8 = *(uint128_t *)&local_98[32];
        v9 = *(uint128_t *)&local_98[16];
        v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v9, 0, 0, 4, 1, 5);
        v2 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), v_shuffle32x4(v4, v4, 0, 0, 0, 0))))), local_a8);
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x20_64 + 2512) == 1), 0)) {
        *(ptr_u *)local_98 = (void *)&g_14669d598;
        v12 = a1->f0x48_32;
        v13 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = as_f32(rsqrtss(as_u32(v15)));
        *(uint32_u *)&local_98[8] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
        *(uint32_u *)&local_98[12] = v12;
        sub_141373140(((void *)(sub_1415fd050(((struct s_14036ec40_0 *)(a1)), 4))), a2, 0x4fffff, 0xbf2f1ef3, ((uint64_t)(local_98)));
    }
    v17 = a1->f0x568_32;
    if (((uint8_t)v17 & 0x20) != 0) {
        v18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    } else {
        v19 = ((char *)((void *)v1)) + ((uint32_t)((uint8_t)((v17 >> 12) & 1) | a1->f0x574_8) << 4);
        v20 = v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v19)) + 1924), (uint128_t)*(uint32_u *)(((char *)(v19)) + 1932), 0, 4, 2, 3);
        v18 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fdiv32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 1332), (uint128_t)a1->f0x52c_32, 0, 4, 2, 3), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v19)) + 1920), (uint128_t)*(uint32_u *)(((char *)(v19)) + 1928), 0, 4, 2, 3)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v20), v20);
    }
    v21 = f32_min_x86(as_f32((uint32_t)v18), as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)));
    v22 = (struct s_141c48e60_36 *)sub_1415fd050(((struct s_14036ec40_0 *)(a1)), 3);
    v22->f0x2c_32 = 0x3dcccccd;
    v22->f0x30_32 = (uint32_t)sub_1407f4f10(v22);
    *(ptr_u *)local_98 = (void *)&g_14669b6a0;
    *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[32] = v_fmul32x4((uint128_t)v1->f0x750_64, v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0));
    sub_141373140(v22, a2, 0x4f8001, 0xe4df46d5, ((uint64_t)(local_98)));
    *(ptr_u *)local_98 = (void *)&g_14669b6a0;
    *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[32] = v1->f0x758_64;
    sub_141373140(v22, a2, 0x7f80, 0xe4df46d5, ((uint64_t)(local_98)));
    return;
}

void sub_141c49150(struct class_146697e90 *a1)
{
    struct s_141c49150_32 *v1;
    struct s_141c49150_35 *v2;
    void *v3, *v5;
    uint32_t v4, v6, v7;

    v1 = (struct s_141c49150_32 *)sub_144f97130(64);
    if (v1 == NULL) {
        v2 = (struct s_141c49150_35 *)a1->f0x3b8_64;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v1 = NULL;
            goto L_b5;
        }
        v3 = ((char *)((void *)a1)) + 952;
    } else {
        sub_1406a3c40(v1, ((struct s_140034e90_1 *)(sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))));
        v2 = (struct s_141c49150_35 *)a1->f0x3b8_64;
        if ((void *)v2 == v1) goto L_b5;
        v4 = atomic_add32((uint64_t)&v1->f0x30_32, 1);
        if (v2 == NULL) {
            v5 = ((char *)((void *)a1)) + 952;
            *(ptr_u *)v5 = v1;
            goto L_b5;
        }
        v3 = ((char *)((void *)a1)) + 952;
    }
    v6 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
    if (v6 == 1) {
        sub_144e3f350(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        *(ptr_u *)v3 = v1;
    } else {
        *(ptr_u *)v3 = v1;
    }
L_b5:
    v7 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
    if (v7 == 1) {
        sub_144e3f350(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
    }
    return;
}

void sub_141c49210(struct class_146697e90 *a1, struct class_146696f80 *a2)
{
    struct s_141c49210_33 *v1;
    uint32_t v2, v6, v7, v13, v14, v15, v16, v30, v31, v55;
    bool v3, v28;
    uint64_t v4, v5, v11, v57;
    struct s_14003bdc0_0 *v8;
    struct class_14669b950 *v9;
    struct class_1466978a0 *v10, *v12;
    struct s_141c49210_35 *v17;
    void *v18;
    uint128_t v19, v20, v21, v22, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    float v23, v24, v25, v27;
    struct s_141c49210_37 *v26;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct s_141c49210_33 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
    v2 = a1->f0x56c_32;
    v3 = (((*(uint8_t *)(v1->f0x30_64 + 714) & 0x10) == 0) & !((v2 >> 11) & 1)) != 0;
    if (__builtin_expect(!!(!v3), 0)) {
        a1->f0x56c_32 = v2 | 0x200;
    }
    if (a1->f0x3a8_32 != 1) {
        v4 = 0;
    } else if (a1->f0x570_8 != 0) {
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x571_8;
    }
    ((void (*)(FD_ANYARGS))sub_14212d790)(a1, *(uint64_u *)(a2->f0x3b30_64 + 8), v4,   &v5);
    v6 = a1->f0x56c_32;
    if (((uint8_t)((v6 >> 9) & 1) | ((uint8_t)v5 ^ 1)) != 0) {
        v7 = v6;
    } else {
        v8 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        v9 = (struct class_14669b950 *)sub_1407f2880(80);
        v9->vt = ((struct class_14669b950_vtbl *)((void *)&g_14669b950));
        sub_1411b3760(v9);
        v9->f0x40_8 = 1;
        v10 = (struct class_1466978a0 *)sub_1407f2880(48);
        if (v10 == NULL) {
            v11 = 0xf8730de0;
            v12 = NULL;
        } else {
            v13 = *(uint32_u *)(a1->f0x20_64 + 28);
            ((struct class_1466950a0 *)((struct class_1466950a0 *)v10))->ctor();
            v10->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
            v10->f0x18_32 = v13;
            v10->f0x20_64 = (uint64_t)v9;
            v10->f0x28_8 = 0;
            v11 = 0xf8730de0;
            v12 = v10;
        }
        sub_14003bd80(v8, v11, ((struct class_14667eb80 *)(v12)));
        v14 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        if (v14 == 1) {
            v10->vt->vf0_deleting_dtor(v10, 1);
        }
        v15 = a1->f0x56c_32 | 0x200;
        a1->f0x56c_32 = v15;
        v7 = v15;
    }
    v16 = a1->f0x568_32;
    a1->f0x568_32 = v16 & 0xfffff7ff;
    if (((v16 & 0x1000) | (v7 & 0x200)) != 0) {
        if ((v7 >> 21) & 1) {
            sub_141c52680(a1, a2);
            a1->f0x56e_8 = a1->f0x56e_8 & 0xdf;
        }
    } else {
        v17 = (struct s_141c49210_35 *)a1->f0x20_64;
        v18 = ((char *)((void *)a1)) + 1008;
        sub_144910390(((struct s_141aafb00_0 *)(v18)), local_1a8);
        v19 = *(uint128_t *)local_1a8;
        a2->vt->vf17(a2, local_1a8);
        v20 = *(uint128_t *)&local_1a8[48];
        sub_141aafb00(((struct s_141aafb00_0 *)(v18)), &local_128);
        v21 = local_128;
        local_1b8 = v_sub16x8(v20, v21);
        v22 = v_shuffle32x4(v_fsub32x4(v20, v21), local_1b8, 0, 1, 2, 7);
        v23 = v17->f0xe4_f32;
        v24 = v17->f0xe8_f32;
        v25 = v17->f0xec_f32;
        v26 = ((struct s_140055dd0_32 *)(*(ptr_u *)(a1->f0x4f8_64 + 32)));
        if (__builtin_expect(!!(a1->f0x576_8 == 0), 1)) {
            v27 = a1->f0x48_f32;
            v28 = f32_unordered(v27, 0.0f);
            if (f32_lessgreater(v27, 0.0f) || v28) goto L_141c4949d;
        }
        v29 = v26->f0x48_64;
        *(uint128_t *)(((char *)((void *)a1)) + 1296) = v_shuffle32x4(v29, v29, 0, 1, 4, 4);
    L_141c4949d:
        v30 = a1->f0x3a8_32;
        if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)v17->f0xf0_32, 0) & (uint32_t)v_fcmp_oeq32x4((uint128_t)v17->f0xf8_32, 0)) & 1) != 0 || v30 != 1 || a1->f0x534_f32 > v23), 0)) {
            v31 = v30;
            v32 = 0;
        } else {
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v22);
            v35 = v_fmul32x4(v34, v34);
            v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            if (as_f32((uint32_t)v37) > v24 * v24) {
                v31 = v30;
                v32 = 0;
            } else {
                v38 = rsqrtps(v37);
                v39 = v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
                v40 = v_fmul32x4(v39, v19);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > v25)) {
                    v31 = v30;
                    v32 = 0;
                } else {
                    if (a1->f0x574_8 != 1) {
                        v32 = 0;
                        goto L_b29;
                    }
                    v41 = (uint32_t)v19;
                    v42 = v_shuffle32x4(v_shuffle32x4(v19, v19, 1, 1, 3, 3), v_shuffle32x4(v41, v41, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                    v43 = v_fmul32x4(v42, v42);
                    v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                    v46 = rsqrtps(v45);
                    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
                    v48 = v_fmul32x4(v47, v39);
                    v49 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                    sub_141aafb00(((struct s_141aafb00_0 *)(v18)), local_1a8);
                    v50 = *(uint128_t *)local_1a8;
                    v51 = *(uint128_t *)(((char *)((void *)a1)) + 1248);
                    v52 = v17->f0xe0_32;
                    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v54 = (uint128_t)as_u32(as_f32((uint32_t)v49) * v17->f0xf4_f32);
                    v55 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
                    if (v55 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                        v56 = 0;
                    } else {
                        v57 = a2->vt->vf30(a2, v55);
                        a2->vt->vf33(a2, (uint32_t)v57, local_1a8);
                        v56 = *(uint128_t *)&local_1a8[16];
                    }
                    a2->vt->vf17(a2, local_1a8);
                    v58 = *(uint128_t *)&local_1a8[16];
                    v59 = v_fmul32x4(v56, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v58, v_shuffle32x4(v58, *(uint128_u *)&local_1a8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                    a2->vt->vf17(a2, local_118);
                    v60 = *(uint128_t *)&local_118[48];
                    v61 = (uint32_t)v59;
                    v62 = v_fmuladd32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)local_118, v60)));
                    v63 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v64 = v_shuffle32x4(v62, v60, 0, 1, 2, 7);
                    v65 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v63), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v63, v63), v64));
                    v66 = v17->f0xf0_32;
                    v67 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                    v68 = v17->f0xf8_32;
                    v69 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v64), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v60), 0, 1, 2, 7);
                    v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v71 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v19, v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v47, v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v51, v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v50))), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v70, v70, 1, 3)), 0x4200000042000000, v_fneg32x4(v69))), v_shuffle32x4(v66, v66, 0, 0, 0, 0)));
                    v72 = v_fmul32x4(v39, v71);
                    a1->f0x568_32 = a1->f0x568_32 | 0x800;
                    v73 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))), 0.0f));
                    v31 = a1->f0x3a8_32;
                    v32 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v71);
                }
            }
        }
        if (v31 == 2) {
            a1->f0x569_8 = a1->f0x569_8 | 8;
        }
    L_b29:
        v74 = *(uint128_t *)(((char *)((void *)a1)) + 1296);
        local_148 = 0;
        v75 = (uint64_t)v_fsub32x4(v32, v74);
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v75);
        local_158 = u128(0x4120000041200000, 0x4120000041200000);
        local_168 = 0;
        local_138 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x40c8000040c80000, 0x40c8000040c80000), v78), v_fmul32x4(v80, u128(0x4020000040200000, 0x4020000040200000)), v_select32x4(v_fcmp_olt32x4(v78, 0), v_fmul32x4(v80, 0), v75)), v74);
        sub_140a59550(local_1a8, &local_138, &local_148, &local_158, ((uint64_t)(&local_168)));
        v26->f0x48_64 = *(uint64_u *)local_1a8;
    }
    return;
}

void sub_141c49910(struct class_146697e90 *a1, struct s_141c49910_1 *a2)
{
    float v1, v27, v28, v86, v87;
    struct s_141c49910_33 *v2;
    struct s_141c49910_34 *v3;
    bool v4, v26, v30;
    uint32_t v5, v6, v7, v24, v32, v88, v89, v90;
    uint8_t v8, v22, v23, v46;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v31, v33, v34, v36, v53, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83,
        v84, v85, v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104;
    struct s_141c49910_37 *v10;
    uint64_t v25, v29, v35, v42, v47, v50, v52, v55, v57, v60, v62;
    void *v37, *v39, *v44, *v51, *v58, *v78;
    uint16_t v38, v41, v43, v45, v48, v54, v59;
    struct s_141c49910_41 *v40, *v56, *v61;
    struct class_1466228f0 *v49;
    struct s_141c49910_39 *v92;
    uint8_t local_14c[4];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_118[64];
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint128_t local_b8;

    if (__builtin_expect(!!((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) == 0), 1)) {
        return;
    }
    v1 = a1->f0x48_f32;
    v2 = (struct s_141c49910_33 *)a2->f0x3b50_64;
    v3 = (struct s_141c49910_34 *)a1->f0x20_64;
    v4 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v4) {
        if ((a1->f0x568_8 & 0x40) == 0) {
            if (v3->f0x7b0_8 != 0) {
                v5 = 2;
                v6 = 2;
                goto L_b8;
            }
        }
        v7 = (uint32_t)sub_145f319d0(v3);
        VCALL(v2, 22)(v2, &local_128);
        v8 = *(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 123);
        local_130 = (uint64_t)v3;
        if (v8 != 1) {
            v9 = local_128;
        } else {
            v10 = (struct s_141c49910_37 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
            v11 = v10->f0x40_32;
            v12 = v10->f0x44_32;
            v13 = v10->f0x48_32;
            VCALL(v2, 17)(v2, local_118);
            v14 = *(uint128_t *)local_118;
            v15 = *(uint128_t *)&local_118[32];
            v16 = *(uint128_t *)&local_118[16];
            v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
            v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))))), local_128);
        }
        VCALL(v2, 17)(v2, local_118);
        v19 = (uint32_t)v9;
        v20 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_118)));
        v21 = v_fmul32x4(v20, v20);
        v5 = (uint64_t)!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) * 3 + 1;
        v6 = 2;
        v22 = 0;
        v23 = 0;
        goto L_b16;
    }
    v6 = a1->f0x3b0_32;
    v24 = a1->f0x3a8_32;
    v5 = a1->f0x3ac_32;
    if (__builtin_expect(!!(v24 != 1), 1)) {
        local_130 = (uint64_t)v3;
        v7 = v24;
        v22 = 0;
        v23 = 0;
        goto L_b16;
    }
L_b8:
    if (a1->f0x570_8 != 0) {
        v23 = 1;
        ((void (*)(FD_ANYARGS))sub_14212d790)(a1, *(uint64_u *)(v2->f0x3b30_64 + 8), 1,   &v25);
        if ((uint8_t)v25 != 0) {
            v7 = 1;
            v26 = (a1->f0x568_8 & 0x40) == 0;
            v6 = (uint32_t)v26 | 4;
            v5 = (uint64_t)v26 * 3 + 1;
            goto L_b78;
        }
        v7 = 1;
        v27 = a1->f0x534_f32;
        v28 = v3->f0x77c_f32;
        goto L_b83;
    }
    local_130 = (uint64_t)v3;
    v22 = a1->f0x571_8;
    v23 = 1;
    v7 = 1;
L_b16:
    ((void (*)(FD_ANYARGS))sub_14212d790)(a1, *(uint64_u *)(v2->f0x3b30_64 + 8), v22,   &v29);
    if ((uint8_t)v29 != 0) {
        v30 = (a1->f0x568_8 & 0x40) == 0;
        v5 = (uint64_t)v30 * 3 + 1;
        v6 = (uint32_t)v30 | 4;
        goto L_b78;
    }
    if (v22 == 0) {
        v3 = (struct s_141c49910_34 *)local_130;
        v27 = a1->f0x564_f32;
        v28 = f32_min_x86(v3->f0x778_f32, a1->f0x54c_f32);
    } else {
        v3 = (struct s_141c49910_34 *)local_130;
        v27 = a1->f0x534_f32;
        v28 = v3->f0x77c_f32;
    }
L_b83:
    if (!(v27 > v28)) {
        if (v23 != 0) {
            if (a1->f0x420_32 == 0) {
                v7 = 1;
            } else {
                sub_141aafb00(((struct s_141aafb00_0 *)(((char *)((void *)a1)) + 1008)), local_118);
                v31 = *(uint128_t *)local_118;
                v32 = a1->f0x3f0_32;
                v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v31);
                v35 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v32 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(v35 + 8) != (uint16_t)(v32 >> 16)), 0)) {
                    v36 = 0;
                } else {
                    v37 = *(ptr_u *)v35;
                    if (v37 == NULL) {
                        v36 = 0;
                    } else {
                        v38 = a1->f0x3f4_16;
                        if (v38 != 0xfffe) {
                            if ((uint16_t)sub_1403dc2f0(v37, v38) == 0xffff) {
                                v36 = 0;
                                goto L_b76;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v39 = (void *)*(uint64_t __seg_gs *)0x58;
                            v40 = ((struct s_14166da10_34 *)(*(ptr_u *)(((char *)(v39)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v41 = *(uint16_u *)(*(uint64_u *)v39 + 5026);
                            if (v40->f0x8_8 == 0) {
                                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v40);
                            }
                        } else {
                            v40 = ((struct s_14166da10_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v41 = v40->f0x13a2_16;
                        }
                        if (v41 == 0) {
                            v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                            v43 = *(uint16_u *)v42;
                            *(uint16_u *)v42 = (uint32_t)v43 + 1;
                            if (v43 == 0) {
                                local_140 = (uint64_t)&g_14aad4568;
                                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
                                local_138 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
                            } else {
                                local_138 = v42;
                                local_140 = (uint64_t)&g_14aad4568;
                            }
                            *(uint32_u *)local_14c = 0;
                        } else {
                            local_138 = 0;
                            local_140 = 0;
                            *(uint32_u *)local_14c = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v44 = (void *)*(uint64_t __seg_gs *)0x58;
                            v45 = *(uint16_u *)(*(uint64_u *)v44 + 4994);
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v44)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                                if (v45 == 0) goto L_b59;
                                local_148 = 0;
                                v46 = 1;
                                v47 = 0;
                                goto L_b63;
                            }
                            if (v45 == 0) goto L_b59;
                            local_148 = 0;
                            v46 = 1;
                        } else {
                            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994) == 0) goto L_b59;
                            local_148 = 0;
                            v46 = 1;
                        }
                        v47 = 0;
                        goto L_b63;
                    L_b59:
                        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                        v48 = *(uint16_u *)v47;
                        *(uint16_u *)v47 = (uint32_t)v48 + 1;
                        if (v48 == 0) {
                            local_148 = (uint64_t)&g_14a95de00;
                            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95de00)));
                            v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
                            v46 = 0;
                        } else {
                            local_148 = (uint64_t)&g_14a95de00;
                            v46 = 0;
                        }
                    L_b63:
                        v49 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                        v50 = a1->f0x3f0_64;
                        local_b8 = v34;
                        v51 = (void *)v49->f0x28_64;
                        v52 = (uint32_t)(uint16_t)v50 << 4;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v53);
                        sub_1402396c0(local_118, ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v51)) + v52))), v50, &local_b8, (uint32_t)(uint16_t)v53 | 0x10000);
                        v36 = *(uint128_t *)local_118;
                        if (v46 == 0) {
                            v54 = *(uint16_u *)v47;
                            *(uint16_u *)v47 = v54 - 1;
                            if (v54 == 1) {
                                v55 = *(uint64_u *)(local_148 + 24);
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                    v56 = ((struct s_14166da10_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v56->f0x1440_8 = 1;
                                    v57 = sub_1400063f0();
                                    v56->f0x1438_64 = v57;
                                } else {
                                    v57 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                }
                                if (v57 != v55) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(local_148)));
                                }
                            }
                        }
                        if (*(uint8_t *)local_14c == 0) {
                            v58 = (void *)local_138;
                            v59 = *(uint16_u *)v58;
                            *(uint16_u *)v58 = v59 - 1;
                            if (v59 == 1) {
                                v60 = *(uint64_u *)(local_140 + 24);
                                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                    v61 = ((struct s_14166da10_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                    v61->f0x1440_8 = 1;
                                    v62 = sub_1400063f0();
                                    v61->f0x1438_64 = v62;
                                } else {
                                    v62 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                }
                                if (v62 != v60) {
                                    sub_1402c59f0(((struct s_140007c20_0 *)(local_140)));
                                }
                            }
                        }
                    }
                }
            L_b76:
                VCALL(v2, 22)(v2, local_c8);
                v63 = *(uint32_u *)local_c8;
                v64 = *(uint32_u *)&local_c8[4];
                v65 = *(uint32_u *)&local_c8[8];
                VCALL(v2, 17)(v2, local_118);
                v66 = v_fadd32x4(v36, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0)), *(uint128_u *)&local_118[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)&local_118[16], v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)local_118)))));
                VCALL(v2, 19)(v2, &local_d8, 1);
                v67 = local_d8;
                VCALL(v2, 17)(v2, local_118);
                v68 = *(uint128_t *)&local_118[16];
                v69 = *(uint128_t *)&local_118[32];
                v70 = *(uint128_t *)&local_118[48];
                v71 = v_fmul32x4(v67, v_fadd32x4(v_shuffle32x4(v68, v_shuffle32x4(v69, v68, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v72 = (uint32_t)v71;
                v73 = v_fmuladd32x4(v69, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), *(uint128_u *)local_118, v70)));
                v74 = v_shuffle32x4(v73, v70, 0, 1, 2, 7);
                v75 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v76 = v_fround_rtz32x4(v_fmul32x4(v74, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v75, v75)));
                v77 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                v78 = ((char *)((void *)v3)) + ((uint64_t)((a1->f0x569_8 & 0x10) >> 4) << 3);
                v79 = v_shuffle32x4(v_shuffle32x4(v73, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v70), 0, 1, 2, 7);
                v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v79, v79, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v81 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v79), v34);
                v82 = v_shuffle32x4(v_fmul32x4(v66, v81), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                if (__builtin_expect(!!(*(float_u *)(((char *)(v78)) + 1972) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)))), 0)) {
                    v7 = (uint32_t)sub_145f319d0(((struct s_14039dc10_41 *)(a1->f0x20_64)));
                } else {
                    v84 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v86 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
                    v87 = as_f32(rsqrtss(as_u32(v86)));
                    if (__builtin_expect(!!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v86), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v87 * v87 * v86, -0.5f, 0.5f), v87, v87) * v86), 0, 32))) > *(float_u *)(((char *)(v78)) + 1976)), 0)) {
                        v7 = (uint32_t)sub_145f319d0(((struct s_14039dc10_41 *)(a1->f0x20_64)));
                    } else {
                        v7 = 1;
                    }
                }
            }
        }
    } else {
        v88 = a1->f0x56c_32;
        if (v7 == 3) {
            v89 = v88;
        } else {
            v90 = v88 | 1;
            a1->f0x56c_32 = v90;
            v89 = v90;
        }
        if ((v89 >> 16) & 1) {
            sub_141ccaa90(a1, a2, 0, 0);
            a1->f0x56e_8 = a1->f0x56e_8 & 0xfe;
        }
        VCALL(v2, 22)(v2, &local_128);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8)))) + 123) != 1) {
            v91 = local_128;
        } else {
            v92 = (struct s_141c49910_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v2->f0x3b30_64 + 8))));
            v93 = v92->f0x40_32;
            v94 = v92->f0x44_32;
            v95 = v92->f0x48_32;
            VCALL(v2, 17)(v2, local_118);
            v96 = *(uint128_t *)local_118;
            v97 = *(uint128_t *)&local_118[32];
            v98 = *(uint128_t *)&local_118[16];
            v99 = v_shuffle32x4(v96, v97, 0, 4, 1, 5);
            v100 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
            v91 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v96, v97, 2, 6, 3, 7), v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v99, v100, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v99, v100, 0, 4, 1, 5), v_shuffle32x4(v93, v93, 0, 0, 0, 0))))), local_128);
        }
        VCALL(v2, 17)(v2, local_118);
        v101 = (uint32_t)v91;
        v102 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), *(uint128_u *)&local_118[16], v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), *(uint128_u *)local_118)));
        v103 = v_fmul32x4(v102, v102);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        if ((a1->f0x568_8 & 0x40) != 0) {
            v5 = ((uint64_t)(4.0f > as_f32((uint32_t)v104)) << 1) + 1;
            v6 = 3;
            v7 = 3;
        } else if (!(4.0f > as_f32((uint32_t)v104))) {
            v6 = 3;
            v7 = 3;
        } else {
            v5 = 2;
            v6 = 3;
            v7 = 3;
        }
    }
L_b78:
    sub_1449104c0(a1, v5);
    sub_1449104e0(a1, v7);
    sub_144910500(a1, v6);
    return;
}

void sub_141c4a370(struct class_146697e90 *a1)
{
    struct s_141c4a370_32 *v1;
    struct s_141c4a370_33 *v2;
    struct s_141c4a370_34 *v3;
    void *v4, *v6;
    uint32_t v5, v7, v8, v9;

    v1 = (struct s_141c4a370_32 *)sub_144f97130(72);
    if (v1 != NULL) {
        sub_144f92480(v1);
    }
    sub_1403706f0(v1, 0x98e1750c, 0x6686685c, 0);
    sub_1403706f0(v1, 0xf791a95f, 0x6686685c, 2);
    sub_1403706f0(v1, 0xc68a48f6, 0xaff7d166, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8fe483ab, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x755279f8, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x327785df, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x7c283247, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xef452308, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x46f33b05, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xefc4120f, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x95e6247, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xfcb2fac4, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xd02d6d1d, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xea9925d2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x1bd08799, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x9c0826c, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x44fbbd5d, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x2c1b0685, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xee6a3d63, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x393021b, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x7a87e37d, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x3dd3feb2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xed8e75d2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xf848c288, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xd9a03f60, 4);
    v2 = (struct s_141c4a370_33 *)sub_144f97130(64);
    if (v2 == NULL) {
        v3 = (struct s_141c4a370_34 *)a1->f0x3c0_64;
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v2 = NULL;
            goto L_b7;
        }
        v4 = ((char *)((void *)a1)) + 960;
    } else {
        sub_14521d3d0(v2, v1, 0, 0, 1);
        v3 = (struct s_141c4a370_34 *)a1->f0x3c0_64;
        if ((void *)v3 == v2) goto L_b7;
        v5 = atomic_add32((uint64_t)&v2->f0x30_32, 1);
        if (v3 == NULL) {
            v6 = ((char *)((void *)a1)) + 960;
            *(ptr_u *)v6 = v2;
            goto L_b7;
        }
        v4 = ((char *)((void *)a1)) + 960;
    }
    v7 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
    if (v7 == 1) {
        sub_144e3f350(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        *(ptr_u *)v4 = v2;
    } else {
        *(ptr_u *)v4 = v2;
    }
L_b7:
    v8 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
    if (v8 == 1) {
        sub_144e3f350(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    }
    v9 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
    if (v9 == 1) {
        sub_14521d280(((struct s_140b0ad20_0 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72); return;
    }
    return;
}

void sub_141c4a690(struct class_146697e90 *a1, struct class_146696f80 *a2)
{
    struct s_141c4a690_32 *v1;
    struct class_1465e3520 *v2;
    uint32_t v3, v4;
    uint128_t v5, v7, v9;
    uint8_t v6, v8, v10, v12;
    float v11;
    uint8_t local_e8[17];
    uint8_t local_c8[60];

    v1 = (struct s_141c4a690_32 *)a1->f0x20_64;
    sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 3, 0);
    if (__builtin_expect(!!(v1->f0x9d0_8 == 1), 0)) {
        *(uint32_u *)(sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 4, 0) + 676) = 1;
    }
    if (!(v1->f0x760_f32 > 0.0f)) {
        if (!(v1->f0x76c_f32 > 0.0f)) {
            if (!(v1->f0x768_f32 > 0.0f)) {
                return;
            }
        }
    }
    v2 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 5, 0);
    if (a1->f0x3a8_32 == 1) {
        v3 = v1->f0x764_32;
        if (a1->f0x570_8 != 0) {
            v4 = v3;
        } else {
            v4 = 0;
        }
        if (a1->f0x571_8 == 0) {
            v3 = 0;
        }
    } else {
        v4 = 0;
        v3 = 0;
    }
    v5 = v1->f0x760_32;
    *(ptr_u *)local_c8 = (void *)&g_14669b968;
    *(uint128_t *)&local_c8[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_c8[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_c8[48] = 0;
    *(uint32_u *)&local_c8[56] = 0x3f800000;
    v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_e8))->ctor_2(a2, v6, 0);
    *(ptr_u *)local_e8 = (void *)&g_14669b070;
    sub_141489c90(v2, ((struct s_140fea4a0_35 *)(local_e8)), 0x4d7a5337, local_c8, 0x3f800000, 0x3f800000);
    v7 = v1->f0x760_32;
    *(ptr_u *)local_c8 = (void *)&g_14669b968;
    *(uint128_t *)&local_c8[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_c8[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_c8[48] = 0;
    *(uint32_u *)&local_c8[56] = 0x3f800000;
    v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_e8))->ctor_2(a2, v8, 1);
    *(ptr_u *)local_e8 = (void *)&g_14669b070;
    sub_141489c90(v2, ((struct s_140fea4a0_35 *)(local_e8)), 0x4d7a5337, local_c8, 0x3f800000, 0x3f800000);
    v9 = v1->f0x768_32;
    *(ptr_u *)local_c8 = (void *)&g_14669b968;
    *(uint128_t *)&local_c8[16] = 0;
    *(uint128_t *)&local_c8[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint64_u *)&local_c8[48] = 0;
    *(uint32_u *)&local_c8[56] = 0x3f800000;
    v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 140);
    *(ptr_u *)&local_e8[8] = a2;
    *(uint8_t *)&local_e8[16] = v10;
    *(ptr_u *)local_e8 = (void *)&g_14669b1f0;
    sub_141489c90(v2, ((struct s_140fea4a0_35 *)(local_e8)), 0x4d7a5337, local_c8, 0x3f800000, 0x3f800000);
    v11 = v1->f0x76c_f32;
    *(ptr_u *)local_c8 = (void *)&g_14669b968;
    *(uint128_t *)&local_c8[16] = 0;
    *(uint128_t *)&local_c8[32] = 0;
    *(float_u *)&local_c8[48] = f32_min_x86(f32_max_x86(v11, 0.0f), 1.0f);
    *(uint64_u *)&local_c8[52] = 0x3f80000000000000;
    v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_e8[8] = a2;
    *(uint8_t *)&local_e8[16] = v12;
    *(ptr_u *)local_e8 = (void *)&g_14669b1c0;
    sub_141489c90(v2, ((struct s_140fea4a0_35 *)(local_e8)), 0x4d7a5337, local_c8, 0x3f800000, 0x3f800000);
    return;
}

void sub_141c4aa00(struct class_146697e90 *a1, struct s_141c4aa00_1 *a2, struct s_141c4aa00_2 *a3)
{
    struct s_141c4aa00_32 *v1, *v43, *v46;
    struct s_141c4aa00_35 *v2;
    uint32_t v3, v48;
    uint64_t v4, v41, v45;
    void *v5, *v49;
    uint16_t v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42;
    struct class_1465e2900 *v40;
    uint8_t v44, v47;
    uint8_t local_168[12];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[12];
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_c8[64];

    if (a1->f0x573_8 != 0 || a1->f0x574_8 != 0) {
        return;
    }
    if ((a1->f0x569_8 & 0x10) != 0) {
        return;
    }
    if (!(a3->f0x0_f32 > 0.0f)) {
        if (!(a3->f0x4_f32 > 0.0f)) {
            return;
        }
    }
    v1 = (struct s_141c4aa00_32 *)a2->f0x3b50_64;
    v2 = ((struct s_141c4aa00_35 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v1->f0x3b30_64 + 8)))) + 144)));
    if (v2 == NULL) {
        a1->f0x573_8 = 1;
        return;
    }
    v3 = v2->f0x330_32;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        a1->f0x573_8 = 1;
        return;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        a1->f0x573_8 = 1;
        return;
    }
    v6 = v2->f0x334_16;
    if (v6 != 0xfffe) {
        if ((uint16_t)sub_1403dc2f0(v5, v6) == 0xffff) {
            a1->f0x573_8 = 1;
            return;
        }
    }
    VCALL(v1, 19)(v1, &local_118, 1);
    v7 = local_118;
    VCALL(v1, 17)(v1, local_108);
    v8 = *(uint128_t *)&local_108[16];
    v9 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v8, v_shuffle32x4(v8, *(uint128_u *)&local_108[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
    VCALL(v1, 17)(v1, local_c8);
    v10 = *(uint128_t *)&local_c8[48];
    v11 = (uint32_t)v9;
    v12 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v12, *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)local_c8, v10)));
    v15 = v_shuffle32x4(v14, v10, 0, 1, 2, 7);
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v15));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    VCALL(v1, 22)(v1, local_128, v12, v10);
    v18 = *(uint32_u *)local_128;
    v19 = *(uint32_u *)&local_128[4];
    v20 = *(uint32_u *)&local_128[8];
    VCALL(v1, 17)(v1, local_108);
    v21 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_108);
    local_148 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v10), 0, 1, 2, 7);
    v22 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v21));
    sub_141c540e0(v2->f0x338_64, &local_138, &local_148);
    v23 = v_fsub32x4(v22, local_138);
    VCALL(v1, 18)(v1, local_c8, 1);
    v24 = v_fmul32x4(v23, v23);
    v25 = a3->f0x8_32;
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = rsqrtps(v27);
    v29 = a3->f0xc_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = rcpps(v30);
    v32 = (uint64_t)v23;
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27)), v_fmuladd32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)local_c8);
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = a3->f0x0_64;
    v39 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 5, 4), v_shuffle32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v32), 0x3f800000, 0, 1, 4, 3));
    v40 = (struct class_1465e2900 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 0xffffffff, 0);
    v41 = ((uint64_t)(sub_14526cbc0(((void *)(a2->f0x3b50_64)))));
    v42 = a1->f0x40_32;
    if (__builtin_expect(!!((uint8_t)v41 == 0), 0)) {
        v43 = (struct s_141c4aa00_32 *)a2->f0x3b50_64;
        v44 = *(uint8_t *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(v43->f0x3b30_64 + 8)))) + 73);
        *(ptr_u *)&local_108[8] = v43;
        *(uint8_t *)&local_108[16] = v44;
        v45 = (uint64_t)&g_14669db98;
    } else {
        v46 = (struct s_141c4aa00_32 *)a2->f0x3b50_64;
        v47 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v46->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_108[8] = v46;
        *(uint8_t *)&local_108[16] = v47;
        v45 = (uint64_t)&g_14669b1c0;
    }
    *(uint64_u *)local_108 = v45;
    sub_14505efe0(((struct class_14669edf0 *)(local_108)), ((struct s_144dfbe50_1 *)(local_158)), 0);
    sub_140193ed0(((struct s_140004ce0_1 *)(local_158)), ((struct s_14001cf40_32 *)(local_168)));
    *(uint128_t *)(((char *)((void *)v40)) + 32) = 0;
    *(uint128_t *)(((char *)((void *)v40)) + 48) = v_fmul32x4(v_fmul32x4(v34, v_shuffle32x4(v42, v42, 0, 0, 0, 0)), v39);
    v40->f0x48_16 = 0;
    if (*(uint64_u *)local_168 == 0) {
        v48 = 26;
    } else if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_168))) < 0) {
        v48 = 26;
    } else {
        v49 = *(ptr_u *)local_168;
        v48 = ((uint32_t (*)(FD_ANYARGS))VCALL(v49, 52))(v49, *(uint32_u *)&local_168[8]);
    }
    v40->f0x44_32 = v48;
    v40->f0x40_8 = 1;
    a1->f0x573_8 = 1;
    return;
}

void sub_141c4ae90(struct class_146697e90 *a1, struct class_146699e40 *a2)
{
    struct s_144e4df70_0 *v1;
    struct s_141c4ae90_33 *v2, *v42, *v45, *v51, *v57, *v63, *v79, *v90, *v93, *v96, *v99, *v102, *v105,
        *v108, *v111, *v114, *v117, *v120, *v123, *v129, *v132, *v135, *v138, *v141, *v144, *v147, *v150,
        *v153, *v156, *v159, *v162, *v164, *v166, *v168, *v171, *v180;
    void *v3, *v46, *v52, *v58, *v64, *v183, *v185, *v187, *v191, *v215, *v260, *v263, *v272, *v280, *v287,
        *v291, *v293, *v297, *v333, *v338;
    float v4, v44, v47, v49, v50, v53, v55, v56, v59, v61, v62, v65, v67, v82, v83, v84, v86, v88, v89,
        v92, v95, v98, v101, v104, v107, v110, v113, v116, v119, v122, v125, v126, v128, v131, v134, v137,
        v140, v143, v146, v149, v152, v155, v158, v161, v170, v172, v174, v175, v176, v178, v262, v265,
        v274, v282, v283, v289, v295, v301, v329, v330, v331, v332, v335, v336, v337;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v69, v71,
        v72, v73, v74, v75, v76, v77, v78, v80, v81, v177, v184, v186, v188, v190, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v207, v208, v209, v210, v211, v212, v213,
        v214, v219, v220, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v235,
        v236, v237, v238, v239, v240, v241, v242, v243, v245, v246, v247, v248, v249, v250, v251, v252,
        v254, v255, v256, v257, v258, v259, v261, v264, v267, v269, v270, v271, v273, v275, v277, v278,
        v279, v281, v288, v290, v292, v294, v299, v310, v312, v313, v314, v315, v316, v317, v318, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v334, v339;
    struct s_141c4ae90_34 *v41, *v43, *v48, *v54, *v60, *v66, *v87, *v91, *v94, *v97, *v100, *v103, *v106,
        *v109, *v112, *v115, *v118, *v121, *v124, *v127, *v130, *v133, *v136, *v139, *v142, *v145, *v148,
        *v151, *v154, *v157, *v160, *v163, *v165, *v167, *v169, *v173, *v179, *v181;
    struct s_141c4ae90_35 *v68, *v266;
    struct s_141c4ae90_38 *v70;
    bool v85, v286, v302;
    uint32_t v182, v189, v217, v268, v276, v284, v285, v296, v298, v300, v306, v308;
    struct s_141c4ae90_39 *v205;
    uint64_t v206, v221, v234, v244, v253, v305, v311;
    struct s_141c4ae90_41 *v216;
    struct class_146699e40 *v218;
    struct s_144e4e3b0_3 *v303;
    uint8_t v304, v307;
    struct s_141c4ae90_46 *v309;
    uint8_t local_228[64];
    uint8_t local_1e8[112];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[12];

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    v3 = (void *)a1->f0x380_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3));
    } else {
        v4 = a1->f0x388_f32;
    }
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 864);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 880);
    v7 = v_fmul32x4(v5, v6);
    *(uint64_u *)&local_1e8[80] = 0x8000000080000000;
    *(uint64_u *)&local_1e8[88] = 0x8000000080000000;
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), 0), v6 ^ u128(0x8000000080000000, 0x8000000080000000), v6);
    v10 = v_fmul32x4(v9, v5);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rcpps(v12);
    v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    v15 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v12), v12, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v17);
    v19 = rcpps(v18);
    v20 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = v_select32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v18, v19, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)), v18);
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmul32x4(v22, v22);
    v24 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v20 & ((v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v21)));
    v26 = (uint128_t)as_u32(1.0f - v4);
    v27 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v12, v14), v_select32x4(v_fcmp_olt32x4(v24, v17), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v12, v14), v_fadd32x4(v25, v_select32x4(v_fcmp_olt32x4(v17, v24), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v25)), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), 0, 4, 1, 5));
    v28 = v_fround_rne32x4(v_fmul32x4(v27, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v29 = v_fmuladd32x4(v28, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v27);
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = rcpps(v17);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v28) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v31, v29), v_fmuladd32x4(v_fneg32x4(v29), v31, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
    v34 = (uint32_t)v33;
    v35 = v_fmuladd32x4(v9, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v5));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v40 = v_fcmp_oeq32x4(v17, v24);
    local_f8 = v_select32x4(v40, v5, v_fmul32x4(v35, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)));
    v41 = (struct s_141c4ae90_34 *)v2->f0x8_64;
    sub_140473180(((void *)(v2->f0x0_64)), ((void *)(v41->f0x0_64)), v41->f0x30_32, 0x98e1750c, 0x6686685c, ((uint64_t)(&local_f8)));
    v42 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    local_108 = 0;
    v43 = (struct s_141c4ae90_34 *)v42->f0x8_64;
    sub_14013e470(((void *)(v42->f0x0_64)), ((void *)(v43->f0x0_64)), v43->f0x30_32, 0xf791a95f, 0x6686685c, ((uint64_t)(&local_108)));
    v44 = a1->f0x170_f32;
    v45 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    v46 = (void *)a1->f0x168_64;
    if (v46 != NULL) {
        v44 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v46, 1))(v46, v44, v40, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    }
    v47 = a1->f0x160_f32;
    v48 = (struct s_141c4ae90_34 *)v45->f0x8_64;
    v49 = f32_fma(v44, a1->f0x164_f32 - v47, v47);
    sub_1400f9df0(((void *)(v45->f0x0_64)), ((void *)(v48->f0x0_64)), v48->f0x30_32, 0xc68a48f6, 0x8fe483ab, v49);
    v50 = a1->f0x188_f32;
    v51 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    v52 = (void *)a1->f0x180_64;
    if (v52 != NULL) {
        v50 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v52, 1))(v52, v50, v49));
    }
    v53 = a1->f0x178_f32;
    v54 = (struct s_141c4ae90_34 *)v51->f0x8_64;
    v55 = f32_fma(v50, a1->f0x17c_f32 - v53, v53);
    sub_1400f9df0(((void *)(v51->f0x0_64)), ((void *)(v54->f0x0_64)), v54->f0x30_32, 0xc68a48f6, 0x755279f8, v55);
    v56 = a1->f0x1a0_f32;
    v57 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    v58 = (void *)a1->f0x198_64;
    if (v58 != NULL) {
        v56 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v58, 1))(v58, v56, v55));
    }
    v59 = a1->f0x190_f32;
    v60 = (struct s_141c4ae90_34 *)v57->f0x8_64;
    v61 = f32_fma(v56, a1->f0x194_f32 - v59, v59);
    sub_1400f9df0(((void *)(v57->f0x0_64)), ((void *)(v60->f0x0_64)), v60->f0x30_32, 0xc68a48f6, 0x327785df, v61);
    v62 = a1->f0x1b8_f32;
    v63 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    v64 = (void *)a1->f0x1b0_64;
    if (v64 != NULL) {
        v62 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v64, 1))(v64, v62, v61));
    }
    v65 = a1->f0x1a8_f32;
    v66 = (struct s_141c4ae90_34 *)v63->f0x8_64;
    v67 = f32_fma(v62, a1->f0x1ac_f32 - v65, v65);
    sub_1400f9df0(((void *)(v63->f0x0_64)), ((void *)(v66->f0x0_64)), v66->f0x30_32, 0xc68a48f6, 0x7c283247, v67);
    v68 = (struct s_141c4ae90_35 *)a1->f0x20_64;
    a2->vt->vf22(a2, local_148, v67);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
        v69 = *(uint128_t *)local_148;
    } else {
        v70 = (struct s_141c4ae90_38 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v71 = v70->f0x40_32;
        v72 = v70->f0x44_32;
        v73 = v70->f0x48_32;
        a2->vt->vf17(a2, local_228);
        v74 = *(uint128_t *)local_228;
        v75 = *(uint128_t *)&local_228[32];
        v76 = *(uint128_t *)&local_228[16];
        v77 = v_shuffle32x4(v74, v75, 0, 4, 1, 5);
        v78 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
        v69 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v74, v75, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v77, v78, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v77, v78, 0, 4, 1, 5), v_shuffle32x4(v71, v71, 0, 0, 0, 0))))), *(uint128_u *)local_148);
    }
    a2->vt->vf60(a2, local_228);
    v79 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    v80 = v_shuffle32x4(v_fmul32x4(v69, *(uint128_u *)local_228), 0, 0, 1, 2, 7);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
    v83 = v82 * 0.5f;
    v84 = v68->f0x850_f32;
    v85 = !(v82 > 0.0f);
    if (v85) {
        v86 = v68->f0x910_f32;
        v87 = (struct s_141c4ae90_34 *)v79->f0x8_64;
        v88 = f32_min_x86(f32_max_x86(v83 + 1.0f, 0.0f), 1.0f);
        sub_1400f9df0(((void *)(v79->f0x0_64)), ((void *)(v87->f0x0_64)), v87->f0x30_32, 0xc68a48f6, 0x46f33b05, f32_fma(v88, v84 - v86, v86));
        v89 = v68->f0x914_f32;
        v90 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v91 = (struct s_141c4ae90_34 *)v90->f0x8_64;
        sub_1400f9df0(((void *)(v90->f0x0_64)), ((void *)(v91->f0x0_64)), v91->f0x30_32, 0xc68a48f6, 0xefc4120f, f32_fma(v88, v68->f0x854_f32 - v89, v89));
        v92 = v68->f0x918_f32;
        v93 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v94 = (struct s_141c4ae90_34 *)v93->f0x8_64;
        sub_1400f9df0(((void *)(v93->f0x0_64)), ((void *)(v94->f0x0_64)), v94->f0x30_32, 0xc68a48f6, 0x95e6247, f32_fma(v88, v68->f0x858_f32 - v92, v92));
        v95 = v68->f0x91c_f32;
        v96 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v97 = (struct s_141c4ae90_34 *)v96->f0x8_64;
        sub_1400f9df0(((void *)(v96->f0x0_64)), ((void *)(v97->f0x0_64)), v97->f0x30_32, 0xc68a48f6, 0xfcb2fac4, f32_fma(v88, v68->f0x85c_f32 - v95, v95));
        v98 = v68->f0x92c_f32;
        v99 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v100 = (struct s_141c4ae90_34 *)v99->f0x8_64;
        sub_1400f9df0(((void *)(v99->f0x0_64)), ((void *)(v100->f0x0_64)), v100->f0x30_32, 0xc68a48f6, 0xd02d6d1d, f32_fma(v88, v68->f0x86c_f32 - v98, v98));
        v101 = v68->f0x930_f32;
        v102 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v103 = (struct s_141c4ae90_34 *)v102->f0x8_64;
        sub_1400f9df0(((void *)(v102->f0x0_64)), ((void *)(v103->f0x0_64)), v103->f0x30_32, 0xc68a48f6, 0xea9925d2, f32_fma(v88, v68->f0x870_f32 - v101, v101));
        v104 = v68->f0x924_f32;
        v105 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v106 = (struct s_141c4ae90_34 *)v105->f0x8_64;
        sub_1400f9df0(((void *)(v105->f0x0_64)), ((void *)(v106->f0x0_64)), v106->f0x30_32, 0xc68a48f6, 0x1bd08799, f32_fma(v88, v68->f0x864_f32 - v104, v104));
        v107 = v68->f0x928_f32;
        v108 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v109 = (struct s_141c4ae90_34 *)v108->f0x8_64;
        sub_1400f9df0(((void *)(v108->f0x0_64)), ((void *)(v109->f0x0_64)), v109->f0x30_32, 0xc68a48f6, 0x9c0826c, f32_fma(v88, v68->f0x868_f32 - v107, v107));
        v110 = v68->f0x920_f32;
        v111 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v112 = (struct s_141c4ae90_34 *)v111->f0x8_64;
        sub_1400f9df0(((void *)(v111->f0x0_64)), ((void *)(v112->f0x0_64)), v112->f0x30_32, 0xc68a48f6, 0x44fbbd5d, f32_fma(v88, v68->f0x860_f32 - v110, v110));
        v113 = v68->f0x934_f32;
        v114 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v115 = (struct s_141c4ae90_34 *)v114->f0x8_64;
        sub_1400f9df0(((void *)(v114->f0x0_64)), ((void *)(v115->f0x0_64)), v115->f0x30_32, 0xc68a48f6, 0x2c1b0685, f32_fma(v88, v68->f0x874_f32 - v113, v113));
        v116 = v68->f0x938_f32;
        v117 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v118 = (struct s_141c4ae90_34 *)v117->f0x8_64;
        sub_1400f9df0(((void *)(v117->f0x0_64)), ((void *)(v118->f0x0_64)), v118->f0x30_32, 0xc68a48f6, 0xee6a3d63, f32_fma(v88, v68->f0x878_f32 - v116, v116));
        v119 = v68->f0x940_f32;
        v120 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v121 = (struct s_141c4ae90_34 *)v120->f0x8_64;
        sub_1400f9df0(((void *)(v120->f0x0_64)), ((void *)(v121->f0x0_64)), v121->f0x30_32, 0xc68a48f6, 0x393021b, f32_fma(v88, v68->f0x880_f32 - v119, v119));
        v122 = v68->f0x944_f32;
        v123 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v124 = (struct s_141c4ae90_34 *)v123->f0x8_64;
        sub_1400f9df0(((void *)(v123->f0x0_64)), ((void *)(v124->f0x0_64)), v124->f0x30_32, 0xc68a48f6, 0x7a87e37d, f32_fma(v88, v68->f0x884_f32 - v122, v122));
        v126 = v68->f0x93c_f32;
        v125 = v68->f0x87c_f32;
    } else {
        v88 = f32_min_x86(f32_max_x86(v83, 0.0f), 1.0f);
        v127 = (struct s_141c4ae90_34 *)v79->f0x8_64;
        sub_1400f9df0(((void *)(v79->f0x0_64)), ((void *)(v127->f0x0_64)), v127->f0x30_32, 0xc68a48f6, 0x46f33b05, f32_fma(v88, v68->f0x8b0_f32 - v84, v84));
        v128 = v68->f0x854_f32;
        v129 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v130 = (struct s_141c4ae90_34 *)v129->f0x8_64;
        sub_1400f9df0(((void *)(v129->f0x0_64)), ((void *)(v130->f0x0_64)), v130->f0x30_32, 0xc68a48f6, 0xefc4120f, f32_fma(v88, v68->f0x8b4_f32 - v128, v128));
        v131 = v68->f0x858_f32;
        v132 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v133 = (struct s_141c4ae90_34 *)v132->f0x8_64;
        sub_1400f9df0(((void *)(v132->f0x0_64)), ((void *)(v133->f0x0_64)), v133->f0x30_32, 0xc68a48f6, 0x95e6247, f32_fma(v88, v68->f0x8b8_f32 - v131, v131));
        v134 = v68->f0x85c_f32;
        v135 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v136 = (struct s_141c4ae90_34 *)v135->f0x8_64;
        sub_1400f9df0(((void *)(v135->f0x0_64)), ((void *)(v136->f0x0_64)), v136->f0x30_32, 0xc68a48f6, 0xfcb2fac4, f32_fma(v88, v68->f0x8bc_f32 - v134, v134));
        v137 = v68->f0x86c_f32;
        v138 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v139 = (struct s_141c4ae90_34 *)v138->f0x8_64;
        sub_1400f9df0(((void *)(v138->f0x0_64)), ((void *)(v139->f0x0_64)), v139->f0x30_32, 0xc68a48f6, 0xd02d6d1d, f32_fma(v88, v68->f0x8cc_f32 - v137, v137));
        v140 = v68->f0x870_f32;
        v141 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v142 = (struct s_141c4ae90_34 *)v141->f0x8_64;
        sub_1400f9df0(((void *)(v141->f0x0_64)), ((void *)(v142->f0x0_64)), v142->f0x30_32, 0xc68a48f6, 0xea9925d2, f32_fma(v88, v68->f0x8d0_f32 - v140, v140));
        v143 = v68->f0x864_f32;
        v144 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v145 = (struct s_141c4ae90_34 *)v144->f0x8_64;
        sub_1400f9df0(((void *)(v144->f0x0_64)), ((void *)(v145->f0x0_64)), v145->f0x30_32, 0xc68a48f6, 0x1bd08799, f32_fma(v88, v68->f0x8c4_f32 - v143, v143));
        v146 = v68->f0x868_f32;
        v147 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v148 = (struct s_141c4ae90_34 *)v147->f0x8_64;
        sub_1400f9df0(((void *)(v147->f0x0_64)), ((void *)(v148->f0x0_64)), v148->f0x30_32, 0xc68a48f6, 0x9c0826c, f32_fma(v88, v68->f0x8c8_f32 - v146, v146));
        v149 = v68->f0x860_f32;
        v150 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v151 = (struct s_141c4ae90_34 *)v150->f0x8_64;
        sub_1400f9df0(((void *)(v150->f0x0_64)), ((void *)(v151->f0x0_64)), v151->f0x30_32, 0xc68a48f6, 0x44fbbd5d, f32_fma(v88, v68->f0x8c0_f32 - v149, v149));
        v152 = v68->f0x874_f32;
        v153 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v154 = (struct s_141c4ae90_34 *)v153->f0x8_64;
        sub_1400f9df0(((void *)(v153->f0x0_64)), ((void *)(v154->f0x0_64)), v154->f0x30_32, 0xc68a48f6, 0x2c1b0685, f32_fma(v88, v68->f0x8d4_f32 - v152, v152));
        v155 = v68->f0x878_f32;
        v156 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v157 = (struct s_141c4ae90_34 *)v156->f0x8_64;
        sub_1400f9df0(((void *)(v156->f0x0_64)), ((void *)(v157->f0x0_64)), v157->f0x30_32, 0xc68a48f6, 0xee6a3d63, f32_fma(v88, v68->f0x8d8_f32 - v155, v155));
        v158 = v68->f0x880_f32;
        v159 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v160 = (struct s_141c4ae90_34 *)v159->f0x8_64;
        sub_1400f9df0(((void *)(v159->f0x0_64)), ((void *)(v160->f0x0_64)), v160->f0x30_32, 0xc68a48f6, 0x393021b, f32_fma(v88, v68->f0x8e0_f32 - v158, v158));
        v161 = v68->f0x884_f32;
        v162 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
        v163 = (struct s_141c4ae90_34 *)v162->f0x8_64;
        sub_1400f9df0(((void *)(v162->f0x0_64)), ((void *)(v163->f0x0_64)), v163->f0x30_32, 0xc68a48f6, 0x7a87e37d, f32_fma(v88, v68->f0x8e4_f32 - v161, v161));
        v125 = v68->f0x8dc_f32;
        v126 = v68->f0x87c_f32;
    }
    v164 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    v165 = (struct s_141c4ae90_34 *)v164->f0x8_64;
    sub_1400f9df0(((void *)(v164->f0x0_64)), ((void *)(v165->f0x0_64)), v165->f0x30_32, 0xc68a48f6, 0xef452308, f32_fma(v88, v125 - v126, v126));
    v166 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    v167 = (struct s_141c4ae90_34 *)v166->f0x8_64;
    sub_1400f9df0(((void *)(v166->f0x0_64)), ((void *)(v167->f0x0_64)), v167->f0x30_32, 0xc68a48f6, 0x3dd3feb2, 0x3f333333);
    v168 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    v169 = (struct s_141c4ae90_34 *)v168->f0x8_64;
    sub_1400f9df0(((void *)(v168->f0x0_64)), ((void *)(v169->f0x0_64)), v169->f0x30_32, 0xc68a48f6, 0xed8e75d2, 0x3ecccccd);
    v170 = v68->f0x838_f32;
    v171 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    if (!(v85)) {
        v178 = v68->f0x898_f32;
        v174 = f32_min_x86(f32_max_x86(v83, 0.0f), 1.0f);
        v179 = (struct s_141c4ae90_34 *)v171->f0x8_64;
        sub_1400f9df0(((void *)(v171->f0x0_64)), ((void *)(v179->f0x0_64)), v179->f0x30_32, 0xc68a48f6, 0xf848c288, f32_fma(v174, v178 - v170, v170));
        v176 = v68->f0x83c_f32;
        v175 = v68->f0x89c_f32;
        v177 = (uint128_t)as_u32(v178);
    } else {
        v172 = v68->f0x8f8_f32;
        v173 = (struct s_141c4ae90_34 *)v171->f0x8_64;
        v174 = f32_min_x86(f32_max_x86(v83 + 1.0f, 0.0f), 1.0f);
        sub_1400f9df0(((void *)(v171->f0x0_64)), ((void *)(v173->f0x0_64)), v173->f0x30_32, 0xc68a48f6, 0xf848c288, f32_fma(v174, v170 - v172, v172));
        v175 = v68->f0x83c_f32;
        v176 = v68->f0x8fc_f32;
        v177 = (uint128_t)as_u32(v172);
    }
    v180 = (struct s_141c4ae90_33 *)a1->f0x3c0_64;
    v181 = (struct s_141c4ae90_34 *)v180->f0x8_64;
    sub_1400f9df0(((void *)(v180->f0x0_64)), ((void *)(v181->f0x0_64)), v181->f0x30_32, 0xc68a48f6, 0xd9a03f60, f32_fma(v174, v175 - v176, v176));
    v182 = a1->f0xc8_32;
    v183 = (void *)a1->f0xc0_64;
    if (v183 != NULL) {
        v182 = ((uint32_t (*)(FD_ANYARGS))VCALL(v183, 1))(v183, v182, v177);
    }
    v184 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v185 = ((char *)((void *)a1)) + 176;
    v186 = *(uint128_t *)v185;
    v187 = (void *)a1->f0xf0_64;
    v188 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v182, (uint128_t)v182, 0, 0, 0, 0), v_fsub32x4(v186, v184), v184);
    v189 = a1->f0xf8_32;
    if (v187 != NULL) {
        v189 = ((uint32_t (*)(FD_ANYARGS))VCALL(v187, 1))(v187, v189, v186);
    }
    v190 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v191 = ((char *)((void *)a1)) + 224;
    v192 = *(uint128_t *)v191;
    v193 = a1->f0x4e0_32;
    v194 = a1->f0x4e4_32;
    v195 = a1->f0x4e8_32;
    v196 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v189, (uint128_t)v189, 0, 0, 0, 0), v_fsub32x4(v192, v190), v190);
    a2->vt->vf17(a2, local_228, v192);
    v197 = *(uint128_t *)local_228;
    v198 = *(uint128_t *)&local_228[32];
    v199 = *(uint128_t *)&local_228[16];
    v200 = v_shuffle32x4(v197, v198, 0, 4, 1, 5);
    v201 = v_shuffle32x4(v199, 0, 0, 4, 1, 5);
    v202 = v_fmuladd32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v197, v198, 2, 6, 3, 7), v_shuffle32x4(v199, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v194, v194, 0, 0, 0, 0), v_shuffle32x4(v200, v201, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v200, v201, 0, 4, 1, 5), v_shuffle32x4(v193, v193, 0, 0, 0, 0))));
    v203 = v_fsub32x4(*(uint128_t *)v185, v202);
    v204 = v_fsub32x4(*(uint128_t *)v191, v202);
    ((struct class_146696f80 *)(a2))->sub_141c50420(local_148);
    v205 = (struct s_141c4ae90_39 *)a1->f0x28_64;
    v206 = *(uint8_t *)&g_14a952378;
    v207 = *(uint128_t *)local_148;
    v208 = *(uint128_t *)&local_148[48];
    v209 = *(uint128_t *)&local_148[16];
    v210 = (uint32_t)v188;
    v212 = (uint32_t)v196;
    v211 = *(uint128_t *)&local_148[32];
    v213 = (uint32_t)v203;
    *(uint128_t *)&local_1e8[32] = v204;
    v214 = (uint32_t)v204;
    v215 = *(ptr_u *)(v205->f0x38_64 + 152);
    *(uint128_t *)&local_1e8[64] = v211;
    v216 = ((struct s_141c4ae90_41 *)(*(ptr_u *)(((char *)(v215)) + ((uint64_t)*(uint8_t *)(((char *)(v215)) + v206 + 192) << 3) + 16)));
    *(uint128_t *)&local_1e8[48] = v_shuffle32x4(v196, v196, 2, 2, 6, 6);
    v217 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v216->f0x30_64 + 128))), 0xa54d1d66);
    v218 = v217 != -1 ? a2 : NULL;
    if (v217 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v218->f0x8_64)))) {
        v219 = 0;
        v220 = u128(0x3f80000000000000, 0x0);
    } else {
        v221 = v218->vt->vf30(v218, v217, v211);
        v218->vt->vf33(v218, (uint32_t)v221, local_228);
        v219 = *(uint128_t *)&local_228[16];
        v220 = *(uint128_t *)local_228;
    }
    v222 = *(uint128_t *)&local_1e8[80];
    v223 = v_fsub32x4(v_fmuladd32x4(v211, v_shuffle32x4(v188, v188, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v188, v188, 1, 1, 5, 5), v_fmuladd32x4(v207, v_shuffle32x4(v210, v210, 0, 0, 0, 0), v208))), v219);
    v224 = *(uint128_t *)&local_1e8[64];
    v225 = *(uint128_u *)&local_1e8[32];
    v226 = v_fmuladd32x4(v224, *(uint128_t *)&local_1e8[48], v_fmuladd32x4(v209, v_shuffle32x4(v196, v196, 1, 1, 5, 5), v_fmuladd32x4(v207, v_shuffle32x4(v212, v212, 0, 0, 0, 0), v208)));
    v227 = v_shuffle32x4(v222 ^ v220, v220, 0, 1, 2, 7);
    v228 = v_shuffle32x4(v227, v227, 1, 2, 4, 7);
    v229 = v_fneg32x4(v_shuffle32x4(v227, v227, 2, 0, 5, 7));
    v230 = v_fmuladd32x4(v229, v_shuffle32x4(v223, v223, 1, 2, 4, 7), v_fmul32x4(v228, v_shuffle32x4(v223, v223, 2, 0, 5, 7)));
    v231 = v_fadd32x4(v230, v230);
    *(uint128_t *)local_1e8 = v_fadd32x4(v_fmuladd32x4(v231, v_shuffle32x4(v220, v220, 3, 3, 7, 7), v223), v_fmuladd32x4(v229, v_shuffle32x4(v231, v231, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v231, v231, 2, 0, 5, 7), v228)));
    sub_144fe4690(v1, 0x1a7a3bc4, local_1e8);
    if (v217 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v218->f0x8_64)))) {
        v232 = 0;
        v233 = u128(0x3f80000000000000, 0x0);
    } else {
        v234 = v218->vt->vf30(v218, v217);
        v218->vt->vf33(v218, (uint32_t)v234, local_228);
        v232 = *(uint128_t *)&local_228[16];
        v233 = *(uint128_t *)local_228;
    }
    v235 = v_fsub32x4(v226, v232);
    v236 = *(uint128_u *)&local_1e8[32];
    v237 = v_shuffle32x4(v222 ^ v233, v233, 0, 1, 2, 7);
    v238 = v_shuffle32x4(v237, v237, 1, 2, 4, 7);
    v239 = v_fneg32x4(v_shuffle32x4(v237, v237, 2, 0, 5, 7));
    v240 = v_fmuladd32x4(v239, v_shuffle32x4(v235, v235, 1, 2, 4, 7), v_fmul32x4(v238, v_shuffle32x4(v235, v235, 2, 0, 5, 7)));
    v241 = v_fadd32x4(v240, v240);
    *(uint128_t *)local_1e8 = v_fadd32x4(v_fmuladd32x4(v241, v_shuffle32x4(v233, v233, 3, 3, 7, 7), v235), v_fmuladd32x4(v239, v_shuffle32x4(v241, v241, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v241, v241, 2, 0, 5, 7), v238)));
    sub_144fe4690(v1, 0x3a582cdc, local_1e8);
    if (v217 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v218->f0x8_64)))) {
        v242 = 0;
        v243 = u128(0x3f80000000000000, 0x0);
    } else {
        v244 = v218->vt->vf30(v218, v217);
        v218->vt->vf33(v218, (uint32_t)v244, local_228);
        v242 = *(uint128_t *)&local_228[16];
        v243 = *(uint128_t *)local_228;
    }
    v245 = v_fsub32x4(v_fmuladd32x4(v224, v_shuffle32x4(v203, v203, 2, 2, 6, 6), v_fmuladd32x4(v209, v_shuffle32x4(v203, v203, 1, 1, 5, 5), v_fmuladd32x4(v207, v_shuffle32x4(v213, v213, 0, 0, 0, 0), v208))), v242);
    v246 = v_shuffle32x4(v222 ^ v243, v243, 0, 1, 2, 7);
    v247 = v_shuffle32x4(v246, v246, 1, 2, 4, 7);
    v248 = v_fneg32x4(v_shuffle32x4(v246, v246, 2, 0, 5, 7));
    v249 = v_fmuladd32x4(v248, v_shuffle32x4(v245, v245, 1, 2, 4, 7), v_fmul32x4(v247, v_shuffle32x4(v245, v245, 2, 0, 5, 7)));
    v250 = v_fadd32x4(v249, v249);
    *(uint128_t *)local_1e8 = v_fadd32x4(v_fmuladd32x4(v250, v_shuffle32x4(v243, v243, 3, 3, 7, 7), v245), v_fmuladd32x4(v248, v_shuffle32x4(v250, v250, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v250, v250, 2, 0, 5, 7), v247)));
    sub_144fe4690(v1, 0x63d5b069, local_1e8);
    if (__builtin_expect(!!(v217 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v218->f0x8_64)))), 1)) {
        v251 = 0;
        v252 = u128(0x3f80000000000000, 0x0);
    } else {
        v253 = v218->vt->vf30(v218, v217);
        v218->vt->vf33(v218, (uint32_t)v253, local_228);
        v251 = *(uint128_t *)&local_228[16];
        v252 = *(uint128_t *)local_228;
    }
    v254 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v236, v236, 2, 2, 2, 2), v224, v_fmuladd32x4(v_shuffle32x4(v225, v225, 1, 1, 1, 1), v209, v_fmuladd32x4(v_shuffle32x4(v214, v214, 0, 0, 0, 0), v207, v208))), v251);
    v255 = v_shuffle32x4(v252 ^ v222, v252, 0, 1, 2, 7);
    v256 = v_shuffle32x4(v255, v255, 1, 2, 4, 7);
    v257 = v_fneg32x4(v_shuffle32x4(v255, v255, 2, 0, 5, 7));
    v258 = v_fmuladd32x4(v257, v_shuffle32x4(v254, v254, 1, 2, 4, 7), v_fmul32x4(v256, v_shuffle32x4(v254, v254, 2, 0, 5, 7)));
    v259 = v_fadd32x4(v258, v258);
    *(uint128_t *)local_1e8 = v_fadd32x4(v_fmuladd32x4(v259, v_shuffle32x4(v252, v252, 3, 3, 7, 7), v254), v_fmuladd32x4(v257, v_shuffle32x4(v259, v259, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v259, v259, 2, 0, 5, 7), v256)));
    sub_144fe4690(v1, 0x2f3e0fb3, local_1e8);
    v260 = (void *)a1->f0x150_64;
    if (v260 == NULL) {
        v261 = a1->f0x158_32;
    } else {
        v261 = VCALL(v260, 1)(v260);
    }
    v262 = a1->f0x148_f32;
    sub_144e4df00(v1, 0x84703494, f32_fma(as_f32((uint32_t)v261), a1->f0x14c_f32 - v262, v262));
    v263 = (void *)a1->f0x138_64;
    if (v263 == NULL) {
        v264 = a1->f0x140_32;
    } else {
        v264 = VCALL(v263, 1)(v263);
    }
    v265 = a1->f0x130_f32;
    sub_144e4df00(v1, 0xf9cced0d, f32_fma(as_f32((uint32_t)v264), v265 - a1->f0x134_f32, -v265));
    sub_144e4df00(v1, 0x4c8fcfd3, 0.5f);
    v266 = (struct s_141c4ae90_35 *)a1->f0x20_64;
    if (a1->f0x3a8_32 != 1 || a1->f0x570_8 == 0) {
        v267 = 0;
        v268 = 0x909407fd;
    } else {
        v269 = v266->f0xb8_32;
        v270 = v_shuffle32x4(v269, v269, 0, 0, 0, 0);
        v271 = rcpps(v270);
        v267 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v271, v270, u128(0xbf800000bf800000, 0xbf800000bf800000))), v271, v271)) * (a1->f0x4b0_f32 - v266->f0xbc_f32), 0.0f), 1.0f)), 0, 32);
        v268 = 0x52d67799;
    }
    sub_144e4df00(v1, 0x8ad9c580, v267);
    sub_144ff7ca0(v1, v268);
    v272 = (void *)a1->f0x278_64;
    if (v272 == NULL) {
        v273 = a1->f0x280_32;
    } else {
        v273 = VCALL(v272, 1)(v272);
    }
    v274 = a1->f0x270_f32;
    sub_144e4df00(v1, 0xf41b7b91, f32_fma(as_f32((uint32_t)v273), a1->f0x274_f32 - v274, v274));
    if (a1->f0x3a8_32 != 1 || a1->f0x571_8 == 0) {
        v275 = 0;
        v276 = 0x87bee83e;
    } else {
        v277 = v266->f0xb8_32;
        v278 = v_shuffle32x4(v277, v277, 0, 0, 0, 0);
        v279 = rcpps(v278);
        v275 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v279, v278, u128(0xbf800000bf800000, 0xbf800000bf800000))), v279, v279)) * (a1->f0x4b4_f32 - v266->f0xbc_f32), 0.0f), 1.0f)), 0, 32);
        v276 = 0x81e32d5a;
    }
    sub_144e4df00(v1, 0xe33cd87d, v275);
    sub_144ff7ca0(v1, v276);
    v280 = (void *)a1->f0x290_64;
    if (v280 == NULL) {
        v281 = a1->f0x298_32;
    } else {
        v281 = VCALL(v280, 1)(v280);
    }
    v282 = a1->f0x288_f32;
    sub_144e4df00(v1, 0xb710dca8, f32_fma(as_f32((uint32_t)v281), a1->f0x28c_f32 - v282, v282));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v283 = a1->f0x48_f32;
    v285 = a1->f0x60_8 != 0 ? 0 : (!(v266->f0x7cc_f32 > v283) ? 0 : (a1->f0x56c_32 & 8) << 15);
    v284 = (a1->f0x568_8 & 0x20) == 0 ? (uint32_t)0x3000 : 0xb020;
    v286 = f32_unordered(v283, 0.0f);
    if (!f32_lessgreater(v283, 0.0f) && !v286) {
        sub_144ff7ca0(v1, 0xfc741a61);
        sub_144ffb190(v1, 0xf186181b, ((struct s_140034e90_1 *)(a1->f0x3b8_64)), 1);
    }
    sub_144ffb190(v1, 0x5aafce56, ((struct s_140034e90_1 *)(a1->f0x3c0_64)), 1);
    v287 = (void *)a1->f0x2c0_64;
    if (v287 == NULL) {
        v288 = a1->f0x2c8_32;
    } else {
        v288 = VCALL(v287, 1)(v287);
    }
    v289 = a1->f0x2b8_f32;
    sub_144e4df00(v1, 0xc08e9b96, f32_fma(as_f32((uint32_t)v288), a1->f0x2bc_f32 - v289, v289));
    v290 = a1->f0x268_32;
    v291 = (void *)a1->f0x260_64;
    if (v291 != NULL) {
        v290 = VCALL(v291, 1)(v291, v290);
    }
    v292 = *(uint128_t *)(((char *)((void *)a1)) + 576);
    local_178 = *(uint128_t *)(((char *)((void *)a1)) + 592);
    local_168 = v292;
    sub_141625ba0(local_228, v290, &local_168, &local_178);
    sub_144fe4690(v1, 0xbdb95962, local_228);
    sub_144e4e110(v1, 0x5bb6af18, a1->f0x3a8_32 == 1 ? (uint32_t)0x54d85f05 : 0x64b8047e);
    v293 = (void *)a1->f0x2a8_64;
    if (v293 == NULL) {
        v294 = a1->f0x2b0_32;
    } else {
        v294 = VCALL(v293, 1)(v293);
    }
    v295 = a1->f0x2a0_f32;
    v296 = v284 | v285;
    sub_144e4df00(v1, 0xaad5a691, f32_fma(as_f32((uint32_t)v294), a1->f0x2a4_f32 - v295, v295));
    v297 = (void *)a1->f0x230_64;
    if (v297 == NULL) {
        v298 = a1->f0x238_32;
    } else {
        v298 = ((uint32_t (*)(FD_ANYARGS))VCALL(v297, 1))(v297);
    }
    v299 = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)local_228 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v298, (uint128_t)v298, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 544), v299), v299);
    sub_144fe4690(v1, 0xe57729c4, local_228);
    sub_144e4e150(v1, 0x5d959247, a1->f0x572_8);
    sub_144e4df00(v1, 0xb4911703, v266->f0xc0_32);
    sub_144f99290(v1, 0x44f24985, v296);
    sub_144e4df00(v1, 0xbea238b3, 0.05f);
    v300 = a1->f0x56c_32;
    if ((v300 >> 10) & 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144f99290(v1, 0xa3f6e1df, ((uint32_t)(uint8_t)-a1->f0x571_8 & 2) | a1->f0x570_8);
    }
    sub_144ffb0b0(v1, 0x46a36361, (uint8_t)((v300 >> 10) & 1));
    v301 = a1->f0x48_f32;
    v302 = f32_unordered(v301, 0.0f);
    if (!f32_lessgreater(v301, 0.0f) && !v302) {
        v303 = (struct s_144e4e3b0_3 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 0x2e26be8c, v266->f0xd8_32);
        if (v303 != NULL) {
            sub_144e4e170(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0xe3134e5f, v303);
            if (a1->f0x3a8_32 == 1) {
                v304 = a1->f0x571_8;
                if (a1->f0x570_8 != 1) {
                    if (v304 == 0) goto L_b70;
                    v305 = 0x449d712c;
                } else {
                    v305 = v304 != 0 ? (uint32_t)0xfcdd409 : 0x7320b763;
                }
                sub_1453de320(v1, 0x1437a3b8, ((struct s_1403c8e30_32 *)(sub_14166ca70(0x6f0783f5, v305))));
            }
        }
    L_b70:
        if ((a1->f0x569_8 & 0x10) != 0 || (a1->f0x570_8 == 0 && a1->f0x571_8 != 1)) {
            v306 = 0;
        } else {
            v306 = (uint128_t)(uint32_t)-(int32_t)(a1->f0x48_f32 < v266->f0xdc_f32) & 0x3f800000;
        }
        a1->f0x390_32 = v306;
        a1->f0x394_32 = v306;
        a1->f0x3a0_64 = 0x4040000000000000;
    }
    v307 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_1e8[8] = a2;
    *(uint8_t *)&local_1e8[16] = v307;
    *(ptr_u *)local_1e8 = (void *)&g_14669b1c0;
    sub_14505efe0(((struct class_14669edf0 *)(local_1e8)), ((struct s_144dfbe50_1 *)(local_e8)), 0);
    v308 = *(uint32_u *)&local_e8[8];
    v309 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_e8));
    if (v308 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v309->f0x8_64)))) {
        v310 = 0;
    } else {
        v311 = VCALL(v309, 30)(v309, v308);
        VCALL(v309, 33)(v309, (uint32_t)v311, local_228);
        v310 = *(uint128_t *)&local_228[16];
    }
    sub_141aafb00(((struct s_141aafb00_0 *)(((char *)((void *)a1)) + 1008)), &local_158);
    a2->vt->vf17(a2, local_228);
    v312 = *(uint128_t *)&local_228[48];
    v313 = local_158;
    v314 = v_fsub32x4(v313, v312);
    *(uint128_t *)&local_1e8[96] = v_sub16x8(v313, v312);
    v315 = v_shuffle32x4(v314, *(uint128_u *)&local_1e8[96], 0, 1, 2, 7);
    if ((a1->f0x569_8 & 0x10) != 0) {
        v316 = 0;
    } else {
        v317 = *(uint128_t *)&local_228[16];
        v318 = *(uint128_t *)&local_228[32];
        v319 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v315, v315, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v320 = v_fmuladd32x4(v_shuffle64x2(v319, v319, 1, 3), 0x4200000042000000, v315);
        v321 = *(uint128_t *)local_228;
        v322 = v_shuffle32x4(v317, 0, 0, 4, 1, 5);
        v323 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v317, v_shuffle32x4(v318, v317, 3, 0, 7, 4), 3, 3, 4, 6));
        v324 = v_shuffle32x4(v321, v318, 0, 4, 1, 5);
        v325 = (uint32_t)v320;
        v326 = rcpps(v323);
        v327 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v321, v318, 2, 6, 3, 7), v_shuffle32x4(v317, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v320, v320, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v324, v322, 2, 6, 3, 7), v_shuffle32x4(v320, v320, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v325, v325, 0, 0, 0, 0), v_shuffle32x4(v324, v322, 0, 4, 1, 5)))), v_fmuladd32x4(v_fmuladd32x4(v326, v323, u128(0xbf800000bf800000, 0xbf800000bf800000)), v326, v_fneg32x4(v326)), v310);
        v328 = v_fmul32x4(v327, v327);
        v329 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v328, v328, 0, 2, 4, 6), v_shuffle32x4(v328, v328, 1, 3, 5, 7)));
        v330 = as_f32(rsqrtss(as_u32(v329)));
        v331 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v329), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v330 * v330 * v329, -0.5f, 0.5f), v330, v330) * v329), 0, 32)));
        if (a1->f0x570_8 == 0) {
            if (__builtin_expect(!!(!(0.25f > v331) || a1->f0x571_8 == 0), 0)) {
                v316 = 0;
                v314 = 0x3e800000;
            } else {
                v316 = (uint128_t)(uint32_t)-(int32_t)(a1->f0x48_f32 < v266->f0xdc_f32) & 0x3f800000;
                v314 = 0x3f800000;
            }
        } else if (0.25f > v331) {
            v316 = (uint128_t)(uint32_t)-(int32_t)(a1->f0x48_f32 < v266->f0xdc_f32) & 0x3f800000;
            v314 = 0x3f800000;
        } else {
            v316 = 0;
            v314 = 0x3e800000;
        }
    }
    v332 = a1->f0x3a0_f32;
    if (v332 >= 0.0f) {
        v333 = (void *)a1->f0x398_64;
        if (v333 == NULL) {
            v334 = (uint128_t)as_u32(v332);
        } else {
            v334 = VCALL(v333, 1)(v333, v332, v314);
        }
        v335 = a1->f0x390_f32;
        v336 = f32_fma(as_f32((uint32_t)v334), a1->f0x394_f32 - v335, v335);
        a1->f0x390_f32 = v336;
        v337 = v336;
        v314 = (uint128_t)as_u32(v335);
    } else {
        a1->f0x390_32 = v316;
        v337 = as_f32((uint32_t)v316);
    }
    a1->f0x394_32 = v316;
    a1->f0x3a0_32 = 0;
    v338 = (void *)a1->f0x398_64;
    if (v338 == NULL) {
        v339 = 0;
    } else {
        v339 = VCALL(v338, 1)(v338, 0.0, v314);
        v316 = a1->f0x394_32;
        v337 = a1->f0x390_f32;
    }
    sub_144e4df00(v1, 0x25dac775, insert128(v316, as_u32(f32_fma(as_f32((uint32_t)v339), as_f32((uint32_t)v316) - v337, v337)), 0, 32));
    return;
}

void sub_141c4cc50(struct class_146697e90 *a1, struct class_146696f80 *a2)
{
    uint64_t rbp;
    struct s_141c4cc50_32 *v1;
    float v2, v10, v27, v28, v29, v30, v31, v32, v34, v35, v37, v38, v39, v40, v41, v42, v44, v45, v46,
        v47, v48, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v63, v64, v75, v152, v160, v161, v162,
        v163, v165, v166, v169, v183, v191, v192, v193, v194, v195, v197, v198, v201, v202, v203, v206,
        v216, v217, v221, v226, v230, v243, v253, v256, v257, v259, v260, v262, v265, v268, v273, v275,
        v280, v291, v292, v293, v297, v298, v299, v301, v303, v304, v306, v309, v332, v349, v350, v361,
        v362, v366, v371, v375, v404, v421, v445, v446, v461, v500, v501, v503, v506, v507, v508, v510,
        v513, v514, v515, v517, v520, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532,
        v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548, v549, v550, v551,
        v552, v553, v557, v558, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570,
        v571, v572, v573, v574, v575, v576, v577, v578, v579, v580, v581, v582, v583, v584, v585, v586,
        v587, v588, v589, v590, v591, v592, v593, v594, v598, v599, v600, v601, v602, v603, v604, v605,
        v606, v607, v608, v609, v610, v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v621,
        v622, v623, v624, v625, v626, v627, v628, v629, v630, v631, v632, v633, v634, v635, v638, v639,
        v640, v641, v642, v643, v644, v645, v646, v647, v648;
    uint8_t v3, v80, v133, v139, v170, v237, v239, v311, v333, v352;
    uint32_t v4, v5, v65, v82, v132, v134, v143, v157, v174, v188, v207, v227, v232, v251, v287, v315,
        v337, v351, v372, v377, v378, v502, v509, v516;
    void *v6, *v36, *v43, *v49, *v55, *v61, *v77, *v78, *v81, *v154, *v155, *v156, *v167, *v185, *v186,
        *v187, *v200, *v204, *v223, *v224, *v228, *v235, *v236, *v241, *v242, *v245, *v246, *v248, *v249,
        *v250, *v255, *v261, *v263, *v264, *v270, *v271, *v276, *v277, *v278, *v283, *v285, *v286, *v300,
        *v302, *v307, *v368, *v369, *v373, *v398, *v444, *v463, *v464, *v466, *v505, *v512, *v519;
    uint128_t v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v33,
        v62, v66, v67, v68, v69, v71, v72, v73, v74, v76, v79, v83, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v135, v136, v137, v138, v144, v146, v147, v148, v149, v150, v151,
        v153, v158, v159, v164, v168, v175, v177, v178, v179, v180, v181, v182, v184, v189, v190, v196,
        v199, v205, v208, v209, v210, v212, v213, v214, v215, v218, v219, v220, v222, v225, v229, v231,
        v233, v240, v244, v247, v252, v258, v272, v279, v281, v282, v289, v290, v294, v305, v308, v316,
        v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v338, v340,
        v341, v342, v343, v344, v345, v346, v347, v348, v353, v354, v355, v357, v358, v359, v360, v363,
        v364, v365, v367, v370, v374, v379, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390,
        v391, v392, v393, v394, v395, v396, v399, v400, v401, v402, v403, v405, v406, v407, v408, v409,
        v410, v411, v412, v413, v414, v415, v416, v417, v418, v420, v422, v423, v424, v425, v426, v427,
        v428, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v447, v448,
        v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v462, v465, v467, v468,
        v469, v470, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v481, v482, v483, v484,
        v485, v486, v487, v488, v489, v490, v491, v492, v493, v494, v495, v496, v497, v498, v499, v533,
        v534, v535, v554, v555, v556, v595, v596, v597, v636, v637;
    struct s_141c4cc50_44 *v12;
    uint64_t v70, v84, v105, v118, v140, v141, v145, v171, v172, v176, v211, v234, v238, v254, v266, v267,
        v269, v274, v284, v288, v295, v296, v310, v312, v313, v317, v334, v335, v339, v356, v397, v419,
        v429;
    struct s_141c4cc50_51 *v142;
    struct s_141c4cc50_55 *v173;
    struct s_141c4cc50_38 *v314;
    struct s_141c4cc50_42 *v336;
    struct s_144e4df70_0 *v376;
    struct s_141c4cc50_58 *v380;
    struct s_145937020_0 *v430;
    bool v504, v511, v518, v521;
    uint8_t local_2a0[8];
    uint8_t local_298[16];
    uint8_t local_288[64];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[80];
    uint8_t local_1c8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = (struct s_141c4cc50_32 *)a1->f0x20_64;
    v2 = a1->f0x40_f32;
    v3 = (uint8_t)((a1->f0x568_32 >> 12) & 1) | a1->f0x574_8;
    *(ptr_u *)local_248 = a1;
    *(ptr_u *)&local_248[8] = ((char *)((void *)v1)) + 144;
    v4 = a1->f0x3a8_32;
    if (__builtin_expect(!!(v4 != 2), 0)) {
        if (__builtin_expect(!!(v4 != 1), 1)) {
            if (v4 == 3) {
                if ((a1->f0x56c_8 & 0x10) != 0) {
                    v5 = v1->f0x138_32;
                    sub_141c51380(((struct s_141c51380_0 *)(local_248)), v1->f0x120_32, v5, v5, v1->f0x144_32, 0, 0);
                }
                v6 = ((char *)((void *)a1)) + 1216;
                v7 = *(uint128_t *)v6;
                v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f)) {
                    v10 = 0.0f;
                } else {
                    a2->vt->vf22(a2, local_218);
                    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
                        v11 = *(uint128_t *)local_218;
                    } else {
                        v12 = (struct s_141c4cc50_44 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                        v13 = v12->f0x40_32;
                        v14 = v12->f0x44_32;
                        v15 = v12->f0x48_32;
                        a2->vt->vf17(a2, local_288);
                        v16 = *(uint128_t *)local_288;
                        v17 = *(uint128_t *)&local_288[32];
                        v18 = *(uint128_t *)&local_288[16];
                        v19 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
                        v20 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
                        v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v19, v20, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v19, v20, 0, 4, 1, 5))))), *(uint128_u *)local_218);
                    }
                    a2->vt->vf17(a2, local_288);
                    v21 = (uint32_t)v11;
                    v22 = a1->f0x40_32;
                    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                    v24 = rcpps(v23);
                    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6)), *(uint128_u *)&local_288[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_288[16], v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)local_288)))), *(uint128_u *)v6));
                    v26 = v_fmul32x4(v25, v25);
                    v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                    v28 = as_f32(rsqrtss(as_u32(v27)));
                    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27));
                }
                v29 = v1->f0x130_f32;
                v30 = v1->f0x134_f32;
                v31 = (v10 - v1->f0x128_f32) / v1->f0x12c_f32;
                v32 = f32_min_x86(1.0f, v31);
                v33 = insert128(0x3f800000, as_u32(v32), 0, 32);
                v34 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(v32)), v30 - v29, v29);
                v35 = a1->f0x1d0_f32;
                if (!(v35 >= 0.0f)) {
                    a1->f0x1c0_f32 = v34;
                } else {
                    v36 = (void *)a1->f0x1c8_64;
                    if (v36 != NULL) {
                        v35 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v36, 1))(v36, v35, v30, v33));
                    }
                    v37 = a1->f0x1c0_f32;
                    a1->f0x1c0_f32 = f32_fma(v35, a1->f0x1c4_f32 - v37, v37);
                }
                a1->f0x1c4_f32 = v34;
                a1->f0x1d0_32 = 0;
                v38 = f32_min_x86(f32_max_x86(f32_fma(a1->f0x524_f32, 6.666668f, -5.000001f), 0.0f), 1.0f);
                v39 = a1->f0x1a0_f32;
                v40 = a1->f0x194_f32;
                v41 = f32_max_x86(v40, v38);
                if (!(v39 >= 0.0f)) {
                    v42 = v41;
                } else {
                    v43 = (void *)a1->f0x198_64;
                    if (__builtin_expect(!!(v43 != NULL), 0)) {
                        v39 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v43, 1))(v43, v39, v41));
                        v40 = a1->f0x194_f32;
                    }
                    v44 = a1->f0x190_f32;
                    v42 = f32_fma(v39, v40 - v44, v44);
                }
                a1->f0x190_f32 = v42;
                a1->f0x194_f32 = v41;
                a1->f0x1a0_32 = 0;
                v45 = a1->f0x1b8_f32;
                v46 = a1->f0x1ac_f32;
                v47 = f32_max_x86(v46, v38);
                if (!(v45 >= 0.0f)) {
                    v48 = v47;
                } else {
                    v49 = (void *)a1->f0x1b0_64;
                    if (__builtin_expect(!!(v49 != NULL), 0)) {
                        v45 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v49, 1))(v49, v45, v47));
                        v46 = a1->f0x1ac_f32;
                    }
                    v50 = a1->f0x1a8_f32;
                    v48 = f32_fma(v45, v46 - v50, v50);
                }
                a1->f0x1a8_f32 = v48;
                a1->f0x1ac_f32 = v47;
                a1->f0x1b8_32 = 0;
                v51 = a1->f0x170_f32;
                v52 = a1->f0x164_f32;
                v53 = f32_max_x86(v52, v38);
                if (!(v51 >= 0.0f)) {
                    v54 = v53;
                } else {
                    v55 = (void *)a1->f0x168_64;
                    if (__builtin_expect(!!(v55 != NULL), 0)) {
                        v51 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v55, 1))(v55, v51, v53));
                        v52 = a1->f0x164_f32;
                    }
                    v56 = a1->f0x160_f32;
                    v54 = f32_fma(v51, v52 - v56, v56);
                }
                a1->f0x160_f32 = v54;
                a1->f0x164_f32 = v53;
                a1->f0x170_32 = 0;
                v57 = a1->f0x188_f32;
                v58 = a1->f0x17c_f32;
                v59 = f32_max_x86(v58, v38);
                if (!(v57 >= 0.0f)) {
                    v60 = v59;
                } else {
                    v61 = (void *)a1->f0x180_64;
                    if (v61 != NULL) {
                        v62 = VCALL(v61, 1)(v61, v57, v59);
                        v63 = a1->f0x17c_f32;
                    } else {
                        v63 = v58;
                        v62 = (uint128_t)as_u32(v57);
                    }
                    v64 = a1->f0x178_f32;
                    v60 = f32_fma(as_f32((uint32_t)v62), v63 - v64, v64);
                }
                a1->f0x178_f32 = v60;
                a1->f0x17c_f32 = v59;
                a1->f0x188_32 = 0;
                v65 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
                sub_1415d4170(((struct class_146699020 *)(a2)), local_178);
                v66 = v1->f0x148_32;
                sub_1451e9330(a2, v65, ((struct s_14031f560_33 *)(local_218)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_218)), *(uint64_u *)&local_218[8], ((struct s_14029a420_1 *)(local_288)));
                v67 = *(uint128_t *)&local_288[16];
                v68 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                if (__builtin_expect(!!(v65 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))), 0)) {
                    v69 = u128(0x3f80000000000000, 0x0);
                } else {
                    v70 = a2->vt->vf30(a2, v65);
                    a2->vt->vf33(a2, (uint32_t)v70, local_288);
                    v69 = *(uint128_t *)local_288;
                }
                v71 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
                v72 = v_fneg32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7));
                v73 = v_fmuladd32x4(v72, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v71, v_shuffle32x4(v68, v68, 2, 0, 5, 7)));
                v74 = v_fadd32x4(v73, v73);
                local_188 = v_fadd32x4(v_fmuladd32x4(v72, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v71)), v_fmuladd32x4(v74, v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_fneg32x4(v67)));
                sub_141c50750(&local_168, a2, &local_188, v66, ((uint64_t)(local_178)), 0);
                v75 = a1->f0x238_f32;
                v76 = local_168;
                if (!(v75 >= 0.0f)) {
                    *(uint128_t *)(((char *)((void *)a1)) + 528) = v76;
                } else {
                    v77 = (void *)a1->f0x230_64;
                    if (v77 != NULL) {
                        v75 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v77, 1))(v77));
                    }
                    v78 = ((char *)((void *)a1)) + 528;
                    v79 = *(uint128_t *)v78;
                    *(uint128_t *)v78 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 544), v79), v79);
                }
                *(uint128_t *)(((char *)((void *)a1)) + 544) = v76;
                a1->f0x238_32 = 0;
            }
        } else {
            if (a1->f0x420_32 == 0) {
                a1->f0x570_16 = 0;
                v80 = 0;
            } else {
                v81 = ((char *)((void *)a1)) + 1008;
                v82 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
                if (v82 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                    v83 = 0;
                } else {
                    v84 = a2->vt->vf30(a2, v82);
                    a2->vt->vf33(a2, (uint32_t)v84, local_288);
                    v83 = *(uint128_t *)&local_288[16];
                }
                sub_141aafb00(((struct s_141aafb00_0 *)(v81)), &local_128);
                a2->vt->vf17(a2, local_288);
                v85 = *(uint128_t *)&local_288[48];
                v86 = local_128;
                *(uint128_t *)&local_218[64] = v_sub16x8(v86, v85);
                v87 = v_shuffle32x4(v_fsub32x4(v86, v85), *(uint128_u *)&local_218[64], 0, 1, 2, 7);
                v88 = *(uint128_t *)&local_288[16];
                v89 = *(uint128_t *)&local_288[32];
                v90 = *(uint128_t *)local_288;
                v91 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v92 = v_fmuladd32x4(v_shuffle64x2(v91, v91, 1, 3), 0x4200000042000000, v87);
                v93 = v_shuffle32x4(v90, v89, 0, 4, 1, 5);
                v94 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                v95 = v_fadd32x4(v_shuffle32x4(v88, v_shuffle32x4(v89, v88, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v96 = (uint32_t)v92;
                v97 = rcpps(v95);
                v98 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v90, v89, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v93, v94, 2, 6, 3, 7), v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v93, v94, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v97, v95, u128(0xbf800000bf800000, 0xbf800000bf800000)), v97, v_fneg32x4(v97)), v_fneg32x4(v83));
                v99 = v_fmul32x4(v98, v98);
                v100 = (uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                v102 = rsqrtps(v101);
                sub_1451e9330(a2, v82, ((struct s_14031f560_33 *)(local_218)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_218)), *(uint64_u *)&local_218[8], ((struct s_14029a420_1 *)(local_288)));
                v103 = *(uint128_t *)&local_288[32];
                if (v82 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                    v104 = u128(0x3f80000000000000, 0x0);
                } else {
                    v105 = a2->vt->vf30(a2, v82);
                    a2->vt->vf33(a2, (uint32_t)v105, local_288);
                    v104 = *(uint128_t *)local_288;
                }
                v106 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
                v107 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
                v108 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v101), v_fmul32x4(v98, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102)), 0x3f800000);
                v109 = v_fmuladd32x4(v107, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v106, v_shuffle32x4(v103, v103, 2, 0, 5, 7))));
                v110 = v_fadd32x4(v109, v109);
                v111 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v107), v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), v106)), v_fmuladd32x4(v110, v_shuffle32x4(v104, v104, 3, 3, 7, 7), v_fneg32x4(v103)));
                v112 = v_fmul32x4(v111, v111);
                v113 = (uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
                v115 = rsqrtps(v114);
                sub_1451e9330(a2, v82, ((struct s_14031f560_33 *)(local_218)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_218)), *(uint64_u *)&local_218[8], ((struct s_14029a420_1 *)(local_288)));
                v116 = *(uint128_t *)&local_288[16];
                if (v82 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                    v117 = u128(0x3f80000000000000, 0x0);
                } else {
                    v118 = a2->vt->vf30(a2, v82);
                    a2->vt->vf33(a2, (uint32_t)v118, local_288);
                    v117 = *(uint128_t *)local_288;
                }
                v119 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
                v120 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
                v121 = v_fmuladd32x4(v120, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v119, v_shuffle32x4(v116, v116, 2, 0, 5, 7))));
                v122 = v_fadd32x4(v121, v121);
                v123 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v120), v_shuffle32x4(v122, v122, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 7), v119)), v_fmuladd32x4(v122, v_shuffle32x4(v117, v117, 3, 3, 7, 7), v_fneg32x4(v116)));
                v124 = v_fmul32x4(v123, v123);
                v125 = (uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
                v127 = rsqrtps(v126);
                v128 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v114), v_fmul32x4(v111, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115)), 0x3f800000), v108);
                v129 = v_fmul32x4(v108, v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v126), v_fmul32x4(v123, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127)), 0x3f800000));
                v130 = (uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                v131 = (uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                v132 = v_fcmp_olt32x4(0x3f333333, v_shuffle32x4(v130, v130, 0, 0, 0, 0)) | v_fcmp_olt32x4(0x3e4ccccd, v_shuffle32x4(v131, v131, 0, 0, 0, 0));
                v133 = (uint8_t)v132 & 1;
                a1->f0x571_8 = v133;
                a1->f0x570_8 = v133;
                v80 = v132;
            }
            if ((a1->f0x56c_8 & 0x10) != 0) {
                if ((v80 & 1) != 0) {
                    v134 = 0x3f800000;
                } else {
                    v134 = 0;
                }
                sub_141c51380(((struct s_141c51380_0 *)(local_248)), v1->f0x90_32, v1->f0x9c_32, v1->f0x98_32, v1->f0xa0_32, v134, v134);
                ((struct class_146696f80 *)(a2))->sub_141c50420(local_218);
                v135 = *(uint128_t *)local_218;
                v136 = *(uint128_t *)&local_218[16];
                v137 = *(uint128_t *)&local_218[32];
                v138 = *(uint128_t *)&local_218[48];
                v139 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_288))->ctor_2(a2, v139, 0);
                *(ptr_u *)local_288 = (void *)&g_14669b070;
                v140 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_288[8] + 0x3b30) + 8))));
                v141 = VCALL(local_288, 1)(local_288);
                v142 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_288[8]));
                v143 = *(uint32_u *)(v140 + ((int64_t)(int32_t)v141 << 2) + 108);
                if (v143 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v142->f0x8_64)))) {
                    v144 = 0;
                } else {
                    v145 = VCALL(v142, 30)(v142, v143);
                    VCALL(v142, 33)(v142, (uint32_t)v145, local_288);
                    v144 = *(uint128_t *)&local_288[16];
                }
                v146 = v_fsub32x4(v144, v138);
                v147 = v_shuffle32x4(v_fmul32x4(v135, v146), 0, 0, 1, 2, 7);
                v148 = v_shuffle32x4(v_fmul32x4(v136, v146), 0, 0, 1, 2, 7);
                v149 = v_shuffle32x4(v_fmul32x4(v137, v146), 0, 0, 1, 2, 7);
                v150 = v_fadd32x4(v_shuffle32x4(v149, v148, 0, 2, 4, 6), v_shuffle32x4(v149, v148, 1, 3, 5, 7));
                v151 = v_fadd32x4(v_shuffle32x4(v147, v148, 0, 2, 4, 6), v_shuffle32x4(v147, v148, 1, 3, 5, 7));
                v152 = v1->f0x94_f32;
                v153 = v_fadd32x4(v_shuffle32x4(v151, v150, 0, 2, 4, 6), v_shuffle32x4(v151, v150, 1, 3, 5, 7));
                v154 = ((char *)((void *)a1)) + 160;
                *(uint128_t *)v154 = v153;
                v155 = ((char *)((void *)a1)) + 176;
                *(uint128_t *)v155 = v153;
                a1->f0xc8_32 = 0;
                if (v152 >= 0.0f) {
                    a1->f0xcc_f32 = v152;
                }
                v156 = (void *)a1->f0xc0_64;
                if (__builtin_expect(!!(v156 != NULL), 0)) {
                    v157 = ((uint32_t (*)(FD_ANYARGS))VCALL(v156, 1))(v156, 0.0, v153);
                    v153 = *(uint128_t *)v155;
                    v158 = *(uint128_t *)v154;
                } else {
                    v158 = v153;
                    v157 = 0;
                }
                v159 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v157, (uint128_t)v157, 0, 0, 0, 0), v_fsub32x4(v153, v158), v158);
                v160 = as_f32((uint32_t)v_shuffle64x2(v159, v159, 1, 2)) * -2.0f;
                a1->f0x144_32 = v1->f0xd0_32;
                v161 = v1->f0xc8_f32;
                v162 = v1->f0xcc_f32;
                v163 = f32_min_x86(1.0f, v160);
                v164 = insert128(0x3f800000, as_u32(v163), 0, 32);
                v165 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v160 < 0.0f) & as_u32(v163)), v162 - v161, v161);
                v166 = a1->f0x140_f32;
                if (!(v166 >= 0.0f)) {
                    a1->f0x130_f32 = v165;
                } else {
                    v167 = (void *)a1->f0x138_64;
                    if (v167 != NULL) {
                        v168 = VCALL(v167, 1)(v167, v166, v162, v164);
                    } else {
                        v168 = (uint128_t)as_u32(v166);
                    }
                    v169 = a1->f0x130_f32;
                    a1->f0x130_f32 = f32_fma(as_f32((uint32_t)v168), a1->f0x134_f32 - v169, v169);
                }
                a1->f0x134_f32 = v165;
                a1->f0x140_32 = 0;
                v170 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_288))->ctor_2(a2, v170, 1);
                *(ptr_u *)local_288 = (void *)&g_14669b070;
                v171 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_288[8] + 0x3b30) + 8))));
                v172 = VCALL(local_288, 1)(local_288);
                v173 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_288[8]));
                v174 = *(uint32_u *)(v171 + ((int64_t)(int32_t)v172 << 2) + 108);
                if (v174 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v173->f0x8_64)))) {
                    v175 = 0;
                } else {
                    v176 = VCALL(v173, 30)(v173, v174);
                    VCALL(v173, 33)(v173, (uint32_t)v176, local_288);
                    v175 = *(uint128_t *)&local_288[16];
                }
                v177 = v_fsub32x4(v175, v138);
                v178 = v_shuffle32x4(v_fmul32x4(v135, v177), 0, 0, 1, 2, 7);
                v179 = v_shuffle32x4(v_fmul32x4(v136, v177), 0, 0, 1, 2, 7);
                v180 = v_shuffle32x4(v_fmul32x4(v137, v177), 0, 0, 1, 2, 7);
                v181 = v_fadd32x4(v_shuffle32x4(v180, v179, 0, 2, 4, 6), v_shuffle32x4(v180, v179, 1, 3, 5, 7));
                v182 = v_fadd32x4(v_shuffle32x4(v178, v179, 0, 2, 4, 6), v_shuffle32x4(v178, v179, 1, 3, 5, 7));
                v183 = v1->f0x94_f32;
                v184 = v_fadd32x4(v_shuffle32x4(v182, v181, 0, 2, 4, 6), v_shuffle32x4(v182, v181, 1, 3, 5, 7));
                v185 = ((char *)((void *)a1)) + 208;
                *(uint128_t *)v185 = v184;
                v186 = ((char *)((void *)a1)) + 224;
                *(uint128_t *)v186 = v184;
                a1->f0xf8_32 = 0;
                if (v183 >= 0.0f) {
                    a1->f0xfc_f32 = v183;
                }
                v187 = (void *)a1->f0xf0_64;
                if (v187 != NULL) {
                    v188 = ((uint32_t (*)(FD_ANYARGS))VCALL(v187, 1))(v187, 0.0, v184);
                    v184 = *(uint128_t *)v186;
                    v189 = *(uint128_t *)v185;
                } else {
                    v189 = v184;
                    v188 = 0;
                }
                v190 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v188, (uint128_t)v188, 0, 0, 0, 0), v_fsub32x4(v184, v189), v189);
                v191 = as_f32((uint32_t)v_shuffle64x2(v190, v190, 1, 2));
                v192 = v191 + v191;
                a1->f0x15c_32 = v1->f0xd0_32;
                v193 = v1->f0xc8_f32;
                v194 = v1->f0xcc_f32;
                v195 = f32_min_x86(1.0f, v192);
                v196 = insert128(0x3f800000, as_u32(v195), 0, 32);
                v197 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v192 < 0.0f) & as_u32(v195)), v194 - v193, v193);
                v198 = a1->f0x158_f32;
                if (!(v198 >= 0.0f)) {
                    a1->f0x148_f32 = v197;
                    v199 = (uint128_t)as_u32(v194);
                } else {
                    v200 = (void *)a1->f0x150_64;
                    if (v200 != NULL) {
                        v198 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v200, 1))(v200, v198, v194, v196));
                    }
                    v201 = a1->f0x148_f32;
                    v202 = f32_fma(v198, a1->f0x14c_f32 - v201, v201);
                    a1->f0x148_f32 = v202;
                    v199 = (uint128_t)as_u32(v202);
                }
                a1->f0x14c_f32 = v197;
                a1->f0x158_32 = 0;
                v203 = a1->f0x110_f32;
                if (!(v203 >= 0.0f)) {
                    a1->f0x100_32 = 0x3f800000;
                } else {
                    v204 = (void *)a1->f0x108_64;
                    if (v204 != NULL) {
                        v205 = VCALL(v204, 1)(v204, v203, v199);
                    } else {
                        v205 = (uint128_t)as_u32(v203);
                    }
                    v206 = a1->f0x100_f32;
                    a1->f0x100_f32 = f32_fma(as_f32((uint32_t)v205), a1->f0x104_f32 - v206, v206);
                }
                a1->f0x104_32 = 0x3f800000;
                a1->f0x110_32 = 0;
                v207 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
                sub_1451e9330(a2, v207, ((struct s_14031f560_33 *)(local_1c8)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_1c8)), *(uint64_u *)&local_1c8[8], ((struct s_14029a420_1 *)(local_288)));
                v208 = *(uint128_t *)&local_288[16];
                v209 = v208 ^ u128(0x8000000080000000, 0x8000000080000000);
                if (v207 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                    v210 = u128(0x3f80000000000000, 0x0);
                } else {
                    v211 = a2->vt->vf30(a2, v207);
                    a2->vt->vf33(a2, (uint32_t)v211, local_288);
                    v210 = *(uint128_t *)local_288;
                }
                v212 = v_shuffle32x4(v210, v210, 1, 2, 4, 7);
                v213 = v_fneg32x4(v_shuffle32x4(v210, v210, 2, 0, 5, 7));
                v214 = v_fmuladd32x4(v213, v_shuffle32x4(v209, v209, 1, 2, 4, 7), v_fmul32x4(v212, v_shuffle32x4(v209, v209, 2, 0, 5, 7)));
                v215 = v_fadd32x4(v214, v214);
                v216 = v1->f0x80c_f32;
                v217 = v1->f0x808_f32 * a1->f0x520_f32;
                v218 = (uint128_t)as_u32(v216) ^ u128(0x8000000080000000, 0x8000000080000000);
                v219 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 2) + 164);
                v220 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v217 < as_f32((uint32_t)v218)), v218, (uint128_t)as_u32(f32_min_x86(v216, v217)));
                sub_1415d4170(((struct class_146699020 *)(a2)), local_148);
                local_158 = v_fadd32x4(v_fmuladd32x4(v213, v_shuffle32x4(v215, v215, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v215, v215, 2, 0, 5, 7), v212)), v_fmuladd32x4(v215, v_shuffle32x4(v210, v210, 3, 3, 7, 7), v_fneg32x4(v208)));
                sub_141c50750(&local_138, a2, &local_158, v219, ((uint64_t)(local_148)), (uint32_t)v220);
                v221 = a1->f0x238_f32;
                v222 = local_138;
                if (!(v221 >= 0.0f)) {
                    *(uint128_t *)(((char *)((void *)a1)) + 528) = v222;
                } else {
                    v223 = (void *)a1->f0x230_64;
                    if (v223 != NULL) {
                        v221 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v223, 1))(v223));
                    }
                    v224 = ((char *)((void *)a1)) + 528;
                    v225 = *(uint128_t *)v224;
                    *(uint128_t *)v224 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v221), (uint128_t)as_u32(v221), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 544), v225), v225);
                }
                *(uint128_t *)(((char *)((void *)a1)) + 544) = v222;
                a1->f0x238_32 = 0;
                v226 = a1->f0x2b0_f32;
                v227 = v1->f0x7a8_32;
                if (!(v226 >= 0.0f)) {
                    a1->f0x2a0_32 = v227;
                } else {
                    v228 = (void *)a1->f0x2a8_64;
                    if (v228 != NULL) {
                        v229 = VCALL(v228, 1)(v228);
                    } else {
                        v229 = (uint128_t)as_u32(v226);
                    }
                    v230 = a1->f0x2a0_f32;
                    a1->f0x2a0_f32 = f32_fma(as_f32((uint32_t)v229), a1->f0x2a4_f32 - v230, v230);
                }
                a1->f0x2a4_32 = v227;
                a1->f0x2b0_32 = 0;
                rbp = v174;
            }
            if (a1->f0x420_32 == 0) {
                v231 = v1->f0xb0_32;
                v232 = v1->f0xb4_32;
                v233 = v_shuffle32x4(v231, (uint128_t)v1->f0xac_32, 0, 4, 2, 3);
                local_238 = v_shuffle32x4(v_shuffle32x4(v233, (uint128_t)v232, 0, 1, 4, 3), v231, 0, 1, 2, 4);
                local_228 = v_shuffle32x4(insert128(v233, (uint64_t)v232 ^ 0x8000000080000000, 64, 64), v231, 0, 1, 2, 4);
            } else {
                sub_141c50d10(a1, ((struct class_146699e40 *)(a2)), v1->f0xc4_32, &local_228, ((uint64_t)(&local_238)));
                ((struct class_146696f80 *)(a2))->sub_141c51000(&local_228, &local_238);
            }
            v234 = 0;
            v235 = ((char *)((void *)a1)) + 160;
            v236 = ((char *)((void *)a1)) + 304;
            v237 = 1;
            v238 = (uint64_t)&local_238;
            v239 = 0;
            for (;;) {
                if (*(uint8_t *)(((char *)((void *)a1)) + v234 + 1392) == 1) {
                    v240 = *(uint128_t *)v238;
                    v241 = ((char *)(v235)) + v234 * 48;
                    v242 = ((char *)(v241)) + 40;
                    v243 = *(float_u *)v242;
                    if (__builtin_expect(!!(!(v243 >= 0.0f)), 0)) {
                        *(uint128_t *)v241 = v240;
                        v244 = v240;
                    } else {
                        v245 = *(ptr_u *)(((char *)(v241)) + 32);
                        if (v245 != NULL) {
                            v246 = *(ptr_u *)v245;
                            *(ptr_u *)local_2a0 = v235;
                            *(ptr_u *)local_298 = v236;
                            v243 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v246, 1))(v245, v235, v236));
                            v235 = *(ptr_u *)local_2a0;
                            v236 = *(ptr_u *)local_298;
                        }
                        v247 = *(uint128_t *)v241;
                        v244 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v243), (uint128_t)as_u32(v243), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v241)) + 16), v247), v247);
                        *(uint128_t *)v241 = v244;
                    }
                    v248 = ((char *)(v241)) + 16;
                    *(uint128_t *)v248 = v240;
                    *(uint32_u *)v242 = 0;
                    v249 = *(ptr_u *)(((char *)(v241)) + 32);
                    if (v249 != NULL) {
                        v250 = *(ptr_u *)v249;
                        *(ptr_u *)local_2a0 = v235;
                        *(ptr_u *)local_298 = v236;
                        v251 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v250, 1))(v249, v235, v236);
                        v240 = *(uint128_t *)v248;
                        v244 = *(uint128_t *)v241;
                        v236 = *(ptr_u *)local_298;
                        v235 = *(ptr_u *)local_2a0;
                    } else {
                        v251 = 0;
                    }
                    v252 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v251, (uint128_t)v251, 0, 0, 0, 0), v_fsub32x4(v240, v244), v244);
                    v253 = as_f32((uint32_t)v_shuffle64x2(v252, v252, 1, 2));
                    if ((v239 & 1) == 0) {
                        v253 = as_f32(as_u32(v253) ^ 0x80000000);
                    }
                    v254 = v234 * 24;
                    v255 = ((char *)(v236)) + v254;
                    v256 = v253 + v253;
                    v257 = f32_min_x86(1.0f, v256);
                    v258 = insert128(0x3f800000, as_u32(v257), 0, 32);
                    *(uint32_u *)(((char *)(v255)) + 20) = v1->f0xd0_32;
                    v259 = v1->f0xc8_f32;
                    v260 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v256 < 0.0f) & as_u32(v257)), v1->f0xcc_f32 - v259, v259);
                    v261 = ((char *)(v255)) + 16;
                    v262 = *(float_u *)v261;
                    if (!(v262 >= 0.0f)) {
                        *(float_u *)v255 = v260;
                    } else {
                        v263 = *(ptr_u *)(((char *)(v255)) + 8);
                        if (v263 != NULL) {
                            v264 = *(ptr_u *)v263;
                            *(ptr_u *)local_2a0 = v235;
                            v262 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v264, 1))(v263, v235, v236, v258));
                            v235 = *(ptr_u *)local_2a0;
                        }
                        v265 = *(float_u *)v255;
                        *(float_u *)v255 = f32_fma(v262, *(float_u *)(((char *)(v255)) + 4) - v265, v265);
                    }
                    *(float_u *)(((char *)(v255)) + 4) = v260;
                    *(uint32_u *)v261 = 0;
                    v266 = (uint64_t)&a1->f0x160_32 + v254;
                    v267 = v266 + 16;
                    v268 = *(float_u *)v267;
                    if (__builtin_expect(!!(!(v268 >= 0.0f)), 1)) {
                        *(uint32_u *)v266 = 0;
                        v269 = v266 + 4;
                        v266 = v269;
                    } else {
                        v270 = *(ptr_u *)(v266 + 8);
                        if (v270 != NULL) {
                            v271 = *(ptr_u *)v270;
                            *(ptr_u *)local_2a0 = v235;
                            v272 = VTCALL(v271, 1)(v270, v235, v236);
                            v235 = *(ptr_u *)local_2a0;
                        } else {
                            v272 = (uint128_t)as_u32(v268);
                        }
                        v273 = *(float_u *)v266;
                        v269 = v266 + 4;
                        *(float_u *)v266 = f32_fma(as_f32((uint32_t)v272), *(float_u *)v269 - v273, v273);
                    }
                    *(uint32_u *)v269 = 0;
                } else {
                    if (__builtin_expect(!!(v1->f0xd4_8 != 1), 1)) {
                        v266 = v234 * 3;
                        v274 = (uint64_t)&a1->f0x160_32 + v234 * 24;
                        v267 = v274 + 16;
                        v275 = *(float_u *)v267;
                        if (!(v275 >= 0.0f)) {
                            *(uint32_u *)v274 = 0;
                            v276 = (void *)(v274 + 4);
                        } else {
                            v277 = *(ptr_u *)(v274 + 8);
                            if (v277 != NULL) {
                                v278 = *(ptr_u *)v277;
                                *(ptr_u *)local_2a0 = v235;
                                *(ptr_u *)local_298 = v236;
                                v279 = VTCALL(v278, 1)(v277, v235, v236);
                                v235 = *(ptr_u *)local_2a0;
                                v236 = *(ptr_u *)local_298;
                            } else {
                                v279 = (uint128_t)as_u32(v275);
                            }
                            v280 = *(float_u *)v274;
                            v276 = (void *)(v274 + 4);
                            *(float_u *)v274 = f32_fma(as_f32((uint32_t)v279), *(float_u *)v276 - v280, v280);
                        }
                        *(uint32_u *)v276 = 0;
                        goto continue_b159;
                    }
                    v281 = v1->f0xb4_32;
                    *(ptr_u *)local_298 = v236;
                    *(ptr_u *)local_2a0 = v235;
                    if ((v237 & 1) == 0) {
                        v281 = v281 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v282 = v1->f0xac_64;
                    v283 = *(ptr_u *)local_2a0;
                    v284 = v234 * 48;
                    *(uint128_t *)v238 = v_shuffle32x4(v_shuffle32x4(v282, v281, 1, 0, 4, 7), v282, 0, 1, 2, 5);
                    v285 = ((char *)(v283)) + v284;
                    v286 = *(ptr_u *)(((char *)(v285)) + 32);
                    if (v286 == NULL) {
                        v287 = *(uint32_u *)(((char *)(v285)) + 40);
                    } else {
                        v287 = ((uint32_t (*)(FD_ANYARGS))VCALL(v286, 1))(v286, v235, v236);
                    }
                    v288 = v284 + *(uint64_u *)local_2a0;
                    v289 = *(uint128_t *)v288;
                    v290 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v287, (uint128_t)v287, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v288 + 16), v289), v289);
                    v291 = as_f32((uint32_t)v_shuffle64x2(v290, v290, 1, 2));
                    if ((v239 & 1) == 0) {
                        v291 = as_f32(as_u32(v291) ^ 0x80000000);
                    }
                    v292 = v291 + v291;
                    v293 = f32_min_x86(1.0f, v292);
                    v294 = insert128(0x3f800000, as_u32(v293), 0, 32);
                    v295 = v234 * 24;
                    v296 = *(uint64_u *)local_298 + v295;
                    *(uint32_u *)(v296 + 20) = v1->f0xd0_32;
                    v297 = v1->f0xc8_f32;
                    v298 = v1->f0xcc_f32;
                    v299 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v292 < 0.0f) & as_u32(v293)), v298 - v297, v297);
                    v300 = (void *)(v296 + 16);
                    v301 = *(float_u *)v300;
                    if (v301 >= 0.0f) {
                        v302 = *(ptr_u *)(v296 + 8);
                        if (v302 != NULL) {
                            v301 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v302, 1))(v302, v301, v298, v294));
                        }
                        v303 = *(float_u *)v296;
                        v304 = f32_fma(v301, *(float_u *)(v296 + 4) - v303, v303);
                        *(float_u *)v296 = v304;
                        v305 = (uint128_t)as_u32(v304);
                    } else {
                        *(float_u *)v296 = v299;
                        v305 = (uint128_t)as_u32(v298);
                    }
                    *(float_u *)(v296 + 4) = v299;
                    *(uint32_u *)v300 = 0;
                    v266 = (uint64_t)&a1->f0x160_32 + v295;
                    v267 = v266 + 16;
                    v306 = *(float_u *)v267;
                    if (v306 >= 0.0f) {
                        v307 = *(ptr_u *)(v266 + 8);
                        if (v307 == NULL) {
                            v308 = (uint128_t)as_u32(v306);
                        } else {
                            v308 = VCALL(v307, 1)(v307, v306, v305);
                        }
                        v309 = *(float_u *)v266;
                        v310 = v266 + 4;
                        *(float_u *)v266 = f32_fma(as_f32((uint32_t)v308), *(float_u *)v310 - v309, v309);
                    } else {
                        *(uint32_u *)v266 = 0x3f800000;
                        v310 = v266 + 4;
                        v266 = v310;
                    }
                    v235 = *(ptr_u *)local_2a0;
                    v236 = *(ptr_u *)local_298;
                    *(uint32_u *)v310 = 0x3f800000;
                }
            continue_b159:
                *(uint32_u *)v267 = 0;
                if ((v237 & 1) != 0) {
                    v234 = 1;
                    v237 = 0;
                    v238 = (uint64_t)&local_228;
                    v239 = 1;
                } else {
                    break;
                }
            }
            ((struct class_146696f80 *)(a2))->sub_141c50420(local_288);
            v311 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1c8))->ctor_2(a2, v311, 0);
            *(ptr_u *)local_1c8 = (void *)&g_14669b070;
            v312 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1c8[8] + 0x3b30) + 8))));
            v313 = VCALL(local_1c8, 1)(local_1c8);
            v314 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1c8[8]));
            v315 = *(uint32_u *)(v312 + ((int64_t)(int32_t)v313 << 2) + 108);
            if (__builtin_expect(!!(v315 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v314->f0x8_64)))), 1)) {
                v316 = 0;
            } else {
                v317 = VCALL(v314, 30)(v314, v315);
                VCALL(v314, 33)(v314, (uint32_t)v317, local_218);
                v316 = *(uint128_t *)&local_218[16];
            }
            v318 = *(uint128_t *)&local_288[48];
            v319 = *(uint128_t *)local_288;
            v320 = *(uint128_t *)&local_288[16];
            v321 = *(uint128_t *)&local_288[32];
            v322 = v_fsub32x4(v316, v318);
            v323 = v_shuffle32x4(v_fmul32x4(v319, v322), 0, 0, 1, 2, 7);
            v324 = v_shuffle32x4(v_fmul32x4(v320, v322), 0, 0, 1, 2, 7);
            v325 = v_shuffle32x4(v_fmul32x4(v321, v322), 0, 0, 1, 2, 7);
            v326 = v_fadd32x4(v_shuffle32x4(v325, v324, 0, 2, 4, 6), v_shuffle32x4(v325, v324, 1, 3, 5, 7));
            v327 = v_fadd32x4(v_shuffle32x4(v323, v324, 0, 2, 4, 6), v_shuffle32x4(v323, v324, 1, 3, 5, 7));
            v328 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 176), v_fadd32x4(v_shuffle32x4(v327, v326, 0, 2, 4, 6), v_shuffle32x4(v327, v326, 1, 3, 5, 7)));
            v329 = v_shuffle32x4(v_fmul32x4(v328, v328), 0, 0, 1, 2, 7);
            v330 = v_fadd32x4(v_shuffle32x4(v329, v329, 0, 2, 4, 6), v_shuffle32x4(v329, v329, 1, 3, 5, 7));
            v331 = v_fadd32x4(v_shuffle32x4(v330, v330, 0, 2, 4, 6), v_shuffle32x4(v330, v330, 1, 3, 5, 7));
            v332 = as_f32(rsqrtss((uint32_t)v331));
            a1->f0x4b0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v331)), 0, 32) & insert128(v331, as_u32(f32_fma(f32_fma(-0.5f, v332 * v332 * as_f32((uint32_t)v331), 0.5f), v332, v332) * as_f32((uint32_t)v331)), 0, 32);
            v333 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 143);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1c8))->ctor_2(a2, v333, 1);
            *(ptr_u *)local_1c8 = (void *)&g_14669b070;
            v334 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1c8[8] + 0x3b30) + 8))));
            v335 = VCALL(local_1c8, 1)(local_1c8);
            v336 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1c8[8]));
            v337 = *(uint32_u *)(v334 + ((int64_t)(int32_t)v335 << 2) + 108);
            if (v337 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v336->f0x8_64)))) {
                v338 = 0;
            } else {
                v339 = VCALL(v336, 30)(v336, v337);
                VCALL(v336, 33)(v336, (uint32_t)v339, local_218);
                v338 = *(uint128_t *)&local_218[16];
            }
            v340 = v_fsub32x4(v338, v318);
            v341 = v_shuffle32x4(v_fmul32x4(v319, v340), 0, 0, 1, 2, 7);
            v342 = v_shuffle32x4(v_fmul32x4(v320, v340), 0, 0, 1, 2, 7);
            v343 = v_shuffle32x4(v_fmul32x4(v321, v340), 0, 0, 1, 2, 7);
            v344 = v_fadd32x4(v_shuffle32x4(v343, v342, 0, 2, 4, 6), v_shuffle32x4(v343, v342, 1, 3, 5, 7));
            v345 = v_fadd32x4(v_shuffle32x4(v341, v342, 0, 2, 4, 6), v_shuffle32x4(v341, v342, 1, 3, 5, 7));
            v346 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 224), v_fadd32x4(v_shuffle32x4(v345, v344, 0, 2, 4, 6), v_shuffle32x4(v345, v344, 1, 3, 5, 7)));
            v347 = v_shuffle32x4(v_fmul32x4(v346, v346), 0, 0, 1, 2, 7);
            v348 = v_fadd32x4(v_shuffle32x4(v347, v347, 0, 2, 4, 6), v_shuffle32x4(v347, v347, 1, 3, 5, 7));
            v349 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v348, v348, 0, 2, 4, 6), v_shuffle32x4(v348, v348, 1, 3, 5, 7)));
            v350 = as_f32(rsqrtss(as_u32(v349)));
            a1->f0x4b4_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v349) & as_u32(f32_fma(f32_fma(v350 * v350 * v349, -0.5f, 0.5f), v350, v350) * v349);
        }
    } else if ((a1->f0x56c_8 & 0x10) != 0) {
        sub_141c51380(((struct s_141c51380_0 *)(local_248)), v1->f0x104_32, v1->f0x110_32, v1->f0x10c_32, v1->f0x114_32, 0, 0);
        v351 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        v352 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a2, v352, 0);
        *(ptr_u *)local_218 = (void *)&g_14669b070;
        sub_1451e9330(a2, v351, ((struct s_14031f560_33 *)(local_1c8)), 0);
        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_1c8)), *(uint64_u *)&local_1c8[8], ((struct s_14029a420_1 *)(local_288)));
        v353 = *(uint128_t *)&local_288[16];
        v354 = v353 ^ u128(0x8000000080000000, 0x8000000080000000);
        if (__builtin_expect(!!(v351 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))), 0)) {
            v355 = u128(0x3f80000000000000, 0x0);
        } else {
            v356 = a2->vt->vf30(a2, v351);
            a2->vt->vf33(a2, (uint32_t)v356, local_288);
            v355 = *(uint128_t *)local_288;
        }
        v357 = v_shuffle32x4(v355, v355, 1, 2, 4, 7);
        v358 = v_fneg32x4(v_shuffle32x4(v355, v355, 2, 0, 5, 7));
        v359 = v_fmuladd32x4(v358, v_shuffle32x4(v354, v354, 1, 2, 4, 7), v_fmul32x4(v357, v_shuffle32x4(v354, v354, 2, 0, 5, 7)));
        v360 = v_fadd32x4(v359, v359);
        v361 = v1->f0x80c_f32;
        v362 = v1->f0x808_f32 * a1->f0x520_f32;
        v363 = (uint128_t)as_u32(v361) ^ u128(0x8000000080000000, 0x8000000080000000);
        v364 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v3 << 2) + 280);
        v365 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v362 < as_f32((uint32_t)v363)), v363, (uint128_t)as_u32(f32_min_x86(v361, v362)));
        sub_1415d4170(((struct class_146699020 *)(a2)), local_108);
        local_118 = v_fadd32x4(v_fmuladd32x4(v358, v_shuffle32x4(v360, v360, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v360, v360, 2, 0, 5, 7), v357)), v_fmuladd32x4(v360, v_shuffle32x4(v355, v355, 3, 3, 7, 7), v_fneg32x4(v353)));
        sub_141c50750(&local_f8, a2, &local_118, v364, ((uint64_t)(local_108)), (uint32_t)v365);
        v366 = a1->f0x238_f32;
        v367 = local_f8;
        if (!(v366 >= 0.0f)) {
            *(uint128_t *)(((char *)((void *)a1)) + 528) = v367;
        } else {
            v368 = (void *)a1->f0x230_64;
            if (v368 != NULL) {
                v366 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v368, 1))(v368));
            }
            v369 = ((char *)((void *)a1)) + 528;
            v370 = *(uint128_t *)v369;
            *(uint128_t *)v369 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v366), (uint128_t)as_u32(v366), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 544), v370), v370);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 544) = v367;
        a1->f0x238_32 = 0;
        v371 = a1->f0x2b0_f32;
        v372 = v1->f0x7a8_32;
        if (!(v371 >= 0.0f)) {
            a1->f0x2a0_32 = v372;
        } else {
            v373 = (void *)a1->f0x2a8_64;
            if (v373 != NULL) {
                v374 = VCALL(v373, 1)(v373);
            } else {
                v374 = (uint128_t)as_u32(v371);
            }
            v375 = a1->f0x2a0_f32;
            a1->f0x2a0_f32 = f32_fma(as_f32((uint32_t)v374), a1->f0x2a4_f32 - v375, v375);
        }
        a1->f0x2a4_32 = v372;
        a1->f0x2b0_32 = 0;
        v376 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144e4df00(v376, 0xa27f482b, a1->f0x550_32);
    }
    v377 = a1->f0x56c_32;
    a1->f0x56c_32 = v377 & 0xffffffef;
    a1->f0x26c_32 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(((uint8_t)v377 & 8) == 0) << 2) + 1952);
    if (__builtin_expect(!!(((uint8_t)v377 & 0x20) != 0), 0)) {
        v378 = a1->f0x3b0_32;
        if (v378 != 2) {
            if (__builtin_expect(!!(v378 != 3), 0)) {
                if (__builtin_expect(!!(v378 - 4 > 1), 0)) {
                    if (__builtin_expect(!!(v378 != 1), 1)) {
                        a1->f0x56c_8 = a1->f0x56c_8 & 0xdf;
                        goto L_b3;
                    }
                    a2->vt->vf22(a2, local_218);
                    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
                        v379 = *(uint128_t *)local_218;
                    } else {
                        v380 = (struct s_141c4cc50_58 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
                        v381 = v380->f0x40_32;
                        v382 = v380->f0x44_32;
                        v383 = v380->f0x48_32;
                        a2->vt->vf17(a2, local_288);
                        v384 = *(uint128_t *)local_288;
                        v385 = *(uint128_t *)&local_288[32];
                        v386 = *(uint128_t *)&local_288[16];
                        v387 = v_shuffle32x4(v384, v385, 0, 4, 1, 5);
                        v388 = v_shuffle32x4(v386, 0, 0, 4, 1, 5);
                        v379 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v383, v383, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v384, v385, 2, 6, 3, 7), v_shuffle32x4(v386, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v382, v382, 0, 0, 0, 0), v_shuffle32x4(v387, v388, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v387, v388, 0, 4, 1, 5), v_shuffle32x4(v381, v381, 0, 0, 0, 0))))), *(uint128_u *)local_218);
                    }
                    sub_1415d4170(((struct class_146699020 *)(a2)), local_218);
                    v389 = *(uint128_t *)local_218;
                    v390 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v389, v389, 2, 0, 5, 7)), v_shuffle32x4(v379, v379, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v389, v389, 1, 2, 4, 7), v_shuffle32x4(v379, v379, 2, 0, 5, 7)));
                    v391 = v_shuffle32x4(v_fmul32x4(v390, v390), 0, 0, 1, 2, 7);
                    v392 = v_fadd32x4(v_shuffle32x4(v391, v391, 0, 2, 4, 6), v_shuffle32x4(v391, v391, 1, 3, 5, 7));
                    v393 = v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7));
                    v394 = rsqrtps(v393);
                    v395 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v393) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v394, v394), v393), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v394, v394), v390);
                    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
                        v396 = u128(0x3f80000000000000, 0x0);
                    } else {
                        v397 = a2->vt->vf30(a2, 0);
                        a2->vt->vf33(a2, (uint32_t)v397, local_288);
                        v396 = *(uint128_t *)local_288;
                    }
                    v398 = ((char *)((void *)a1)) + 864;
                    v399 = v_shuffle32x4(v396 ^ u128(0x8000000080000000, 0x8000000080000000), v396, 0, 1, 2, 7);
                    v400 = v_shuffle32x4(v399, v399, 1, 2, 4, 7);
                    v401 = v_fneg32x4(v_shuffle32x4(v399, v399, 2, 0, 5, 7));
                    v402 = v_fmuladd32x4(v401, v_shuffle32x4(v395, v395, 1, 2, 4, 7), v_fmul32x4(v400, v_shuffle32x4(v395, v395, 2, 0, 5, 7)));
                    v403 = v_fadd32x4(v402, v402);
                    v404 = v1->f0x154_f32;
                    v405 = (uint128_t)as_u32(v404 * 0.005555555f);
                    v406 = v_shuffle32x4(v405, v405, 0, 0, 0, 0);
                    v407 = (uint128_t)as_u32(v404 * 0.008726646f);
                    v408 = (v406 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v409 = v_ftosi_rtz32x4(v_fadd32x4(v406, v408));
                    v410 = v_sitof32x4(v409);
                    v411 = v_fmuladd32x4(v410, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v410, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v407, v407, 0, 0, 0, 0)));
                    v412 = v_fmul32x4(v411, v411);
                    v413 = v_fmuladd32x4(v_fmul32x4(v412, v411), v_fmuladd32x4(v412, v_fmuladd32x4(v412, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v411);
                    v414 = v_fmuladd32x4(v412, v_fmuladd32x4(v412, v_fmuladd32x4(v412, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v415 = v409 & u128(0x100000001, 0x100000001);
                    v416 = v_select32x4(v_eq32x4(v415, 0), v413, v414);
                    v417 = v_select32x4(v_sub32x4(0, v415), v413, v414);
                    v418 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v409 & u128(0x200000002, 0x200000002), 0), v416, v416 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v_fmuladd32x4(v403, v_shuffle32x4(v396, v396, 3, 3, 7, 7), v395), v_fmuladd32x4(v401, v_shuffle32x4(v403, v403, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v403, v403, 2, 0, 5, 7), v400)))), v_select32x4(v_eq32x4(v_sub32x4(v409, v_eq32x4(v408, v408)) & u128(0x200000002, 0x200000002), 0), v417, v417 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                    if (a1->f0x388_f32 >= 0.0f) {
                        sub_141b030b0(((struct s_141b030b0_0 *)(v398)), local_288);
                        *(uint128_t *)v398 = *(uint128_t *)local_288;
                    } else {
                        *(uint128_t *)v398 = v418;
                    }
                    *(uint128_t *)(((char *)((void *)a1)) + 880) = v418;
                    a1->f0x388_32 = 0;
                    sub_145936f80(((struct s_145936f80_0 *)(((char *)((void *)a1)) + 720)), v1->f0x14c_32, v1->f0x150_32);
                    a1->f0x56c_8 = a1->f0x56c_8 & 0xdf;
                    goto L_b3;
                }
                v419 = v378 != 4 ? (uint64_t)v1 + 1144 : (uint64_t)v1 + 1096;
                sub_145936f80(((struct s_145936f80_0 *)(((char *)((void *)a1)) + 720)), *(uint32_u *)v419, *(uint32_u *)(v419 + 4));
                sub_145936f80(((struct s_145936f80_0 *)(((char *)((void *)a1)) + 768)), *(uint32_u *)(v419 + 16), *(uint32_u *)(v419 + 20));
                sub_145936f80(((struct s_145936f80_0 *)(((char *)((void *)a1)) + 744)), *(uint32_u *)(v419 + 24), *(uint32_u *)(v419 + 28));
                sub_145936f80(((struct s_145936f80_0 *)(((char *)((void *)a1)) + 840)), *(uint32_u *)(v419 + 8), *(uint32_u *)(v419 + 12));
                sub_145936f80(((struct s_145936f80_0 *)(((char *)((void *)a1)) + 816)), *(uint32_u *)(v419 + 32), *(uint32_u *)(v419 + 36));
                v420 = *(uint32_u *)(v419 + 44);
                v421 = *(float_u *)(v419 + 40);
                v422 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v423 = u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda);
                v424 = u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e);
                v425 = u128(0x3c0883423c088342, 0x3c0883423c088342);
                v426 = u128(0xbab24993bab24993, 0xbab24993bab24993);
                v427 = u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036);
                v428 = u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf);
                v429 = (uint64_t)local_1a8;
                v430 = ((struct s_141b030b0_0 *)(((char *)((void *)a1)) + 864));
            } else {
                v420 = v1->f0x444_32;
                v421 = v1->f0x440_f32;
                v422 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                v423 = u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda);
                v424 = u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e);
                v425 = u128(0x3c0883423c088342, 0x3c0883423c088342);
                v426 = u128(0xbab24993bab24993, 0xbab24993bab24993);
                v427 = u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036);
                v428 = u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf);
                v429 = (uint64_t)local_198;
                v430 = ((struct s_141b030b0_0 *)(((char *)((void *)a1)) + 864));
            }
            v431 = (uint128_t)as_u32(v421 * 0.008726646f);
            v432 = (uint128_t)as_u32(v421 * 0.005555555f);
            v433 = v_shuffle32x4(v432, v432, 0, 0, 0, 0);
            v434 = (v433 & u128(0x8000000080000000, 0x8000000080000000)) | v422;
            v435 = v_ftosi_rtz32x4(v_fadd32x4(v433, v434));
            v436 = v_sitof32x4(v435);
            v437 = v_fmuladd32x4(v436, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v436, v423, v_shuffle32x4(v431, v431, 0, 0, 0, 0)));
            v438 = v_fmul32x4(v437, v437);
            v439 = v_fmuladd32x4(v_fmul32x4(v438, v437), v_fmuladd32x4(v438, v_fmuladd32x4(v438, v424, v425), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v437);
            v440 = v435 & u128(0x100000001, 0x100000001);
            v441 = v_fmuladd32x4(v438, v_fmuladd32x4(v438, v_fmuladd32x4(v438, v426, v427), v428), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v442 = v_select32x4(v_eq32x4(v440, 0), v439, v441);
            v443 = v_select32x4(v_sub32x4(0, v440), v439, v441);
            *(uint128_t *)v429 = v_shuffle32x4(v_select32x4(v_eq32x4(v435 & u128(0x200000002, 0x200000002), 0), v442, v442 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v435, v_eq32x4(v434, v434)) & u128(0x200000002, 0x200000002), 0), v443, v443 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, -1, -1, 5);
            sub_145937020(v430, ((void *)(v429)), insert128(v420, as_u32(as_f32((uint32_t)v420) * 0.017453292f), 0, 32));
            a1->f0x56c_8 = a1->f0x56c_8 & 0xdf;
        } else {
            v444 = ((char *)((void *)v1)) + (a1->f0x574_8 != 0 ? (uint64_t)720 : 352);
            v445 = *(float_u *)(((char *)(v444)) + 8);
            v446 = *(float_u *)(((char *)(v444)) + 16) * 0.017453292f;
            v447 = (uint128_t)as_u32(v445 * 0.005555555f);
            v448 = v_shuffle32x4(v447, v447, 0, 0, 0, 0);
            v449 = (uint128_t)as_u32(v445 * 0.008726646f);
            v450 = (v448 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v451 = v_ftosi_rtz32x4(v_fadd32x4(v448, v450));
            v452 = v_sitof32x4(v451);
            v453 = v_fmuladd32x4(v452, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v452, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v449, v449, 0, 0, 0, 0)));
            v454 = v_fmul32x4(v453, v453);
            v455 = v_fmuladd32x4(v_fmul32x4(v454, v453), v_fmuladd32x4(v454, v_fmuladd32x4(v454, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v453);
            v456 = v451 & u128(0x100000001, 0x100000001);
            v457 = v_fmuladd32x4(v454, v_fmuladd32x4(v454, v_fmuladd32x4(v454, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v458 = v_select32x4(v_eq32x4(v456, 0), v455, v457);
            v459 = v_select32x4(v_sub32x4(0, v456), v455, v457);
            v460 = v_shuffle32x4(v_select32x4(v_eq32x4(v451 & u128(0x200000002, 0x200000002), 0), v458, v458 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v451, v_eq32x4(v450, v450)) & u128(0x200000002, 0x200000002), 0), v459, v459 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, -1, -1, 5);
            v461 = a1->f0x388_f32;
            if (!(v461 >= 0.0f)) {
                *(uint128_t *)(((char *)((void *)a1)) + 864) = v460;
                *(uint128_t *)(((char *)((void *)a1)) + 880) = v460;
                a1->f0x388_32 = 0;
                if (v446 >= 0.0f) {
                    v462 = 0;
                    a1->f0x38c_f32 = v446;
                } else {
                    v462 = 0;
                }
            } else {
                v463 = (void *)a1->f0x380_64;
                *(float_u *)local_2a0 = v446;
                *(uint128_t *)local_298 = v460;
                if (v463 != NULL) {
                    v461 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v463, 1))(v463, v461, v460, 0.0));
                }
                v464 = ((char *)((void *)a1)) + 880;
                v465 = *(uint128_t *)v464;
                v466 = ((char *)((void *)a1)) + 864;
                v467 = *(uint128_t *)v466;
                v468 = v_fmul32x4(v467, v465);
                v469 = v_fadd32x4(v_shuffle32x4(v468, v468, 0, 2, 4, 6), v_shuffle32x4(v468, v468, 1, 3, 5, 7));
                v470 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v469, v469, 0, 2, 4, 6), v_shuffle32x4(v469, v469, 1, 3, 5, 7)), 0), v465 ^ u128(0x8000000080000000, 0x8000000080000000), v465);
                v471 = v_fmul32x4(v470, v467);
                v472 = v_fadd32x4(v_shuffle32x4(v471, v471, 0, 2, 4, 6), v_shuffle32x4(v471, v471, 1, 3, 5, 7));
                v473 = v_fadd32x4(v_shuffle32x4(v472, v472, 0, 2, 4, 6), v_shuffle32x4(v472, v472, 1, 3, 5, 7));
                v474 = rcpps(v473);
                v475 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v473), v473, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v476 = rsqrtps(v475);
                v477 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v476, v476), v475), u128(0x3f0000003f000000, 0x3f0000003f000000)), v476, v476), v475) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v475);
                v478 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v473, v474, u128(0xbf800000bf800000, 0xbf800000bf800000))), v474, v474), v477);
                v479 = rcpps(v478);
                v480 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v478 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v481 = v_select32x4(v480, v_fmuladd32x4(v_fmuladd32x4(v478, v479, u128(0xbf800000bf800000, 0xbf800000bf800000)), v479, v_fneg32x4(v479)), v478);
                v482 = v_fmul32x4(v481, v481);
                v483 = v_fmul32x4(v482, v482);
                v484 = v473 ^ u128(0x8000000080000000, 0x8000000080000000);
                v485 = v477 ^ u128(0x8000000080000000, 0x8000000080000000);
                v486 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v483, v483), v481), v_fmuladd32x4(v482, v_fmuladd32x4(v482, v_fmuladd32x4(v482, v_fmuladd32x4(v482, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v482, v481), v_fmuladd32x4(v482, v_fmuladd32x4(v482, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v478 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v480, v481)));
                v487 = (uint128_t)as_u32(1.0f - v461);
                v488 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v473, v484), v_select32x4(v_fcmp_olt32x4(v485, v477), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v473, v484), v_fadd32x4(v486, v_select32x4(v_fcmp_olt32x4(v477, v485), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v486)), v_shuffle32x4(v_shuffle32x4(v487, v487, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v461), (uint128_t)as_u32(v461), 0, 0, 0, 0), 0, 4, 1, 5));
                v489 = v_fround_rne32x4(v_fmul32x4(v488, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v490 = v_fmuladd32x4(v489, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v488);
                v491 = v_fmul32x4(v490, v490);
                v492 = v_fmuladd32x4(v491, v_fmuladd32x4(v491, v_fmuladd32x4(v491, v_fmuladd32x4(v491, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v493 = rcpps(v477);
                v494 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v477, v493, u128(0xbf800000bf800000, 0xbf800000bf800000))), v493, v493), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v489) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v492, v490), v_fmuladd32x4(v_fneg32x4(v490), v492, u128(0x8000000080000000, 0x8000000080000000))));
                v495 = (uint32_t)v494;
                v462 = v_fmuladd32x4(v470, v_shuffle32x4(v494, v494, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v495, v495, 0, 0, 0, 0), v467));
                v496 = v_fmul32x4(v462, v462);
                v497 = v_fadd32x4(v_shuffle32x4(v496, v496, 0, 2, 4, 6), v_shuffle32x4(v496, v496, 1, 3, 5, 7));
                v498 = v_fadd32x4(v_shuffle32x4(v497, v497, 0, 2, 4, 6), v_shuffle32x4(v497, v497, 1, 3, 5, 7));
                v499 = rsqrtps(v498);
                v500 = *(float_u *)local_2a0;
                v460 = v_fcmp_oeq32x4(v485, v477);
                *(uint128_t *)v466 = v_select32x4(v460, v467, v_fmul32x4(v462, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v499, v499), v498), u128(0x3f0000003f000000, 0x3f0000003f000000)), v499, v499)));
                *(uint128_t *)v464 = *(uint128_t *)local_298;
                a1->f0x388_32 = 0;
                if (v500 >= 0.0f) {
                    a1->f0x38c_f32 = v500;
                }
            }
            v501 = a1->f0x2e0_f32;
            v502 = *(uint32_u *)v444;
            v503 = *(float_u *)(((char *)(v444)) + 4);
            if (!(v501 >= 0.0f)) {
                a1->f0x2d0_32 = v502;
                v504 = !(v503 >= 0.0f);
            } else {
                v505 = (void *)a1->f0x2d8_64;
                if (v505 != NULL) {
                    v501 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v505, 1))(v505, v501, v460, v462));
                }
                v506 = a1->f0x2d0_f32;
                v507 = f32_fma(v501, a1->f0x2d4_f32 - v506, v506);
                a1->f0x2d0_f32 = v507;
                v504 = !(v503 >= 0.0f);
                v460 = (uint128_t)as_u32(v507);
            }
            a1->f0x2d4_32 = v502;
            a1->f0x2e0_32 = 0;
            if (!v504) {
                a1->f0x2e4_f32 = v503;
            }
            v508 = a1->f0x358_f32;
            v509 = *(uint32_u *)(((char *)(v444)) + 20);
            v510 = *(float_u *)(((char *)(v444)) + 24);
            if (!(v508 >= 0.0f)) {
                a1->f0x348_32 = v509;
                v511 = !(v510 >= 0.0f);
            } else {
                v512 = (void *)a1->f0x350_64;
                if (v512 != NULL) {
                    v508 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v512, 1))(v512, v508, v460));
                }
                v513 = a1->f0x348_f32;
                v514 = f32_fma(v508, a1->f0x34c_f32 - v513, v513);
                a1->f0x348_f32 = v514;
                v511 = !(v510 >= 0.0f);
                v460 = (uint128_t)as_u32(v514);
            }
            a1->f0x34c_32 = v509;
            a1->f0x358_32 = 0;
            if (!v511) {
                a1->f0x35c_f32 = v510;
            }
            v515 = a1->f0x340_f32;
            v516 = *(uint32_u *)(((char *)(v444)) + 28);
            v517 = *(float_u *)(((char *)(v444)) + 32);
            if (!(v515 >= 0.0f)) {
                a1->f0x330_32 = v516;
                v518 = !(v517 >= 0.0f);
            } else {
                v519 = (void *)a1->f0x338_64;
                if (v519 != NULL) {
                    v515 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v519, 1))(v519, v515, v460));
                }
                v520 = a1->f0x330_f32;
                a1->f0x330_f32 = f32_fma(v515, a1->f0x334_f32 - v520, v520);
                v518 = !(v517 >= 0.0f);
            }
            a1->f0x334_32 = v516;
            a1->f0x340_32 = 0;
            if (v518) {
                a1->f0x56c_8 = a1->f0x56c_8 & 0xdf;
            } else {
                a1->f0x344_f32 = v517;
                a1->f0x56c_8 = a1->f0x56c_8 & 0xdf;
            }
        }
    }
L_b3:
    v521 = 0.0f >= v2;
    if (!v521) {
        v522 = a1->f0x110_f32;
        if (v522 >= 0.0f) {
            v523 = a1->f0x114_f32;
            v524 = as_f32((uint32_t)-(int32_t)!(v523 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x100_f32 - a1->f0x104_f32) & 0x7fffffff) / v523));
            if (__builtin_expect(!!(v524 > 0.0f), 0)) {
                v525 = f32_min_x86(v2 / v524 + v522, 1.0f);
            } else {
                v525 = 1.0f;
            }
            a1->f0x110_f32 = v525;
        }
    }
    if (!v521) {
        v526 = a1->f0x128_f32;
        if (v526 >= 0.0f) {
            v527 = a1->f0x12c_f32;
            v528 = as_f32((uint32_t)-(int32_t)!(v527 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x118_f32 - a1->f0x11c_f32) & 0x7fffffff) / v527));
            if (__builtin_expect(!!(v528 > 0.0f), 0)) {
                v529 = f32_min_x86(v2 / v528 + v526, 1.0f);
            } else {
                v529 = 1.0f;
            }
            a1->f0x128_f32 = v529;
        }
    }
    if (!v521) {
        v530 = a1->f0xc8_f32;
        if (v530 >= 0.0f) {
            v531 = a1->f0xcc_f32;
            if (0.0f >= v531) {
                v532 = 1.0f;
            } else {
                v533 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), *(uint128_u *)(((char *)((void *)a1)) + 176));
                v534 = v_shuffle32x4(v_fmul32x4(v533, v533), 0, 0, 1, 2, 7);
                v535 = v_fadd32x4(v_shuffle32x4(v534, v534, 0, 2, 4, 6), v_shuffle32x4(v534, v534, 1, 3, 5, 7));
                v536 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v535, v535, 0, 2, 4, 6), v_shuffle32x4(v535, v535, 1, 3, 5, 7)));
                v537 = as_f32(rsqrtss(as_u32(v536)));
                v538 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v536) & as_u32(f32_fma(f32_fma(v537 * v537 * v536, -0.5f, 0.5f), v537, v537) * v536)) / v531;
                if (!(v538 > 0.0f)) {
                    v532 = 1.0f;
                } else {
                    v532 = f32_min_x86(v2 / v538 + v530, 1.0f);
                }
            }
            a1->f0xc8_f32 = v532;
        }
    }
    if (!v521) {
        v539 = a1->f0x140_f32;
        if (v539 >= 0.0f) {
            v540 = a1->f0x144_f32;
            v541 = as_f32((uint32_t)-(int32_t)!(v540 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x130_f32 - a1->f0x134_f32) & 0x7fffffff) / v540));
            if (__builtin_expect(!!(!(v541 > 0.0f)), 0)) {
                v542 = 1.0f;
            } else {
                v542 = f32_min_x86(v2 / v541 + v539, 1.0f);
            }
            a1->f0x140_f32 = v542;
        }
    }
    if (!v521) {
        v543 = a1->f0x170_f32;
        if (__builtin_expect(!!(v543 >= 0.0f), 0)) {
            v544 = a1->f0x174_f32;
            v545 = as_f32((uint32_t)-(int32_t)!(v544 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x160_f32 - a1->f0x164_f32) & 0x7fffffff) / v544));
            if (v545 > 0.0f) {
                v546 = f32_min_x86(v2 / v545 + v543, 1.0f);
            } else {
                v546 = 1.0f;
            }
            a1->f0x170_f32 = v546;
        }
    }
    if (!v521) {
        v547 = a1->f0x280_f32;
        if (v547 >= 0.0f) {
            v548 = a1->f0x284_f32;
            v549 = as_f32((uint32_t)-(int32_t)!(v548 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x270_f32 - a1->f0x274_f32) & 0x7fffffff) / v548));
            if (__builtin_expect(!!(v549 > 0.0f), 0)) {
                v550 = f32_min_x86(v2 / v549 + v547, 1.0f);
            } else {
                v550 = 1.0f;
            }
            a1->f0x280_f32 = v550;
        }
    }
    if (!v521) {
        v551 = a1->f0xf8_f32;
        if (v551 >= 0.0f) {
            v552 = a1->f0xfc_f32;
            if (0.0f >= v552) {
                v553 = 1.0f;
            } else {
                v554 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 208), *(uint128_u *)(((char *)((void *)a1)) + 224));
                v555 = v_shuffle32x4(v_fmul32x4(v554, v554), 0, 0, 1, 2, 7);
                v556 = v_fadd32x4(v_shuffle32x4(v555, v555, 0, 2, 4, 6), v_shuffle32x4(v555, v555, 1, 3, 5, 7));
                v557 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v556, v556, 0, 2, 4, 6), v_shuffle32x4(v556, v556, 1, 3, 5, 7)));
                v558 = as_f32(rsqrtss(as_u32(v557)));
                v559 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v557) & as_u32(f32_fma(f32_fma(v558 * v558 * v557, -0.5f, 0.5f), v558, v558) * v557)) / v552;
                if (!(v559 > 0.0f)) {
                    v553 = 1.0f;
                } else {
                    v553 = f32_min_x86(v2 / v559 + v551, 1.0f);
                }
            }
            a1->f0xf8_f32 = v553;
        }
    }
    if (!v521) {
        v560 = a1->f0x158_f32;
        if (v560 >= 0.0f) {
            v561 = a1->f0x15c_f32;
            v562 = as_f32((uint32_t)-(int32_t)!(v561 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x148_f32 - a1->f0x14c_f32) & 0x7fffffff) / v561));
            if (__builtin_expect(!!(!(v562 > 0.0f)), 0)) {
                v563 = 1.0f;
            } else {
                v563 = f32_min_x86(v2 / v562 + v560, 1.0f);
            }
            a1->f0x158_f32 = v563;
        }
    }
    if (!v521) {
        v564 = a1->f0x188_f32;
        if (v564 >= 0.0f) {
            v565 = a1->f0x18c_f32;
            v566 = as_f32((uint32_t)-(int32_t)!(v565 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x178_f32 - a1->f0x17c_f32) & 0x7fffffff) / v565));
            if (v566 > 0.0f) {
                v567 = f32_min_x86(v2 / v566 + v564, 1.0f);
            } else {
                v567 = 1.0f;
            }
            a1->f0x188_f32 = v567;
        }
    }
    if (!v521) {
        v568 = a1->f0x298_f32;
        if (v568 >= 0.0f) {
            v569 = a1->f0x29c_f32;
            v570 = as_f32((uint32_t)-(int32_t)!(v569 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x288_f32 - a1->f0x28c_f32) & 0x7fffffff) / v569));
            if (__builtin_expect(!!(v570 > 0.0f), 0)) {
                v571 = f32_min_x86(v2 / v570 + v568, 1.0f);
            } else {
                v571 = 1.0f;
            }
            a1->f0x298_f32 = v571;
        }
    }
    if (!v521) {
        v572 = a1->f0x1a0_f32;
        if (__builtin_expect(!!(v572 >= 0.0f), 0)) {
            v573 = a1->f0x1a4_f32;
            v574 = as_f32((uint32_t)-(int32_t)!(v573 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x190_f32 - a1->f0x194_f32) & 0x7fffffff) / v573));
            if (v574 > 0.0f) {
                v575 = f32_min_x86(v2 / v574 + v572, 1.0f);
            } else {
                v575 = 1.0f;
            }
            a1->f0x1a0_f32 = v575;
        }
    }
    if (!v521) {
        v576 = a1->f0x1b8_f32;
        if (v576 >= 0.0f) {
            v577 = a1->f0x1bc_f32;
            v578 = as_f32((uint32_t)-(int32_t)!(v577 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x1a8_f32 - a1->f0x1ac_f32) & 0x7fffffff) / v577));
            if (__builtin_expect(!!(v578 > 0.0f), 0)) {
                v579 = f32_min_x86(v2 / v578 + v576, 1.0f);
            } else {
                v579 = 1.0f;
            }
            a1->f0x1b8_f32 = v579;
        }
    }
    if (!v521) {
        v580 = a1->f0x1d0_f32;
        if (v580 >= 0.0f) {
            v581 = a1->f0x1d4_f32;
            v582 = as_f32((uint32_t)-(int32_t)!(v581 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x1c0_f32 - a1->f0x1c4_f32) & 0x7fffffff) / v581));
            if (v582 > 0.0f) {
                v583 = f32_min_x86(v2 / v582 + v580, 1.0f);
            } else {
                v583 = 1.0f;
            }
            a1->f0x1d0_f32 = v583;
        }
    }
    if (!v521) {
        v584 = a1->f0x1e8_f32;
        if (v584 >= 0.0f) {
            v585 = a1->f0x1ec_f32;
            v586 = as_f32((uint32_t)-(int32_t)!(v585 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x1d8_f32 - a1->f0x1dc_f32) & 0x7fffffff) / v585));
            if (v586 > 0.0f) {
                v587 = f32_min_x86(v2 / v586 + v584, 1.0f);
            } else {
                v587 = 1.0f;
            }
            a1->f0x1e8_f32 = v587;
        }
    }
    if (!v521) {
        v588 = a1->f0x200_f32;
        if (v588 >= 0.0f) {
            v589 = a1->f0x204_f32;
            v590 = as_f32((uint32_t)-(int32_t)!(v589 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x1f0_f32 - a1->f0x1f4_f32) & 0x7fffffff) / v589));
            if (v590 > 0.0f) {
                v591 = f32_min_x86(v2 / v590 + v588, 1.0f);
            } else {
                v591 = 1.0f;
            }
            a1->f0x200_f32 = v591;
        }
    }
    if (!v521) {
        v592 = a1->f0x238_f32;
        if (v592 >= 0.0f) {
            v593 = a1->f0x23c_f32;
            if (0.0f >= v593) {
                v594 = 1.0f;
            } else {
                v595 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 528), *(uint128_u *)(((char *)((void *)a1)) + 544));
                v596 = v_shuffle32x4(v_fmul32x4(v595, v595), 0, 0, 1, 2, 7);
                v597 = v_fadd32x4(v_shuffle32x4(v596, v596, 0, 2, 4, 6), v_shuffle32x4(v596, v596, 1, 3, 5, 7));
                v598 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v597, v597, 0, 2, 4, 6), v_shuffle32x4(v597, v597, 1, 3, 5, 7)));
                v599 = as_f32(rsqrtss(as_u32(v598)));
                v600 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v598) & as_u32(f32_fma(f32_fma(v599 * v599 * v598, -0.5f, 0.5f), v599, v599) * v598)) / v593;
                if (!(v600 > 0.0f)) {
                    v594 = 1.0f;
                } else {
                    v594 = f32_min_x86(v2 / v600 + v592, 1.0f);
                }
            }
            a1->f0x238_f32 = v594;
        }
    }
    if (!v521) {
        v601 = a1->f0x2b0_f32;
        if (v601 >= 0.0f) {
            v602 = a1->f0x2b4_f32;
            v603 = as_f32((uint32_t)-(int32_t)!(v602 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x2a0_f32 - a1->f0x2a4_f32) & 0x7fffffff) / v602));
            if (!(v603 > 0.0f)) {
                v604 = 1.0f;
            } else {
                v604 = f32_min_x86(v2 / v603 + v601, 1.0f);
            }
            a1->f0x2b0_f32 = v604;
        }
    }
    if (!v521) {
        v605 = a1->f0x2c8_f32;
        if (v605 >= 0.0f) {
            v606 = a1->f0x2cc_f32;
            v607 = as_f32((uint32_t)-(int32_t)!(v606 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x2b8_f32 - a1->f0x2bc_f32) & 0x7fffffff) / v606));
            if (!(v607 > 0.0f)) {
                v608 = 1.0f;
            } else {
                v608 = f32_min_x86(v2 / v607 + v605, 1.0f);
            }
            a1->f0x2c8_f32 = v608;
        }
    }
    if (!v521) {
        v609 = a1->f0x2e0_f32;
        if (v609 >= 0.0f) {
            v610 = a1->f0x2e4_f32;
            v611 = as_f32((uint32_t)-(int32_t)!(v610 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x2d0_f32 - a1->f0x2d4_f32) & 0x7fffffff) / v610));
            if (!(v611 > 0.0f)) {
                v612 = 1.0f;
            } else {
                v612 = f32_min_x86(v2 / v611 + v609, 1.0f);
            }
            a1->f0x2e0_f32 = v612;
        }
    }
    if (!v521) {
        v613 = a1->f0x2f8_f32;
        if (v613 >= 0.0f) {
            v614 = a1->f0x2fc_f32;
            v615 = as_f32((uint32_t)-(int32_t)!(v614 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x2e8_f32 - a1->f0x2ec_f32) & 0x7fffffff) / v614));
            if (v615 > 0.0f) {
                v616 = f32_min_x86(v2 / v615 + v613, 1.0f);
            } else {
                v616 = 1.0f;
            }
            a1->f0x2f8_f32 = v616;
        }
    }
    if (!v521) {
        v617 = a1->f0x310_f32;
        if (v617 >= 0.0f) {
            v618 = a1->f0x314_f32;
            v619 = as_f32((uint32_t)-(int32_t)!(v618 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x300_f32 - a1->f0x304_f32) & 0x7fffffff) / v618));
            if (v619 > 0.0f) {
                v620 = f32_min_x86(v2 / v619 + v617, 1.0f);
            } else {
                v620 = 1.0f;
            }
            a1->f0x310_f32 = v620;
        }
    }
    if (!v521) {
        v621 = a1->f0x328_f32;
        if (v621 >= 0.0f) {
            v622 = a1->f0x32c_f32;
            v623 = as_f32((uint32_t)-(int32_t)!(v622 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x318_f32 - a1->f0x31c_f32) & 0x7fffffff) / v622));
            if (v623 > 0.0f) {
                v624 = f32_min_x86(v2 / v623 + v621, 1.0f);
            } else {
                v624 = 1.0f;
            }
            a1->f0x328_f32 = v624;
        }
    }
    if (!v521) {
        v625 = a1->f0x340_f32;
        if (v625 >= 0.0f) {
            v626 = a1->f0x344_f32;
            v627 = as_f32((uint32_t)-(int32_t)!(v626 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x330_f32 - a1->f0x334_f32) & 0x7fffffff) / v626));
            if (v627 > 0.0f) {
                v628 = f32_min_x86(v2 / v627 + v625, 1.0f);
            } else {
                v628 = 1.0f;
            }
            a1->f0x340_f32 = v628;
        }
    }
    if (!v521) {
        v629 = a1->f0x358_f32;
        if (v629 >= 0.0f) {
            v630 = a1->f0x35c_f32;
            v631 = as_f32((uint32_t)-(int32_t)!(v630 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x348_f32 - a1->f0x34c_f32) & 0x7fffffff) / v630));
            if (v631 > 0.0f) {
                v632 = f32_min_x86(v2 / v631 + v629, 1.0f);
            } else {
                v632 = 1.0f;
            }
            a1->f0x358_f32 = v632;
        }
    }
    if (!v521) {
        v633 = a1->f0x388_f32;
        if (v633 >= 0.0f) {
            v634 = a1->f0x38c_f32;
            if (0.0f >= v634) {
                v635 = 1.0f;
            } else {
                v636 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a1)) + 880), *(uint128_u *)(((char *)((void *)a1)) + 864));
                v637 = v_fadd32x4(v_shuffle32x4(v636, v636, 0, 2, 4, 6), v_shuffle32x4(v636, v636, 1, 3, 5, 7));
                v638 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v637, v637, 0, 2, 4, 6), v_shuffle32x4(v637, v637, 1, 3, 5, 7)));
                v639 = as_f32(as_u32(v638) & 0x7fffffff);
                v640 = v638 * v638;
                v641 = 1.0f - v639;
                v642 = as_f32(rsqrtss(as_u32(v641)));
                v643 = as_f32(as_u32(f32_fma(f32_fma(v642 * v642 * v641, -0.5f, 0.5f), v642, v642) * v641) & (uint32_t)-(int32_t)(1.1754944e-38f <= v641));
                v644 = as_f32((uint32_t)~(int32_t)-(int32_t)(1.0f < v639) & as_u32(f32_fma(f32_fma(v639, f32_fma(v639, f32_fma(v639, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v640 * v640, f32_fma(v639, f32_fma(v639, f32_fma(v639, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v643 + v643))) / v634;
                if (!(v644 > 0.0f)) {
                    v635 = 1.0f;
                } else {
                    v635 = f32_min_x86(v2 / v644 + v633, 1.0f);
                }
            }
            a1->f0x388_f32 = v635;
        }
    }
    if (v521) {
        return;
    }
    v645 = a1->f0x3a0_f32;
    if (!(v645 >= 0.0f)) {
        return;
    }
    v646 = a1->f0x3a4_f32;
    v647 = as_f32((uint32_t)-(int32_t)!(v646 <= 0.0f) & as_u32(as_f32(as_u32(a1->f0x390_f32 - a1->f0x394_f32) & 0x7fffffff) / v646));
    if (v647 > 0.0f) {
        v648 = f32_min_x86(v2 / v647 + v645, 1.0f);
    } else {
        v648 = 1.0f;
    }
    a1->f0x3a0_f32 = v648;
    return;
}

void class_146696f80::sub_141c50420(void *a2)
{
    uint8_t v1, v2, v7, v23;
    uint64_t v3, v4, v8, v9, v13, v15, v27;
    struct s_141c50420_37 *v5;
    uint32_t v6, v11, v24;
    struct s_141c50420_41 *v10;
    uint128_t v12, v14, v16, v17, v18, v19, v20, v21, v22, v26, v28, v29, v30, v31, v32;
    struct s_141c50420_43 *v25;
    uint8_t local_120[17];
    uint8_t local_108[32];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[12];
    uint8_t local_a0[17];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_120[8] = this;
    *(uint8_t *)&local_120[16] = v1;
    *(ptr_u *)local_120 = (void *)&g_14669b1c0;
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 142);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(this, v2, 0);
    *(ptr_u *)local_108 = (void *)&g_14669b070;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
    v4 = VCALL(local_108, 1)(local_108);
    v5 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_108[8]));
    v6 = *(uint32_u *)(v3 + ((int64_t)(int32_t)v4 << 2) + 92);
    v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 143);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(this, v7, 1);
    *(ptr_u *)local_108 = (void *)&g_14669b070;
    v8 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
    v9 = VCALL(local_108, 1)(local_108);
    v10 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_108[8]));
    v11 = *(uint32_u *)(v8 + ((int64_t)(int32_t)v9 << 2) + 92);
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v12 = 0;
    } else {
        v13 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v13, local_108);
        v12 = *(uint128_t *)&local_108[16];
    }
    if (v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v10->f0x8_64)))) {
        v14 = 0;
    } else {
        v15 = VCALL(v10, 30)(v10, v11);
        VCALL(v10, 33)(v10, (uint32_t)v15, local_108);
        v14 = *(uint128_t *)&local_108[16];
    }
    v16 = v_fsub32x4(v14, v12);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
    local_d8 = v21;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_120))->vf2(local_e8);
    sub_1416700e0(&local_c8, local_e8, &local_d8);
    v22 = local_c8;
    v23 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_a0[8] = this;
    *(uint8_t *)&local_a0[16] = v23;
    *(ptr_u *)local_a0 = (void *)&g_14669b1c0;
    sub_14505efe0(((struct class_14669edf0 *)(local_a0)), ((struct s_144dfbe50_1 *)(local_b0)), 0);
    v24 = *(uint32_u *)&local_b0[8];
    v25 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_b0));
    if (v24 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v25->f0x8_64)))) {
        v26 = 0;
    } else {
        v27 = VCALL(v25, 30)(v25, v24);
        VCALL(v25, 33)(v25, (uint32_t)v27, local_108);
        v26 = *(uint128_t *)&local_108[16];
    }
    v28 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 1, 2, 4, 7)), v_shuffle32x4(v21, v21, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v_shuffle32x4(v21, v21, 1, 2, 4, 7)));
    *(uint128_t *)(((char *)(a2)) + 16) = v32;
    *(uint128_t *)(((char *)(a2)) + 32) = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)(a2)) + 48) = v26;
    return;
}

void sub_141c50750(void *a1, struct class_146696f80 *a2, void *a3, float a4, uint64_t a5, uint32_t a6)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2, v4, v15;
    uint8_t v3;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    uint64_t v9, v18;
    struct s_141c50750_35 *v16;
    float v30;
    uint8_t local_1a0[72];
    uint8_t local_158[16];
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[48];

    v1 = (void *)a5;
    v2 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    v3 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    v4 = (rbx & 0xffffffffffffff00) | v3;
    *(ptr_u *)&local_1a0[8] = a2;
    *(ptr_u *)local_1a0 = (void *)&g_14669b1c0;
    *(uint8_t *)&local_1a0[16] = v3;
    *(uint128_t *)&local_1a0[56] = *(uint128_t *)a3;
    v5 = *(uint128_t *)v1;
    *(uint128_t *)&local_1a0[40] = v5;
    sub_1451e9330(a2, v2, ((struct s_14031f560_33 *)(local_158)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_158)), *(uint64_u *)&local_158[8], ((struct s_14029a420_1 *)(local_118)));
    v6 = *(uint128_t *)&local_118[32];
    v7 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))), 0)) {
        v8 = u128(0x3f80000000000000, 0x0);
    } else {
        v9 = a2->vt->vf30(a2, v2);
        a2->vt->vf33(a2, (uint32_t)v9, local_118);
        v8 = *(uint128_t *)local_118;
    }
    v10 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v11 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v12 = v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v10, v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v13 = v_fadd32x4(v12, v12);
    local_138 = v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v10)), v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_fneg32x4(v6)));
    sub_141c50ca0(a2, local_158, &local_138);
    v14 = *(uint128_t *)local_158;
    sub_14505efe0(((struct class_14669edf0 *)(local_1a0)), ((struct s_144dfbe50_1 *)(local_128)), (uint32_t)(a2->vt->vf50(a2, v4)   - 1));
    v15 = *(uint32_u *)&local_128[8];
    v16 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_128));
    if (__builtin_expect(!!(v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))), 0)) {
        v17 = 0;
    } else {
        v18 = VCALL(v16, 30)(v16, v15);
        VCALL(v16, 33)(v16, (uint32_t)v18, local_118);
        v17 = *(uint128_t *)&local_118[16];
    }
    *(uint128_t *)&local_1a0[24] = v17;
    v19 = (uint128_t)as_u32(a4 * -0.005555555f);
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = (uint128_t)as_u32(a4 * -0.008726646f);
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v23 = v_sitof32x4(v22);
    v24 = v22 & u128(0x100000001, 0x100000001);
    v25 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v23, v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v21, v21, 0, 0, 0, 0)));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v26, v25), v25);
    v28 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_select32x4(v_eq32x4(v24, 0), v27, v28);
    v30 = as_f32(a6);
    v31 = v_select32x4(v_sub32x4(0, v24), v27, v28);
    v32 = v_eq32x4(v27, v27);
    v33 = v_select32x4(v_eq32x4(v_sub32x4(v22, v32) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_1a0[56]), v33, 0, 1, 2, 7);
    v35 = (uint128_t)as_u32(v30 * -0.005555555f);
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v38 = (uint128_t)as_u32(v30 * -0.008726646f);
    v39 = v_sitof32x4(v37);
    v40 = v_fmuladd32x4(v39, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v38, v38, 0, 0, 0, 0)));
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v41, v40), v40);
    v43 = v37 & u128(0x100000001, 0x100000001);
    v44 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v_select32x4(v_eq32x4(v43, 0), v42, v44);
    v46 = v_select32x4(v_sub32x4(0, v43), v42, v44);
    v47 = v_select32x4(v_eq32x4(v_sub32x4(v37, v32) & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&local_1a0[40]), v47, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v50 = v_fneg32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7));
    v51 = v_fmuladd32x4(v50, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v49));
    v52 = v_fadd32x4(v51, v51);
    v53 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v54 = v_fadd32x4(v_fmuladd32x4(v52, v_shuffle32x4(v47, v47, 3, 3, 7, 7), v14), v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)));
    v55 = v_fneg32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7));
    v56 = v_fmuladd32x4(v55, v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v53));
    v57 = v_fadd32x4(v56, v56);
    *(uint128_t *)a1 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v57, v_shuffle32x4(v33, v33, 3, 3, 7, 7), v54), *(uint128_u *)&local_1a0[24]), v_fmuladd32x4(v55, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v53)));
    return;
}

void sub_141c50ca0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a3;
    sub_1415d4110(a1, &local_28, &local_38);
    v1 = local_28;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    return;
}

void sub_141c50d10(struct class_146697e90 *a1, struct class_146699e40 *a2, float a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36;
    uint64_t v4;
    float v34;
    uint8_t local_f8[48];
    uint8_t local_b8[64];

    v1 = (void *)a5;
    v2 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    if (v2 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v3 = 0;
    } else {
        v4 = a2->vt->vf30(a2, v2);
        a2->vt->vf33(a2, (uint32_t)v4, local_f8);
        v3 = *(uint128_t *)&local_f8[16];
    }
    a2->vt->vf17(a2, local_f8);
    v5 = *(uint128_t *)&local_f8[16];
    v6 = v_fmul32x4(v3, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v5, v_shuffle32x4(v5, *(uint128_u *)&local_f8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    a2->vt->vf17(a2, local_b8);
    v7 = *(uint128_t *)&local_b8[48];
    v8 = (uint32_t)v6;
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)local_b8, v7)));
    v11 = v_shuffle32x4(v10, v7, 0, 1, 2, 7);
    v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v11));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7), 0, 1, 2, 7);
    sub_141aafb00(((struct s_141aafb00_0 *)(((char *)((void *)a1)) + 1008)), local_f8);
    v15 = *(uint128_t *)local_f8;
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v17 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v16, v16, 1, 3), v15);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_shuffle32x4(v_fadd32x4(v17, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v18, v18, 1, 3), v_fneg32x4(v14))), 0, 0, 1, 6, 3);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v19, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23)), 0x3f800000);
    v25 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), 0x3f800000));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v28);
    v31 = v_select32x4(v30, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25), 0x3f80000000000000);
    a2->vt->vf61(a2, local_b8, v30, v28);
    v32 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)local_b8), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v35 = (uint128_t)as_u32(a3 * 0.5f * f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34));
    v36 = v_fmul32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0));
    *(uint128_t *)a4 = v_fadd32x4(v17, v36);
    *(uint128_t *)v1 = v_fsub32x4(v17, v36);
    return;
}

void class_146696f80::sub_141c51000(void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66;
    uint8_t local_148[64];
    uint8_t local_108[64];

    this->sub_141c50420(local_108);
    v1 = *(uint128_t *)a2;
    this->vt->vf17(this, local_148);
    v2 = *(uint128_t *)&local_148[32];
    v3 = *(uint128_t *)&local_148[16];
    v4 = *(uint128_t *)&local_148[48];
    v5 = *(uint128_t *)local_148;
    v6 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v2, v3, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v12, v_fmul32x4(v10, v11));
    v15 = v_fmuladd32x4(v_fneg32x4(v7), v11, v_fmul32x4(v6, v13));
    v16 = v_fmuladd32x4(v_fneg32x4(v10), v6, v_fmul32x4(v7, v12));
    v17 = *(uint128_t *)local_108;
    v18 = *(uint128_t *)&local_108[16];
    v19 = v_shuffle32x4(v_fmul32x4(v14, v2), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rcpps(v21);
    v23 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
    v24 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v4), v1), v_fmuladd32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)));
    v25 = v_shuffle32x4(v15, v14, 0, 4, 1, 5);
    v26 = *(uint128_t *)&local_108[32];
    v27 = (uint32_t)v24;
    v28 = rcpps(v8);
    v29 = v_fneg32x4(*(uint128_t *)&local_108[48]);
    v30 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v25, v23, 2, 6, 3, 7), v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v25, v23, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v28, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)), v29);
    v31 = v_shuffle32x4(v_fmul32x4(v17, v30), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v18, v30), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v26, v30), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
    v36 = *(uint128_t *)a3;
    this->vt->vf17(this, local_148, v32, v24);
    v37 = *(uint128_t *)&local_148[32];
    v38 = *(uint128_t *)&local_148[16];
    v39 = *(uint128_t *)&local_148[48];
    v40 = *(uint128_t *)local_148;
    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v38, v_shuffle32x4(v37, v38, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v46 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v47 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v48 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v49 = v_fmuladd32x4(v_fneg32x4(v46), v48, v_fmul32x4(v45, v47));
    v50 = v_fmuladd32x4(v_fneg32x4(v47), v41, v_fmul32x4(v42, v48));
    v51 = v_fmuladd32x4(v_fneg32x4(v42), v45, v_fmul32x4(v41, v46));
    v52 = v_shuffle32x4(v_fmul32x4(v49, v37), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rcpps(v54);
    v56 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
    v57 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v44, v44, 1, 3), v39), v36), v_fmuladd32x4(v_fmuladd32x4(v55, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v55, v_fneg32x4(v55)));
    v58 = v_shuffle32x4(v51, v49, 0, 4, 1, 5);
    v59 = (uint32_t)v57;
    v60 = rcpps(v43);
    v61 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v51, v49, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v58, v56, 2, 6, 3, 7), v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v58, v56, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v60, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v29);
    v62 = v_shuffle32x4(v_fmul32x4(v17, v61), 0, 0, 1, 2, 7);
    v63 = v_shuffle32x4(v_fmul32x4(v18, v61), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v26, v61), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v63, 0, 2, 4, 6), v_shuffle32x4(v64, v63, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v62, v63, 0, 2, 4, 6), v_shuffle32x4(v62, v63, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v66, v65, 0, 2, 4, 6), v_shuffle32x4(v66, v65, 1, 3, 5, 7));
    return;
}

void sub_141c51380(struct s_141c51380_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v45;
    struct s_141c51380_32 *v4;
    float v5, v8, v9, v12, v13, v17, v18, v21, v22, v23, v26, v27, v28, v31, v32, v33, v36, v37, v38,
        v41, v42, v44, v48;
    void *v6, *v7, *v10, *v11, *v15, *v16, *v19, *v20, *v24, *v25, *v29, *v30, *v34, *v35, *v39, *v40,
        *v46, *v47;
    uint128_t v14;
    struct s_141c51380_33 *v43;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = (struct s_141c51380_32 *)a1->f0x0_64;
    v4->f0x23c_32 = as_u32(a4);
    v4->f0x2b4_32 = as_u32(a3);
    v4->f0x12c_32 = 0x3f000000;
    v4->f0x114_32 = 0x3f000000;
    v5 = v4->f0x280_f32;
    if (!(v5 >= 0.0f)) {
        v4->f0x270_32 = v3;
    } else {
        v6 = (void *)v4->f0x278_64;
        if (v6 != NULL) {
            v7 = *(ptr_u *)v6;
            v5 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v7, 1))(v6, v7, 0.0));
        }
        v8 = v4->f0x270_f32;
        v4->f0x270_f32 = f32_fma(v5, v4->f0x274_f32 - v8, v8);
    }
    v4->f0x274_32 = v3;
    v4->f0x280_32 = 0;
    v4->f0x284_32 = as_u32(a2);
    v4->f0xcc_32 = 0x3f000000;
    v9 = v4->f0x140_f32;
    if (!(v9 >= 0.0f)) {
        v4->f0x130_32 = 0;
    } else {
        v10 = (void *)v4->f0x138_64;
        if (v10 != NULL) {
            v11 = *(ptr_u *)v10;
            v9 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v11, 1))(v10, v11, 0.0));
        }
        v12 = v4->f0x130_f32;
        v4->f0x130_f32 = f32_fma(v9, v4->f0x134_f32 - v12, v12);
    }
    v4->f0x134_32 = 0;
    v4->f0x140_64 = 0x42b4000000000000;
    v13 = v4->f0x298_f32;
    if (!(v13 >= 0.0f)) {
        v4->f0x288_32 = v2;
        v14 = 0;
    } else {
        v15 = (void *)v4->f0x290_64;
        if (v15 != NULL) {
            v16 = *(ptr_u *)v15;
            v13 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v16, 1))(v15, v16, 0.0));
        }
        v17 = v4->f0x288_f32;
        v4->f0x288_f32 = f32_fma(v13, v4->f0x28c_f32 - v17, v17);
        v14 = (uint128_t)as_u32(v17);
    }
    v4->f0x28c_32 = v2;
    v4->f0x298_32 = 0;
    v4->f0x29c_32 = as_u32(a2);
    v4->f0xfc_32 = 0x3f000000;
    v18 = v4->f0x158_f32;
    if (!(v18 >= 0.0f)) {
        v4->f0x148_32 = 0;
    } else {
        v19 = (void *)v4->f0x150_64;
        if (v19 != NULL) {
            v20 = *(ptr_u *)v19;
            v18 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v20, 1))(v19, v20, v14));
        }
        v21 = v4->f0x148_f32;
        v22 = f32_fma(v18, v4->f0x14c_f32 - v21, v21);
        v4->f0x148_f32 = v22;
        v14 = (uint128_t)as_u32(v22);
    }
    v4->f0x14c_32 = 0;
    v4->f0x158_64 = 0x42b4000000000000;
    v4->f0x174_32 = 0x40800000;
    v23 = v4->f0x170_f32;
    if (!(v23 >= 0.0f)) {
        v4->f0x160_32 = v1;
    } else {
        v24 = (void *)v4->f0x168_64;
        if (v24 != NULL) {
            v25 = *(ptr_u *)v24;
            v23 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v25, 1))(v24, v25, v14));
        }
        v26 = v4->f0x160_f32;
        v27 = f32_fma(v23, v4->f0x164_f32 - v26, v26);
        v4->f0x160_f32 = v27;
        v14 = (uint128_t)as_u32(v27);
    }
    v4->f0x164_32 = v1;
    v4->f0x170_32 = 0;
    v4->f0x18c_32 = 0x40800000;
    v28 = v4->f0x188_f32;
    if (!(v28 >= 0.0f)) {
        v4->f0x178_32 = v1;
    } else {
        v29 = (void *)v4->f0x180_64;
        if (__builtin_expect(!!(v29 != NULL), 0)) {
            v30 = *(ptr_u *)v29;
            v28 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v30, 1))(v29, v30, v14));
        }
        v31 = v4->f0x178_f32;
        v32 = f32_fma(v28, v4->f0x17c_f32 - v31, v31);
        v4->f0x178_f32 = v32;
        v14 = (uint128_t)as_u32(v32);
    }
    v4->f0x17c_32 = v1;
    v4->f0x188_32 = 0;
    v33 = v4->f0x1a0_f32;
    if (!(v33 >= 0.0f)) {
        v4->f0x190_32 = v1;
    } else {
        v34 = (void *)v4->f0x198_64;
        if (v34 != NULL) {
            v35 = *(ptr_u *)v34;
            v33 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v35, 1))(v34, v35, v14));
        }
        v36 = v4->f0x190_f32;
        v37 = f32_fma(v33, v4->f0x194_f32 - v36, v36);
        v4->f0x190_f32 = v37;
        v14 = (uint128_t)as_u32(v37);
    }
    v4->f0x194_32 = v1;
    v4->f0x1a0_64 = 0x4080000000000000;
    v38 = v4->f0x1b8_f32;
    if (!(v38 >= 0.0f)) {
        v4->f0x1a8_32 = v1;
    } else {
        v39 = (void *)v4->f0x1b0_64;
        if (v39 != NULL) {
            v40 = *(ptr_u *)v39;
            v38 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v40, 1))(v39, v40, v14));
        }
        v41 = v4->f0x1a8_f32;
        v42 = f32_fma(v38, v4->f0x1ac_f32 - v41, v41);
        v4->f0x1a8_f32 = v42;
        v14 = (uint128_t)as_u32(v42);
    }
    v4->f0x1ac_32 = v1;
    v4->f0x1b8_64 = 0x4080000000000000;
    v43 = (struct s_141c51380_33 *)a1->f0x8_64;
    v44 = v4->f0x1d0_f32;
    v45 = v43->f0xa0_32;
    if (!(v44 >= 0.0f)) {
        v4->f0x1c0_32 = v45;
    } else {
        v46 = (void *)v4->f0x1c8_64;
        if (v46 != NULL) {
            v47 = *(ptr_u *)v46;
            v44 = as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v47, 1))(v46, v47, v14));
            v43 = (struct s_141c51380_33 *)a1->f0x8_64;
        }
        v48 = v4->f0x1c0_f32;
        v4->f0x1c0_f32 = f32_fma(v44, v4->f0x1c4_f32 - v48, v48);
    }
    v4->f0x1c4_32 = v45;
    v4->f0x1d0_32 = 0;
    v4->f0x1d4_32 = v43->f0x94_32;
    return;
}

void sub_141c518e0(struct class_146697e90 *a1, struct class_146696f80 *a2)
{
    uint128_t v1, v2, v3, v4, v12, v14, v16, v17, v18, v19, v20, v21, v25, v46, v103, v106, v107, v109,
        v110, v112, v113, v115, v116, v117, v118, v119, v121, v122, v123, v124, v126, v129, v130, v137;
    void *v5, *v15, *v22, *v24, *v26, *v28, *v29, *v31, *v34, *v35, *v36, *v38, *v41, *v42, *v43, *v45,
        *v50, *v54, *v58, *v62, *v66, *v70, *v74, *v78, *v85, *v90, *v94, *v96, *v99, *v102, *v127, *v128,
        *v131, *v133, *v136;
    uint64_t v6, v9, v13, v27, v108, v120;
    uint8_t v7, v8;
    uint32_t v10, v84, v89, v98, v105;
    struct s_141c518e0_35 *v11;
    float v23, v30, v32, v33, v37, v39, v40, v44, v47, v48, v49, v51, v52, v53, v55, v56, v57, v59, v60,
        v61, v63, v64, v65, v67, v68, v69, v71, v72, v73, v75, v76, v77, v79, v80, v83, v86, v87, v88,
        v91, v92, v93, v95, v97, v100, v101, v104, v111, v114, v125, v132, v134, v135, v138;
    struct s_141c518e0_36 *v81;
    struct s_141c518e0_37 *v82;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[48];
    uint8_t local_170[16];
    uint128_t local_158;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[64];

    ((struct class_146696f80 *)(a2))->sub_141c50420(local_128);
    v1 = *(uint128_t *)local_128;
    v2 = *(uint128_t *)&local_128[16];
    v3 = *(uint128_t *)&local_128[32];
    v4 = *(uint128_t *)&local_128[48];
    v5 = ((char *)((void *)a1)) + 160;
    local_1c0 = (uint64_t)a1 + 304;
    local_1c8 = (uint64_t)a1 + 352;
    local_1d0 = (uint64_t)a1 + 624;
    v6 = 0;
    v7 = 1;
    for (;;) {
        v8 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + v6 + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_1b8))->ctor_2(a2, v8, (uint32_t)v6);
        *(ptr_u *)local_1b8 = (void *)&g_14669b070;
        v9 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_1b8[8] + 0x3b30) + 8))));
        v10 = *(uint32_u *)(v9 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_1b8, 1))(local_1b8)   << 2) + 108);
        v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1b8[8]));
        if (__builtin_expect(!!(v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))), 0)) {
            v12 = 0;
        } else {
            v13 = VCALL(v11, 30)(v11, v10);
            VCALL(v11, 33)(v11, (uint32_t)v13, local_1b8);
            v12 = *(uint128_t *)&local_1b8[16];
        }
        v14 = v_fsub32x4(v12, v4);
        v15 = ((char *)(v5)) + v6 * 48;
        v16 = v_shuffle32x4(v_fmul32x4(v1, v14), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v2, v14), 0, 0, 1, 2, 7);
        v18 = v_shuffle32x4(v_fmul32x4(v3, v14), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
        v22 = ((char *)(v15)) + 40;
        v23 = *(float_u *)v22;
        if (v23 >= 0.0f) {
            v24 = *(ptr_u *)(((char *)(v15)) + 32);
            if (v24 != NULL) {
                v23 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24, v23, v17));
            }
            v25 = *(uint128_t *)v15;
            v17 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)(v15)) + 16), v25), v25);
            *(uint128_t *)v15 = v17;
        } else {
            *(uint128_t *)v15 = v21;
        }
        v26 = (void *)local_1c0;
        *(uint128_t *)(((char *)(v15)) + 16) = v21;
        *(uint32_u *)v22 = 0;
        v27 = v6 * 24;
        v28 = ((char *)(v26)) + v27;
        v29 = ((char *)(v28)) + 16;
        v30 = *(float_u *)v29;
        if (v30 >= 0.0f) {
            v31 = *(ptr_u *)(((char *)(v28)) + 8);
            if (v31 != NULL) {
                v30 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v31, 1))(v31, v30, v17));
            }
            v32 = *(float_u *)v28;
            v33 = f32_fma(v30, *(float_u *)(((char *)(v28)) + 4) - v32, v32);
            *(float_u *)v28 = v33;
            v17 = (uint128_t)as_u32(v33);
        } else {
            *(uint32_u *)v28 = 0;
        }
        v34 = (void *)local_1c8;
        *(uint32_u *)(((char *)(v28)) + 4) = 0;
        *(uint32_u *)v29 = 0;
        v35 = ((char *)(v34)) + v27;
        v36 = ((char *)(v35)) + 16;
        v37 = *(float_u *)v36;
        if (v37 >= 0.0f) {
            v38 = *(ptr_u *)(((char *)(v35)) + 8);
            if (v38 != NULL) {
                v37 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v38, 1))(v38, v37, v17));
            }
            v39 = *(float_u *)v35;
            v40 = f32_fma(v37, *(float_u *)(((char *)(v35)) + 4) - v39, v39);
            *(float_u *)v35 = v40;
            v17 = (uint128_t)as_u32(v40);
        } else {
            *(uint32_u *)v35 = 0;
        }
        v41 = (void *)local_1d0;
        *(uint32_u *)(((char *)(v35)) + 4) = 0;
        *(uint32_u *)v36 = 0;
        v42 = ((char *)(v41)) + v27;
        v43 = ((char *)(v42)) + 16;
        v44 = *(float_u *)v43;
        if (v44 >= 0.0f) {
            v45 = *(ptr_u *)(((char *)(v42)) + 8);
            if (v45 == NULL) {
                v46 = (uint128_t)as_u32(v44);
            } else {
                v46 = VCALL(v45, 1)(v45, v44, v17);
            }
            v47 = *(float_u *)v42;
            v48 = f32_fma(as_f32((uint32_t)v46), *(float_u *)(((char *)(v42)) + 4) - v47, v47);
            *(float_u *)v42 = v48;
            v17 = (uint128_t)as_u32(v48);
        } else {
            *(uint32_u *)v42 = 0;
        }
        *(uint32_u *)(((char *)(v42)) + 4) = 0;
        *(uint32_u *)v43 = 0;
        if (__builtin_expect(!!((v7 & 1) != 0), 0)) {
            v6 = 1;
            v7 = 0;
        } else {
            break;
        }
    }
    v49 = a1->f0x110_f32;
    if (__builtin_expect(!!(v49 >= 0.0f), 0)) {
        v50 = (void *)a1->f0x108_64;
        if (v50 != NULL) {
            v49 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v50, 1))(v50, v49, v17));
        }
        v51 = a1->f0x100_f32;
        v52 = f32_fma(v49, a1->f0x104_f32 - v51, v51);
        a1->f0x100_f32 = v52;
        v17 = (uint128_t)as_u32(v52);
    } else {
        a1->f0x100_32 = 0x3f800000;
    }
    a1->f0x104_32 = 0x3f800000;
    a1->f0x110_32 = 0;
    v53 = a1->f0x128_f32;
    if (__builtin_expect(!!(v53 >= 0.0f), 0)) {
        v54 = (void *)a1->f0x120_64;
        if (v54 != NULL) {
            v53 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v54, 1))(v54, v53, v17));
        }
        v55 = a1->f0x118_f32;
        v56 = f32_fma(v53, a1->f0x11c_f32 - v55, v55);
        a1->f0x118_f32 = v56;
        v17 = (uint128_t)as_u32(v56);
    } else {
        a1->f0x118_32 = 0x3f59999a;
    }
    a1->f0x11c_32 = 0x3f59999a;
    a1->f0x128_32 = 0;
    v57 = a1->f0x1a0_f32;
    if (__builtin_expect(!!(v57 >= 0.0f), 0)) {
        v58 = (void *)a1->f0x198_64;
        if (v58 != NULL) {
            v57 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v58, 1))(v58, v57, v17));
        }
        v59 = a1->f0x190_f32;
        v60 = f32_fma(v57, a1->f0x194_f32 - v59, v59);
        a1->f0x190_f32 = v60;
        v17 = (uint128_t)as_u32(v60);
    } else {
        a1->f0x190_32 = 0;
    }
    a1->f0x194_32 = 0;
    a1->f0x1a0_32 = 0;
    v61 = a1->f0x1b8_f32;
    if (__builtin_expect(!!(v61 >= 0.0f), 0)) {
        v62 = (void *)a1->f0x1b0_64;
        if (v62 != NULL) {
            v61 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v62, 1))(v62, v61, v17));
        }
        v63 = a1->f0x1a8_f32;
        v64 = f32_fma(v61, a1->f0x1ac_f32 - v63, v63);
        a1->f0x1a8_f32 = v64;
        v17 = (uint128_t)as_u32(v64);
    } else {
        a1->f0x1a8_32 = 0;
    }
    a1->f0x1ac_32 = 0;
    a1->f0x1b8_32 = 0;
    v65 = a1->f0x1e8_f32;
    if (__builtin_expect(!!(v65 >= 0.0f), 0)) {
        v66 = (void *)a1->f0x1e0_64;
        if (v66 != NULL) {
            v65 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v66, 1))(v66, v65, v17));
        }
        v67 = a1->f0x1d8_f32;
        v68 = f32_fma(v65, a1->f0x1dc_f32 - v67, v67);
        a1->f0x1d8_f32 = v68;
        v17 = (uint128_t)as_u32(v68);
    } else {
        a1->f0x1d8_32 = 0;
    }
    a1->f0x1dc_32 = 0;
    a1->f0x1e8_32 = 0;
    v69 = a1->f0x2e0_f32;
    if (__builtin_expect(!!(v69 >= 0.0f), 0)) {
        v70 = (void *)a1->f0x2d8_64;
        if (v70 != NULL) {
            v69 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v70, 1))(v70, v69, v17));
        }
        v71 = a1->f0x2d0_f32;
        v72 = f32_fma(v69, a1->f0x2d4_f32 - v71, v71);
        a1->f0x2d0_f32 = v72;
        v17 = (uint128_t)as_u32(v72);
    } else {
        a1->f0x2d0_32 = 0x3f800000;
    }
    a1->f0x2d4_32 = 0x3f800000;
    a1->f0x2e0_32 = 0;
    v73 = a1->f0x310_f32;
    if (__builtin_expect(!!(v73 >= 0.0f), 0)) {
        v74 = (void *)a1->f0x308_64;
        if (v74 != NULL) {
            v73 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v74, 1))(v74, v73, v17));
        }
        v75 = a1->f0x300_f32;
        v76 = f32_fma(v73, a1->f0x304_f32 - v75, v75);
        a1->f0x300_f32 = v76;
        v17 = (uint128_t)as_u32(v76);
    } else {
        a1->f0x300_32 = 0x3f800000;
    }
    a1->f0x304_32 = 0x3f800000;
    a1->f0x310_32 = 0;
    v77 = a1->f0x2f8_f32;
    if (__builtin_expect(!!(v77 >= 0.0f), 0)) {
        v78 = (void *)a1->f0x2f0_64;
        if (v78 != NULL) {
            v77 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v78, 1))(v78, v77, v17));
        }
        v79 = a1->f0x2e8_f32;
        v80 = f32_fma(v77, a1->f0x2ec_f32 - v79, v79);
        a1->f0x2e8_f32 = v80;
        v17 = (uint128_t)as_u32(v80);
    } else {
        a1->f0x2e8_32 = 0x3f800000;
    }
    a1->f0x2ec_32 = 0x3f800000;
    a1->f0x2f8_32 = 0;
    v81 = (struct s_141c518e0_36 *)a1->f0x20_64;
    v82 = (struct s_141c518e0_37 *)sub_141c52650(a1);
    v83 = a1->f0x358_f32;
    v84 = v82->f0x14_32;
    if (__builtin_expect(!!(v83 >= 0.0f), 0)) {
        v85 = (void *)a1->f0x350_64;
        if (v85 != NULL) {
            v83 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v85, 1))(v85, v83, v17));
        }
        v86 = a1->f0x348_f32;
        v87 = f32_fma(v83, a1->f0x34c_f32 - v86, v86);
        a1->f0x348_f32 = v87;
        v17 = (uint128_t)as_u32(v87);
    } else {
        a1->f0x348_32 = v84;
    }
    a1->f0x34c_32 = v84;
    a1->f0x358_32 = 0;
    v88 = a1->f0x340_f32;
    v89 = v82->f0x1c_32;
    if (__builtin_expect(!!(v88 >= 0.0f), 0)) {
        v90 = (void *)a1->f0x338_64;
        if (v90 != NULL) {
            v88 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v90, 1))(v90, v88, v17));
        }
        v91 = a1->f0x330_f32;
        v92 = f32_fma(v88, a1->f0x334_f32 - v91, v91);
        a1->f0x330_f32 = v92;
        v17 = (uint128_t)as_u32(v92);
    } else {
        a1->f0x330_32 = v89;
    }
    a1->f0x334_32 = v89;
    a1->f0x340_32 = 0;
    v93 = a1->f0x328_f32;
    if (__builtin_expect(!!(v93 >= 0.0f), 0)) {
        v94 = (void *)a1->f0x320_64;
        if (v94 != NULL) {
            v93 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v94, 1))(v94, v93, v17));
        }
        v95 = a1->f0x318_f32;
        a1->f0x318_f32 = f32_fma(v93, a1->f0x31c_f32 - v95, v95);
    } else {
        a1->f0x318_32 = 0x3f000000;
    }
    a1->f0x31c_32 = 0x3f000000;
    a1->f0x328_32 = 0;
    v96 = ((char *)((void *)a1)) + 864;
    if (__builtin_expect(!!(a1->f0x388_f32 >= 0.0f), 0)) {
        sub_141b030b0(((struct s_141b030b0_0 *)(v96)), local_1b8);
        *(uint128_t *)v96 = *(uint128_t *)local_1b8;
    } else {
        *(uint64_u *)v96 = 0;
        *(uint64_u *)(((char *)(v96)) + 8) = 0x3f80000000000000;
    }
    *(uint64_u *)(((char *)((void *)a1)) + 880) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 888) = 0x3f80000000000000;
    a1->f0x388_32 = 0;
    v97 = a1->f0x1d0_f32;
    v98 = v81->f0x130_32;
    if (__builtin_expect(!!(v97 >= 0.0f), 0)) {
        v99 = (void *)a1->f0x1c8_64;
        if (v99 != NULL) {
            v97 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v99, 1))(v99));
        }
        v100 = a1->f0x1c0_f32;
        a1->f0x1c0_f32 = f32_fma(v97, a1->f0x1c4_f32 - v100, v100);
    } else {
        a1->f0x1c0_32 = v98;
    }
    a1->f0x1c4_32 = v98;
    a1->f0x1d0_32 = 0;
    v101 = a1->f0x200_f32;
    if (__builtin_expect(!!(v101 >= 0.0f), 0)) {
        v102 = (void *)a1->f0x1f8_64;
        if (v102 == NULL) {
            v103 = (uint128_t)as_u32(v101);
        } else {
            v103 = VCALL(v102, 1)(v102);
        }
        v104 = a1->f0x1f0_f32;
        a1->f0x1f0_f32 = f32_fma(as_f32((uint32_t)v103), a1->f0x1f4_f32 - v104, v104);
    } else {
        a1->f0x1f0_32 = 0;
    }
    a1->f0x1f4_32 = 0;
    a1->f0x200_32 = 0;
    v105 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(a2, v105, ((struct s_14031f560_33 *)(local_170)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_170)), *(uint64_u *)&local_170[8], ((struct s_14029a420_1 *)(local_1b8)));
    v106 = *(uint128_t *)&local_1b8[32];
    if (v105 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v107 = u128(0x3f80000000000000, 0x0);
    } else {
        v108 = a2->vt->vf30(a2, v105);
        a2->vt->vf33(a2, (uint32_t)v108, local_1b8);
        v107 = *(uint128_t *)local_1b8;
    }
    v109 = v_shuffle32x4(v107, v107, 1, 2, 4, 7);
    v110 = v_shuffle32x4(v107, v107, 2, 0, 5, 7);
    v111 = v81->f0x808_f32 * a1->f0x520_f32;
    v112 = v_fmuladd32x4(v110, v_shuffle32x4(v106, v106, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v109, v_shuffle32x4(v106, v106, 2, 0, 5, 7))));
    v113 = v_fadd32x4(v112, v112);
    v114 = v81->f0x80c_f32;
    v115 = (uint128_t)as_u32(v114) ^ u128(0x8000000080000000, 0x8000000080000000);
    v116 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v111 < as_f32((uint32_t)v115)), v115, (uint128_t)as_u32(f32_min_x86(v114, v111)));
    sub_1415d4170(((struct class_146699020 *)(a2)), local_148);
    sub_1451e9330(a2, v105, ((struct s_14031f560_33 *)(local_170)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_170)), *(uint64_u *)&local_170[8], ((struct s_14029a420_1 *)(local_1b8)));
    v117 = *(uint128_t *)&local_1b8[16];
    v118 = v117 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v105 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v119 = u128(0x3f80000000000000, 0x0);
    } else {
        v120 = a2->vt->vf30(a2, v105);
        a2->vt->vf33(a2, (uint32_t)v120, local_1b8);
        v119 = *(uint128_t *)local_1b8;
    }
    v121 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
    v122 = v_fneg32x4(v_shuffle32x4(v119, v119, 2, 0, 5, 7));
    v123 = v_fmuladd32x4(v122, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v121, v_shuffle32x4(v118, v118, 2, 0, 5, 7)));
    v124 = v_fadd32x4(v123, v123);
    local_158 = v_fadd32x4(v_fmuladd32x4(v122, v_shuffle32x4(v124, v124, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 0, 5, 7), v121)), v_fmuladd32x4(v124, v_shuffle32x4(v119, v119, 3, 3, 7, 7), v_fneg32x4(v117)));
    sub_141c50750(&local_138, a2, &local_158, 0.0, ((uint64_t)(local_148)), (uint32_t)v116);
    v125 = a1->f0x238_f32;
    v126 = local_138;
    if (__builtin_expect(!!(v125 >= 0.0f), 0)) {
        v127 = (void *)a1->f0x230_64;
        if (v127 != NULL) {
            v125 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v127, 1))(v127));
        }
        v128 = ((char *)((void *)a1)) + 528;
        v129 = *(uint128_t *)v128;
        *(uint128_t *)v128 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v125), (uint128_t)as_u32(v125), 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 544), v129), v129);
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 528) = v126;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 544) = v126;
    a1->f0x238_32 = 0;
    v130 = v_fadd32x4(v_fmuladd32x4(v113, v_shuffle32x4(v107, v107, 3, 3, 7, 7), v_fneg32x4(v106)), v_fmuladd32x4(v_fneg32x4(v110), v_shuffle32x4(v113, v113, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 0, 5, 7), v109)));
    v131 = ((char *)((void *)a1)) + 576;
    if (__builtin_expect(!!(a1->f0x268_f32 >= 0.0f), 0)) {
        sub_141625b40(((struct s_14017f470_34 *)(v131)), local_1b8);
        *(uint128_t *)v131 = *(uint128_t *)local_1b8;
    } else {
        *(uint128_t *)v131 = v130;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 592) = v130;
    a1->f0x268_32 = 0;
    v132 = a1->f0x2b0_f32;
    if (__builtin_expect(!!(v132 >= 0.0f), 0)) {
        v133 = (void *)a1->f0x2a8_64;
        if (v133 != NULL) {
            v132 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v133, 1))(v133));
        }
        v134 = a1->f0x2a0_f32;
        a1->f0x2a0_f32 = f32_fma(v132, a1->f0x2a4_f32 - v134, v134);
    } else {
        a1->f0x2a0_32 = 0;
    }
    a1->f0x2a4_32 = 0;
    a1->f0x2b0_32 = 0;
    v135 = a1->f0x2c8_f32;
    if (__builtin_expect(!!(v135 >= 0.0f), 0)) {
        v136 = (void *)a1->f0x2c0_64;
        if (v136 == NULL) {
            v137 = (uint128_t)as_u32(v135);
        } else {
            v137 = VCALL(v136, 1)(v136);
        }
        v138 = a1->f0x2b8_f32;
        a1->f0x2b8_f32 = f32_fma(as_f32((uint32_t)v137), a1->f0x2bc_f32 - v138, v138);
    } else {
        a1->f0x2b8_32 = 0;
    }
    a1->f0x2bc_32 = 0;
    a1->f0x2c8_32 = 0;
    a1->f0x3a8_64 = 0;
    a1->f0x3b0_32 = 0;
    a1->f0x56c_8 = a1->f0x56c_8 | 1;
    return;
}

void *sub_141c52650(struct class_146697e90 *a1)
{
    void *v1;

    if ((a1->f0x569_8 & 0x10) != 0) {
        return (void *)(a1->f0x20_64 + 720);
    }
    v1 = (void *)a1->f0x20_64;
    if (a1->f0x574_8 != 1) {
        return ((char *)(v1)) + 352;
    }
    return ((char *)(v1)) + 720;
}

void sub_141c52680(struct class_146697e90 *a1, struct class_146696f80 *a2)
{
    struct s_14003bdc0_0 *v1;
    struct s_141c52680_33 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v27, v28, v30, v31, v32, v33,
        v34, v35, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v83, v84, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v115, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v132, v133, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v156, v162, v166, v167, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212;
    struct s_141c52680_36 *v4;
    float v17, v18, v19, v79, v80, v81, v82, v93, v117, v165, v168;
    void *v20, *v36, *v87, *v88, *v90;
    struct s_141c52680_37 *v21;
    uint32_t v22, v26, v91, v112, v114, v131, v155, v161, v164, v173, v174, v179, v180, v214, v217;
    v256_t v23, v24, v25;
    uint64_t v29, v85, v92, v116, v134, v153, v157, v159, v163, v171, v177, v215;
    struct s_141c52680_42 *v38;
    struct s_141c52680_44 *v48;
    uint16_t v86;
    uint8_t v89, v152, v158;
    struct class_14669d580 *v110;
    struct class_1466978a0 *v111;
    struct s_141c52680_46 *v113;
    struct s_141c52680_56 *v154;
    struct s_141c52680_60 *v160;
    struct class_14669d560 *v169;
    struct class_1466978a0 *v170, *v172;
    struct class_14669b950 *v175;
    struct class_1466978a0 *v176, *v178;
    struct s_141c52680_50 *v181;
    struct class_1465e2900 *v213;
    struct s_141c52680_52 *v216;
    uint8_t local_3b8[160];
    uint8_t local_318[64];
    uint8_t local_2d8[28];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[12];
    uint8_t local_1f8[12];
    uint8_t local_1e8[216];
    uint8_t local_108[28];

    v1 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = (struct s_141c52680_33 *)a1->f0x20_64;
    a2->vt->vf22(a2, local_3b8);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
        v3 = *(uint128_t *)local_3b8;
    } else {
        v4 = (struct s_141c52680_36 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v5 = v4->f0x40_32;
        v6 = v4->f0x44_32;
        v7 = v4->f0x48_32;
        a2->vt->vf17(a2, local_1e8);
        v8 = *(uint128_t *)local_1e8;
        v9 = *(uint128_t *)&local_1e8[32];
        v10 = *(uint128_t *)&local_1e8[16];
        v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v11, v12, 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0))))), *(uint128_u *)local_3b8);
    }
    a2->vt->vf17(a2, local_1e8);
    v13 = (uint32_t)v3;
    v14 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)&local_1e8[16], v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_1e8))), 0, 0, 1, 6, 3);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v17) & as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17));
    v20 = ((char *)((void *)v2)) + (!(v19 > v2->f0x7d4_f32) ? (v19 > v2->f0x7d0_f32 ? (uint64_t)1424 : 1200) : 1648);
    *(uint128_t *)local_1e8 = *(uint128_t *)v20;
    v21 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v20)) + 16)));
    *(ptr_u *)&local_1e8[16] = v21;
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
    }
    *(v256_u *)&local_1e8[24] = *(v256_u *)(((char *)(v20)) + 24);
    *(v256_u *)&local_1e8[56] = *(v256_u *)(((char *)(v20)) + 56);
    v23 = *(v256_u *)(((char *)(v20)) + 88);
    v24 = *(v256_u *)(((char *)(v20)) + 120);
    v25 = *(v256_u *)(((char *)(v20)) + 152);
    *(v256_u *)&local_1e8[180] = *(v256_u *)(((char *)(v20)) + 180);
    *(v256_u *)&local_1e8[152] = v25;
    *(v256_u *)&local_1e8[120] = v24;
    *(v256_u *)&local_1e8[88] = v23;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_1e8[212] = *(uint32_u *)(((char *)(v20)) + 212);
    v26 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    sub_1451e9330(a2, v26, ((struct s_14031f560_33 *)(local_318)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_318)), *(uint64_u *)&local_318[8], ((struct s_14029a420_1 *)(local_3b8)));
    v27 = *(uint128_t *)&local_3b8[32];
    if (v26 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
        v28 = u128(0x3f80000000000000, 0x0);
    } else {
        v29 = a2->vt->vf30(a2, v26);
        a2->vt->vf33(a2, (uint32_t)v29, local_3b8);
        v28 = *(uint128_t *)local_3b8;
    }
    v30 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    v31 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v30, v_shuffle32x4(v27, v27, 2, 0, 5, 7))));
    v33 = v_fadd32x4(v32, v32);
    v34 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)), v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 3, 3, 7, 7), v_fneg32x4(v27)));
    a2->vt->vf17(a2, local_3b8);
    v35 = (uint32_t)v34;
    v36 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v37 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)&local_3b8[32], v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)&local_3b8[16], v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)local_3b8)));
    v38 = ((struct s_14026ae90_1 *)(*(ptr_u *)(((char *)(v36)) + ((uint64_t)*(uint8_t *)(((char *)(v36)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
    sub_14172aeb0(local_208, ((struct class_146696f80 *)(v38->f0x28_64)), ((void *)(v38->f0x30_64)));
    v39 = *(uint32_u *)local_208;
    v40 = *(uint32_u *)&local_208[4];
    v41 = *(uint32_u *)&local_208[8];
    a2->vt->vf17(a2, local_3b8);
    v42 = *(uint128_t *)local_3b8;
    v43 = *(uint128_t *)&local_3b8[32];
    v44 = *(uint128_t *)&local_3b8[16];
    v45 = v_shuffle32x4(v42, v43, 0, 4, 1, 5);
    v46 = v_shuffle32x4(v44, 0, 0, 4, 1, 5);
    a2->vt->vf22(a2, local_318);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
        v47 = *(uint128_t *)local_318;
    } else {
        v48 = (struct s_141c52680_44 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v49 = v48->f0x40_32;
        v50 = v48->f0x44_32;
        v51 = v48->f0x48_32;
        a2->vt->vf17(a2, local_3b8);
        v52 = *(uint128_t *)&local_3b8[16];
        v53 = *(uint128_t *)local_3b8;
        v54 = *(uint128_t *)&local_3b8[32];
        v55 = v_shuffle32x4(v53, v54, 0, 4, 1, 5);
        v56 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
        v47 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v55, v56, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v55, v56, 0, 4, 1, 5))))), *(uint128_u *)local_318);
    }
    a2->vt->vf18(a2, &local_218, 1);
    v57 = local_218;
    local_278 = v57;
    local_288 = v47;
    local_298 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_shuffle32x4(v44, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v45, v46, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v45, v46, 0, 4, 1, 5), v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    sub_141b09ed0(local_1f8, &local_278, &local_288, &local_298);
    v58 = *(uint32_u *)local_1f8;
    v59 = *(uint32_u *)&local_1f8[4];
    v60 = *(uint32_u *)&local_1f8[8];
    a2->vt->vf17(a2, local_3b8);
    v61 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)&local_3b8[32], v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)&local_3b8[16], v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)local_3b8))), 0, 0, 1, 6, 3);
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
    v67 = v_fmul32x4(v66, v37);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > 0.3f)), 0)) {
        v66 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v68 = v_fmul32x4(v66, v66);
    v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = rsqrtps(v70);
    v72 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v70), v_fmul32x4(v66, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71)), 0x3f800000);
    v73 = (uint32_t)v72;
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = rcpps(v74);
    v76 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v75, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))), v75, v75), v_shuffle32x4(v72, v72, 1, 1, 5, 5));
    v77 = rcpps(v76);
    v78 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v79 = as_f32((uint32_t)v_select32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77)), v76));
    v80 = v79 * v79;
    v81 = v80 * v80;
    v82 = f32_fma(v81 * v81 * v79, f32_fma(v80, f32_fma(v80, f32_fma(v80, f32_fma(v80, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v80 * v79, f32_fma(v80, f32_fma(v80, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v78 & (((uint32_t)v76 & 0x80000000) | 0x3fc90fdb)) + v79));
    v83 = v_shuffle32x4(v72, v72, 1, 1, 3, 3);
    *(uint32_u *)&local_1e8[92] = v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v83)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v82 + as_f32((uint32_t)v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v82), 0, 32)));
    *(uint64_u *)&local_1e8[172] = v_fmin_x86_32x4(v_fmax_x86_32x4((uint128_t)*(uint64_u *)&local_1e8[172], 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v84 = (uint128_t)as_u32(a1->f0x55c_f32 * 0.017453292f);
    local_228 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v85 = VCALL(a2, 64)(a2, &local_228);
    v86 = a1->f0x568_32;
    v87 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v88 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v87)) + ((uint64_t)*(uint8_t *)(((char *)(v87)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v88, 31))(v88)   == 0), 1)) {
        if (__builtin_expect(!!(((uint8_t)v85 | ((uint8_t (*)(FD_ANYARGS))VCALL(v88, 35))(v88)) == 0 && v2->f0x7e9_8 == 0 && (v2->f0x7e8_8 != 1 || (a1->f0x56d_8 & 0x40) == 0)), 0)) {
            if (!((v86 >> 12) & 1)) {
                v89 = a1->f0x574_8;
                *(ptr_u *)local_3b8 = local_1e8;
                *(uint64_u *)&local_3b8[20] = 0x3f8000003e4ccccd;
                *(uint8_t *)&local_3b8[29] = 0;
                v90 = ((char *)((void *)v2)) + (v89 != 0 ? (uint64_t)720 : 352);
                *(uint32_u *)&local_3b8[8] = *(uint32_u *)(((char *)(v90)) + 36);
                *(uint32_u *)&local_3b8[12] = *(uint32_u *)(((char *)(v90)) + 296);
                *(uint32_u *)&local_3b8[16] = *(uint32_u *)(((char *)(v90)) + 288);
                v91 = *(uint32_u *)(((char *)(v90)) + 328);
                *(uint32_u *)&local_3b8[32] = v91;
                v92 = *(uint64_u *)(((char *)(v90)) + 320);
                *(uint64_u *)&local_3b8[36] = v92;
                if (__builtin_expect(!!(v89 != 1), 0)) {
                    v93 = *(float_u *)(((char *)(v90)) + 8) * 0.017453292f;
                } else {
                    v93 = *(float_u *)(((char *)(v90)) + 12);
                }
                v94 = (uint128_t)as_u32(v93 * 0.31830987f);
                v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                v96 = (uint128_t)as_u32(v93 * 0.5f);
                v97 = v_ftosi_rtz32x4(v_fadd32x4(v95, (v95 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v98 = v_sitof32x4(v97);
                v99 = v_fmuladd32x4(v98, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v98, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v96, v96, 0, 0, 0, 0)));
                v100 = v_fmul32x4(v99, v99);
                v101 = v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v102 = v97 & u128(0x100000001, 0x100000001);
                v103 = v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v99);
                v104 = v_select32x4(v_eq32x4(v102, 0), v103, v101);
                v105 = v_select32x4(v_sub32x4(0, v102), v103, v101);
                v106 = v_eq32x4(v97 & u128(0x200000002, 0x200000002), 0);
                v107 = v_eq32x4(v106, v106);
                v108 = v_shuffle32x4(v_select32x4(v106, v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v97, v107) & u128(0x200000002, 0x200000002), 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, -1, -1, 5);
                *(uint128_t *)&local_3b8[48] = v108;
                v109 = v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(0, v107) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 0, -1, -1, 5);
                *(uint128_t *)&local_3b8[64] = v109;
                *(uint8_t *)&local_3b8[28] = 1;
                sub_141c53f60(local_2d8, *(uint32_u *)(a1->f0x20_64 + 24), 1, 0xa1d92518);
                v110 = (struct class_14669d580 *)sub_1407f2880(320);
                if (v110 != NULL) {
                    v110->vt = ((struct class_14669d580_vtbl *)((void *)&g_14669b8d0));
                    sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)v110)) + 16)), 0);
                    v110->vt = ((struct class_14669d580_vtbl *)((void *)&g_14669d580));
                    ((struct class_14669b8d0 *)(v110))->sub_141c53e30(((struct s_141c53e30_1 *)(local_3b8)));
                    v110->f0x118_32 = v91;
                    v110->f0x110_64 = v92;
                    *(uint128_t *)(((char *)((void *)v110)) + 288) = v108;
                    *(uint128_t *)(((char *)((void *)v110)) + 304) = v109;
                }
                v111 = (struct class_1466978a0 *)sub_1407f2880(48);
                if (__builtin_expect(!!(v111 == NULL), 0)) {
                    sub_145828ea0(local_318);
                } else {
                    v112 = *(uint32_u *)local_2d8;
                    ((struct class_1466950a0 *)((struct class_1466950a0 *)v111))->ctor();
                    v111->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
                    v111->f0x18_32 = v112;
                    v111->f0x20_64 = (uint64_t)v110;
                    v111->f0x28_8 = 0;
                    sub_1457ef990(local_318, v111);
                }
                v113 = (struct s_141c52680_46 *)a1->f0x4f8_64;
                a1->f0x4f8_64 = *(uint64_u *)local_318;
                if (__builtin_expect(!!(v113 != NULL), 0)) {
                    v114 = atomic_add32((uint64_t)&v113->f0x10_32, 0xffffffff);
                    if (v114 == 1) {
                        VCALL(v113, 0)(v113, 1);
                    }
                }
                sub_14003bd80(v1, 0xf8730de0, ((struct class_14667eb80 *)(a1->f0x4f8_64)));
                v115 = *(uint64_u *)(*(uint64_u *)(a1->f0x4f8_64 + 32) + 188);
                *(uint128_t *)(((char *)((void *)a1)) + 1280) = v_shuffle32x4(v115, v115, 0, 1, 4, 4);
                if (v2->f0x9d5_8 == 0) goto L_b53;
                goto L_b35;
            }
            *(ptr_u *)local_3b8 = local_1e8;
            *(uint8_t *)&local_3b8[29] = 0;
            *(uint64_u *)&local_3b8[20] = 0x3f8000003e4ccccd;
            *(uint64_u *)&local_3b8[80] = 0x3fb333333fbd70a4;
            *(uint32_u *)&local_3b8[88] = 1;
            *(uint8_t *)&local_3b8[96] = 0;
            *(uint64_u *)&local_3b8[112] = 0x3f80000000000000;
            *(uint64_u *)&local_3b8[120] = 0;
            *(uint128_t *)&local_3b8[128] = 0;
            *(uint64_u *)&local_3b8[144] = 0x3f80000000000000;
            *(uint64_u *)&local_3b8[152] = 0;
            v116 = a1->f0x574_8 != 0 ? (uint64_t)v2 + 720 : (uint64_t)v2 + 352;
            *(uint32_u *)&local_3b8[8] = *(uint32_u *)(v116 + 36);
            *(uint32_u *)&local_3b8[12] = v2->f0x818_32;
            *(uint32_u *)&local_3b8[16] = v2->f0x814_32;
            *(uint8_t *)&local_3b8[28] = 1;
            *(uint32_u *)&local_3b8[32] = *(uint32_u *)(v116 + 328);
            *(uint64_u *)&local_3b8[36] = *(uint64_u *)(v116 + 320);
            v117 = *(float_u *)(v116 + 12);
            v118 = (uint128_t)as_u32(v117 * 0.005555555f);
            v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
            v120 = (uint128_t)as_u32(v117 * 0.008726646f);
            v121 = v_ftosi_rtz32x4(v_fadd32x4(v119, (v119 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v122 = v_sitof32x4(v121);
            v123 = v_fmuladd32x4(v122, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v122, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v120, v120, 0, 0, 0, 0)));
            v124 = v_fmul32x4(v123, v123);
            v125 = v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v126 = v_fmuladd32x4(v_fmul32x4(v124, v123), v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v123);
            v127 = v121 & u128(0x100000001, 0x100000001);
            v128 = v_select32x4(v_eq32x4(v127, 0), v126, v125);
            v129 = v_select32x4(v_sub32x4(0, v127), v126, v125);
            v130 = v_eq32x4(v128, v128);
            *(uint128_t *)&local_3b8[48] = v_shuffle32x4(v_select32x4(v_eq32x4(v121 & u128(0x200000002, 0x200000002), 0), v128, v128 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v121, v130) & u128(0x200000002, 0x200000002), 0), v129, v129 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, -1, -1, 5);
            *(uint128_t *)&local_3b8[64] = v_shuffle32x4(0, v_select32x4(v_eq32x4(v_sub32x4(0, v130) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000)), 0, -1, -1, 5);
            *(uint32_u *)&local_3b8[92] = 0x1000101;
            v131 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
            sub_1451e9330(a2, v131, ((struct s_14031f560_33 *)(local_2d8)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_2d8)), *(uint64_u *)&local_2d8[8], ((struct s_14029a420_1 *)(local_318)));
            v132 = *(uint128_t *)&local_318[32];
            if (v131 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
                v133 = u128(0x3f80000000000000, 0x0);
            } else {
                v134 = a2->vt->vf30(a2, v131);
                a2->vt->vf33(a2, (uint32_t)v134, local_318);
                v133 = *(uint128_t *)local_318;
            }
            v135 = v_shuffle32x4(v133, v133, 1, 2, 4, 7);
            v136 = v_shuffle32x4(v133, v133, 2, 0, 5, 7);
            v137 = v_fmuladd32x4(v136, v_shuffle32x4(v132, v132, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v135, v_shuffle32x4(v132, v132, 2, 0, 5, 7))));
            v138 = v_fadd32x4(v137, v137);
            v139 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v136), v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7), v135)), v_fmuladd32x4(v138, v_shuffle32x4(v133, v133, 3, 3, 7, 7), v_fneg32x4(v132)));
            a2->vt->vf17(a2, local_318);
            v140 = (uint32_t)v139;
            v141 = v_fmuladd32x4(v_shuffle32x4(v139, v139, 2, 2, 6, 6), *(uint128_u *)&local_318[32], v_fmuladd32x4(v_shuffle32x4(v139, v139, 1, 1, 5, 5), *(uint128_u *)&local_318[16], v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), *(uint128_u *)local_318)));
            v142 = v_fmul32x4(v141, v141);
            v143 = (uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
            v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
            v145 = rsqrtps(v144);
            v146 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v144), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145), v141), 0x3f80000000000000);
            if (__builtin_expect(!!(v2->f0x810_8 == 1), 0)) {
                *(uint8_t *)&local_3b8[92] = 1;
                *(uint8_t *)&local_3b8[96] = 1;
                *(uint128_t *)&local_3b8[112] = v146;
                v147 = *(uint128_t *)(((char *)((void *)a1)) + 1248);
                v148 = v_fmul32x4(v147, v147);
                v149 = (uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
                v151 = rsqrtps(v150);
                *(uint128_t *)&local_3b8[144] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v150), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), v147), v146);
                v152 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_2d8))->ctor_2(a2, v152, 1);
                *(ptr_u *)local_2d8 = (void *)&g_14669b150;
                v153 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_2d8[8] + 0x3b30) + 8))));
                v154 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_2d8[8]));
                v155 = *(uint32_u *)(v153 + ((int64_t)*(int32_u *)&local_2d8[24] << 2) + 76);
                if (v155 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v154->f0x8_64)))) {
                    v156 = 0;
                } else {
                    v157 = VCALL(v154, 30)(v154, v155);
                    VCALL(v154, 33)(v154, (uint32_t)v157, local_318);
                    v156 = *(uint128_t *)&local_318[16];
                }
                v158 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, v158, 0);
                *(ptr_u *)local_108 = (void *)&g_14669b150;
                v159 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_108[8] + 0x3b30) + 8))));
                v160 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_108[8]));
                v161 = *(uint32_u *)(v159 + ((int64_t)*(int32_u *)&local_108[24] << 2) + 76);
                if (v161 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v160->f0x8_64)))) {
                    v162 = 0;
                } else {
                    v163 = VCALL(v160, 30)(v160, v161);
                    VCALL(v160, 33)(v160, (uint32_t)v163, local_318);
                    v162 = *(uint128_t *)&local_318[16];
                }
                *(uint128_t *)&local_3b8[128] = v_fsub32x4(v156, v162);
                v164 = 0;
            } else {
                *(uint8_t *)&local_3b8[92] = 0;
                *(uint128_t *)&local_3b8[112] = v146;
                *(uint128_t *)&local_3b8[144] = v146;
                *(uint64_u *)&local_3b8[128] = 0x3e99999a;
                *(uint64_u *)&local_3b8[136] = 0x3e99999a3e99999a;
                *(uint8_t *)&local_3b8[96] = 0;
                v165 = v2->f0x804_f32;
                v166 = (uint128_t)as_u32(v165) ^ u128(0x8000000080000000, 0x8000000080000000);
                v167 = (uint128_t)a1->f0x520_32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v168 = as_f32((uint32_t)v167) * v2->f0x800_f32;
                v164 = v_select32x4(insert128(v167, (uint32_t)-(int32_t)(v168 < as_f32((uint32_t)v166)), 0, 32), v166, (uint128_t)as_u32(f32_min_x86(v165, v168)));
            }
            *(uint32_u *)&local_3b8[80] = v164;
            sub_141c53f60(local_318, *(uint32_u *)(a1->f0x20_64 + 32), 5, 0xc6b252df);
            v169 = (struct class_14669d560 *)sub_1407f2880(400);
            if (v169 != NULL) {
                v169->vt = ((struct class_14669d560_vtbl *)((void *)&g_14669b8d0));
                sub_141623d50(((struct s_141623d50_0 *)(((char *)((void *)v169)) + 16)), 0);
                v169->vt = ((struct class_14669d560_vtbl *)((void *)&g_14669d560));
                ((struct class_14669d560 *)(v169))->sub_1459370b0(((struct s_1459370b0_1 *)(local_3b8)));
            }
            v170 = (struct class_1466978a0 *)sub_1407f2880(48);
            if (v170 == NULL) {
                v171 = 0xf8730de0;
                v172 = NULL;
            } else {
                v173 = *(uint32_u *)local_318;
                ((struct class_1466950a0 *)((struct class_1466950a0 *)v170))->ctor();
                v170->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
                v170->f0x18_32 = v173;
                v170->f0x20_64 = (uint64_t)v169;
                v170->f0x28_8 = 0;
                v171 = 0xf8730de0;
                v172 = v170;
            }
            sub_14003bd80(v1, v171, ((struct class_14667eb80 *)(v172)));
            v174 = atomic_add32((uint64_t)&v170->f0x10_32, 0xffffffff);
            if (__builtin_expect(!!(v174 == 1), 0)) {
                v170->vt->vf0_deleting_dtor(v170, 1);
            }
            if (v2->f0x9d5_8 != 0) goto L_b35;
            goto L_b34;
        }
    }
    sub_141c53f60(local_3b8, *(uint32_u *)(a1->f0x20_64 + 28), 3, 0x5a2b3ba9);
    v175 = (struct class_14669b950 *)sub_1407f2880(80);
    v175->vt = ((struct class_14669b950_vtbl *)((void *)&g_14669b950));
    sub_1411b3760(v175);
    v175->f0x40_8 = 1;
    v176 = (struct class_1466978a0 *)sub_1407f2880(48);
    if (__builtin_expect(!!(v176 == NULL), 1)) {
        v177 = 0xf8730de0;
        v178 = NULL;
    } else {
        v179 = *(uint32_u *)local_3b8;
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v176))->ctor();
        v176->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
        v176->f0x18_32 = v179;
        v176->f0x20_64 = (uint64_t)v175;
        v176->f0x28_8 = 0;
        v177 = 0xf8730de0;
        v178 = v176;
    }
    sub_14003bd80(v1, v177, ((struct class_14667eb80 *)(v178)));
    v180 = atomic_add32((uint64_t)&v176->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v180 == 1), 0)) {
        v176->vt->vf0_deleting_dtor(v176, 1);
    }
    a1->f0x56d_8 = a1->f0x56d_8 | 2;
    if (__builtin_expect(!!(v2->f0x9d5_8 == 0), 0)) {
        if (!((v86 >> 12) & 1)) goto L_b53;
    L_b34:
        if (v2->f0x9e0_8 != 1) goto L_b53;
    }
L_b35:
    v181 = ((struct s_1403ac1a0_36 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144)));
    if (__builtin_expect(!!(v181 != NULL), 0)) {
        a2->vt->vf19(a2, &local_238, 1);
        v182 = local_238;
        a2->vt->vf17(a2, local_3b8);
        v183 = *(uint128_t *)&local_3b8[16];
        v184 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v183, v_shuffle32x4(v183, *(uint128_u *)&local_3b8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v182);
        a2->vt->vf17(a2, local_318);
        v185 = *(uint128_t *)&local_318[48];
        v186 = (uint32_t)v184;
        v187 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v188 = v_fmuladd32x4(v_shuffle32x4(v184, v184, 2, 2, 6, 6), *(uint128_u *)&local_318[32], v_fmuladd32x4(v_shuffle32x4(v184, v184, 1, 1, 5, 5), *(uint128_u *)&local_318[16], v_fmuladd32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), *(uint128_u *)local_318, v185)));
        v189 = v_shuffle32x4(v188, v185, 0, 1, 2, 7);
        v190 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v187), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v187, v187), v189));
        v191 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v190));
        a2->vt->vf22(a2, &local_248);
        v192 = local_248;
        a2->vt->vf17(a2, local_3b8);
        v193 = *(uint128_t *)local_3b8;
        v194 = *(uint128_t *)&local_3b8[16];
        v195 = *(uint128_t *)&local_3b8[32];
        local_258 = v_shuffle32x4(v_shuffle32x4(v188, v_fmuladd32x4(v_fneg32x4(v190), u128(0x4200000042000000, 0x4200000042000000), v189), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v185), 0, 1, 2, 7);
        sub_141c540e0(v181->f0x338_64, local_3b8, &local_258);
        v196 = *(uint128_t *)local_3b8;
        v197 = v_shuffle32x4(v_fmul32x4(v196, v196), 0, 0, 1, 2, 7);
        v198 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7))) > 1.1920929e-7f) {
            v199 = (uint32_t)v192;
            local_2b8 = v196;
            local_2a8 = v_fadd32x4(v196, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v192, v192, 2, 2, 6, 6)), v195, v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v192, v192, 1, 1, 5, 5), v194, v_fmul32x4(v193, v_shuffle32x4(v199, v199, 0, 0, 0, 0))))));
            sub_14518c0a0(local_318, &local_2a8, &local_2b8);
            *(uint32_u *)&local_318[8] = 0;
            v200 = *(uint128_t *)local_318;
            v201 = v_shuffle32x4(v_fmul32x4(v196, v200), 0, 0, 1, 2, 7);
            v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v203 = *(uint32_u *)((v86 >> 12) & 1 ? (uint64_t)v2 + 2536 : (uint64_t)v2 + 2524);
                v204 = v_shuffle32x4(v203, v203, 0, 0, 0, 0);
                v205 = *(uint32_u *)((v86 >> 12) & 1 ? (uint64_t)v2 + 2532 : (uint64_t)v2 + 2520);
                v206 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
                v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                v209 = (uint128_t)as_u32(as_f32((uint32_t)v204) * as_f32((uint32_t)v204));
                v210 = rsqrtps(v208);
                v211 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v210, v210), v208), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v200);
                a2->vt->vf18(a2, &local_268, 1);
                v212 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v208), v_fmul32x4(v211, v204), v_select32x4(v_fcmp_olt32x4(v208, 0), v_fmul32x4(v211, 0), v200)), v_fmul32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), local_268));
                v213 = (struct class_1465e2900 *)sub_14166d960(((struct s_14036ec40_0 *)(a1)), 10, 0);
                v214 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
                *(ptr_u *)local_2d8 = a2;
                *(uint32_u *)&local_2d8[8] = v214;
                *(uint128_t *)(((char *)((void *)v213)) + 32) = 0;
                *(uint128_t *)(((char *)((void *)v213)) + 48) = v212;
                v213->f0x48_16 = 0;
                if (__builtin_expect(!!((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_2d8))) < 0), 0)) {
                    v215 = 26;
                } else {
                    v215 = a2->vt->vf52(a2, v214);
                }
                v213->f0x44_32 = v215;
                v213->f0x40_8 = 1;
            }
        }
    }
L_b53:
    v216 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_1e8[16]));
    if (v216 != NULL) {
        v217 = atomic_add32((uint64_t)&v216->f0x10_32, 0xffffffff);
        if (v217 == 1) {
            VCALL(v216, 0)(v216, 1);
        }
    }
    return;
}
