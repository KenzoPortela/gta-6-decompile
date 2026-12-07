#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d3110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d6540.h"
#include "americas/src/sub_story/game/physics/physics_14074b500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/audio/audio_14092d950.h"
#include "americas/src/sub_story/game/physics/physics_140bfca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/audio/audio_141046140.h"
#include "americas/src/sub_story/game/audio/audio_14213a9c0.h"
#include "americas/src/sub_story/game/scene/scene_142453020.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/audio/audio_144e53080.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/audio/audio_144fe7070.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1411d3110(void *a1, uint64_t a2)
{
    struct s_1411d3110_33 *v1;
    struct s_1411d3110_34 *v2;
    int32_t v3, v6, v42, v43;
    uint8_t v4, v57;
    uint32_t v5, v8, v10, v13, v14, v20, v28, v30, v36, v38, v44, v46, v51, v52, v53, v54, v55, v56, v66,
        v69, v71, v74, v79;
    uint64_t v7, v11, v12, v15, v23, v24, v31, v35, v37, v39, v40, v41, v48, v49, v50, v58, v67, v68,
        v86;
    void *v9, *v22, *v26, *v27, *v45, *v72, *v73, *v78;
    int16_t v16, v17, v18, v19;
    float v21, v33, v34;
    uint128_t v25, v29, v32, v47, v60, v61, v62, v63, v64, v75, v76, v77, v80, v81, v82, v83, v84, v85;
    struct s_1411d3110_36 *v59;
    struct s_1411d3110_37 *v65;
    struct s_1411d3110_38 *v70;
    uint8_t local_1d48[64];
    uint8_t local_1d08[32];
    uint32_t local_1ce4;
    uint8_t local_1ce0[16];
    uint128_t local_1ca8;
    uint128_t local_1c98;
    uint128_t local_1c88;
    uint128_t local_1c78;
    uint128_t local_1c68;
    uint128_t local_1c58;
    uint8_t local_1c48[16];
    uint8_t local_1c38[7056];

    __chkstk();
    v1 = (struct s_1411d3110_33 *)sub_144fe7070();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (0.0f >= *(float_u *)&g_14a1519f4) {
        v1 = *(ptr_u *)&g_14a04ec10;
        if (v1->f0x10_32 == 0) {
            return (uint64_t)v1;
        }
        return memset(*(uint64_u *)&g_14a15a2c0, (a2 & 0xffffffffffffff00) | 1, v1->f0xc_32);
    }
    if (*(uint8_t *)&g_14a210c78 == 1) {
        v1 = *(ptr_u *)&g_14a04ec10;
        if (v1->f0x10_32 == 0) {
            return (uint64_t)v1;
        }
        return memset(*(uint64_u *)&g_14a15a2c0, (a2 & 0xffffffffffffff00) | 1, v1->f0xc_32);
    }
    v2 = *(ptr_u *)&g_14a04ec10;
    v3 = v2->f0x10_32 - v2->f0xc_32 + 20;
    if (v3 >= 1) {
        v4 = *(uint8_t *)&g_14a210ca8;
        *(uint32_u *)local_1ce0 = 12;
        *(uint64_u *)local_1c48 = 441;
        if (v4 != 1) {
            v5 = *(uint32_u *)&g_14a14bfe8;
            v6 = v5 - 1;
            if (v6 < 0) {
                v7 = 0;
                v8 = v3;
            } else {
                *(uint32_u *)&local_1d48[40] = v5;
                *(uint32_u *)&local_1d48[44] = v3;
                *(uint64_u *)&local_1d48[48] = (uint64_t)(uint32_t)v6 + 1;
                v9 = (void *)&g_14a14bfec + ((uint64_t)(uint32_t)v6 << 2);
                v10 = 0xffffffff;
                v7 = 0;
                v11 = 0;
                v12 = (uint64_t)local_1c38;
                do {
                    v13 = *(uint32_u *)v9;
                    v14 = v13 >> 16;
                    v15 = sub_144e53110(v13);
                    v16 = -(uint16_t)v13;
                    v17 = v16 < 0 ? (uint16_t)v13 : (uint16_t)v16;
                    v18 = -(uint16_t)(v13 >> 16);
                    v19 = v18 < 0 ? (uint16_t)(v13 >> 16) : (uint16_t)v18;
                    v20 = (int16_t)(v19 <= v17 ? (uint32_t)(((uint64_t)v13 & 0xffffffffffff0000) | (uint16_t)v17) : (uint32_t)(((uint64_t)v14 & 0xffffffffffff0000) | (uint16_t)v19));
                    if (v10 != v20) {
                        *(uint32_u *)(local_1d48 + ((uint64_t)(uint32_t)v7 << 2) + 112) = v11;
                        v10 = v20;
                        v7 = (uint32_t)v7 + 1;
                    }
                    *(uint64_u *)(v12 - 8) = v15;
                    *(uint32_u *)v12 = v20;
                    v11 = v11 + 1;
                    v9 = v9 - 4;
                    v12 = v12 + 16;
                } while (*(uint64_u *)&local_1d48[48] != v11);
                v8 = *(uint32_u *)&local_1d48[44];
                *(uint32_u *)&local_1c48[4] = *(uint32_u *)&local_1d48[40];
            }
        } else {
            v21 = 0.5f * (1.0f / *(float_u *)&g_14a15dfc8);
            v22 = (void *)&g_14a04ec30;
            v23 = 0;
            do {
                v24 = 0;
                do {
                    v25 = *(uint32_u *)&g_14a151a68;
                    v26 = v22 + v24;
                    v27 = v26 + 16;
                    local_1c98 = v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)v27, 4, 5, 2, 3);
                    sub_144f1b410(local_1d08, &local_1c98);
                    v28 = *(uint32_u *)&local_1c48[4];
                    v29 = v_fsub32x4(*(uint128_t *)v27, *(uint128_u *)local_1d08);
                    v30 = v28 + 1;
                    *(uint32_u *)&local_1c48[4] = v30;
                    v31 = (uint64_t)&local_1c48[8] + ((uint64_t)v28 << 4);
                    *(ptr_u *)v31 = v26;
                    v32 = v_fmul32x4(v29, v29);
                    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
                    v34 = as_f32(rsqrtss(as_u32(v33)));
                    *(uint32_u *)(v31 + 8) = f32_to_i64_trunc(v21 * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33)));
                    v24 = v24 + 32;
                } while (v24 != 672);
                v22 = v22 + 672;
                v23 = v23 + 1;
            } while (v23 != 21);
            sub_142455720(&local_1c48[8], &local_1c48[8] + ((uint64_t)v30 << 4), v30);
            v35 = (uint64_t)local_1c38;
            v36 = 0xffffffff;
            v7 = 0;
            v37 = 0;
            do {
                v38 = *(uint32_u *)v35;
                if (v38 != v36) {
                    *(uint32_u *)(local_1d48 + ((uint64_t)(uint32_t)v7 << 2) + 112) = v37;
                    v36 = v38;
                    v7 = (uint32_t)v7 + 1;
                }
                v35 = v35 + 16;
                v37 = v37 + 1;
            } while (v37 != 441);
            v8 = v3;
        }
        v39 = (uint32_t)v7;
        *(uint32_u *)&local_1ce0[4] = v7 + 1;
        *(uint32_u *)(local_1d48 + (v39 << 2) + 112) = 441;
        v40 = 0;
        while (v39 != v40) {
            v41 = (uint64_t)local_1d48 + (v40 << 2);
            v42 = *(uint32_u *)(v41 + 112);
            v43 = *(uint32_u *)(v41 + 116);
            v40 = v40 + 1;
            if (v42 >= v43) continue;
            v44 = v42;
            for (;;) {
                v45 = *(ptr_u *)(&local_1c48[8] + ((uint64_t)v44 << 4));
                local_1c68 = *(uint128_t *)&g_14a151a60;
                if ((uint8_t)sub_14213a9c0(*(uint64_u *)v45, &local_1c68, local_1d08) != 0) {
                    if (v8 == 1) goto break_b30;
                    v8 = v8 - 1;
                }
                v46 = v44 + 1;
                if ((uint32_t)v43 == v46) break;
                v44 = v46;
            }
        }
    }
break_b30:
    if (*(int32_u *)&g_14a15dfe0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a15dfe0);
        if (*(uint32_u *)&g_14a15dfe0 == -1) {
            *(uint64_u *)&g_14a15dfd0 = 0x4280000042800000;
            *(uint64_u *)((void *)&g_14a15dfd0 + 8) = 0;
            sub_1455db934(&g_14a15dfe0);
        }
    }
    sub_144f8c5c0(local_1c48);
    v47 = *(uint128_t *)local_1c48;
    *(uint32_u *)local_1d08 = 0;
    local_1ce4 = 0;
    local_1c58 = v47;
    sub_14074b500(&local_1c58, 40.0f, local_1d08, &local_1ce4);
    v48 = sub_1405d6540();
    v49 = sub_1451ed070();
    sub_144da3570(local_1ce0);
    v50 = sub_144da3550(*(uint64_u *)&local_1ce0[8]);
    v51 = *(uint32_u *)local_1d08;
    v52 = local_1ce4;
    *(uint8_t *)&local_1d48[44] = v50;
    v53 = (v51 >> 1) & 0xffff;
    v54 = (v52 >> 1) & 0xffff;
    *(uint32_u *)&local_1d48[60] = v54;
    if (v53 > v54) {
        return v54;
    }
    v55 = v51 >> 17;
    v56 = v52 >> 17;
    *(uint32_u *)&local_1d48[56] = v55;
    if (v55 > v56) {
        return v54;
    }
    v57 = (uint8_t)v49 | (uint8_t)v48;
    v1 = (struct s_1411d3110_33 *)(uint64_t)v53;
    for (;;) {
        *(ptr_u *)&local_1d08[24] = v1;
        *(uint32_u *)&local_1d48[48] = (uint64_t)v1 << 1;
        v58 = *(uint32_u *)&local_1d48[56];
        for (;;) {
            v59 = (struct s_1411d3110_36 *)sub_144e530b0(((uint32_t)v58 << 17) | *(uint32_u *)&local_1d48[48] | 1);
            if (v59 == NULL) goto continue_b54;
            v60 = v59->f0x10_64;
            v61 = *(uint128_t *)&g_14a15dfd0;
            v62 = v_fsub32x4(v47, v_fmin_x86_32x4(v_fmax_x86_32x4(v47, v_fsub32x4(v60, v61)), v_fadd32x4(v60, v61)));
            v63 = v_fmul32x4(v62, v62);
            v64 = (uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x44c8000044c80000, 0x44c8000044c80000), v_shuffle32x4(v64, v64, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b54;
            v65 = (struct s_1411d3110_37 *)v59->f0x0_64;
            v66 = v65->f0x20c_32;
            if (v66 == 0) goto continue_b54;
            v67 = (uint64_t)v66 << 2;
            v68 = 0;
            do {
                v69 = *(uint32_u *)((void *)v65 + v68 + 528);
                if (*(uint8_t *)(*(uint64_u *)&g_14a15a2c0 + v69) != 0) goto continue_b53;
                v70 = *(ptr_u *)&g_14a04ec10;
                v71 = v69 & 0x1ffff;
                v72 = (void *)v70->f0x0_64;
                if (((v72 == NULL) | ((~*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) & v70->f0x30_32) != 0)) != 0) goto continue_b53;
                v73 = v72 + v71 * v70->f0x8_32;
                v74 = *(uint32_u *)(v73 + 3224);
                if (((v74 != 0) & v57) != 0) goto continue_b53;
                v75 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&g_14a15a2d8 + ((uint64_t)v69 << 4)), v47);
                v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x44c8000044c80000, 0x44c8000044c80000), v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b53;
                if (v74 == 0) {
                    *(uint32_u *)&local_1d48[40] = *(uint32_u *)&g_14abbef40;
                    if ((uint8_t)sub_141046140(v73) == 0) {
                        *(uint32_u *)(v73 + 3196) = 0;
                        goto continue_b53;
                    }
                    v78 = v73 + 3196;
                    v79 = *(uint32_u *)v78;
                    if (v79 == 0) {
                        *(uint32_u *)v78 = *(uint32_u *)&local_1d48[40];
                        goto continue_b53;
                    }
                    if (v79 - *(uint32_u *)&local_1d48[40] < 3001) goto continue_b53;
                } else if (*(uint8_t *)&local_1d48[44] != 0) {
                    v80 = *(uint128_t *)(v73 + 3088);
                    v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = rsqrtps(v83);
                    v85 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
                    local_1c78 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                    local_1c88 = *(uint128_t *)*(uint64_u *)(v73 + 3112);
                    local_1ca8 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
                    if ((uint32_t)sub_140d29130(&local_1c88, &local_1ca8, &local_1c78, 0, 0) == 5) goto continue_b53;
                }
                sub_140bfca20(v69);
            continue_b53:
                v68 = v68 + 4;
            } while (v67 != v68);
        continue_b54:
            if ((uint32_t)v58 != v56) {
                v58 = (uint32_t)(v58 + 1);
            } else {
                break;
            }
        }
        v86 = *(uint64_u *)&local_1d08[24];
        v1 = (struct s_1411d3110_33 *)(uint64_t)(uint32_t)(v86 + 1);
        if ((uint32_t)v86 == *(uint32_u *)&local_1d48[60]) {
            return (uint64_t)v1;
        }
    }
}
