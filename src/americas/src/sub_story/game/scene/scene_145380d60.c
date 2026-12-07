#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145380d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de820.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd120.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd270.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd290.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a4da0.h"
#include "americas/src/sub_story/game/script/script_1451d5a50.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145380d60(struct s_145380d60_0 *a1, uint64_t a2, float a3, uint128_t a4)
{
    struct s_145380d60_32 *rdi;
    void *v1, *v53, *v82, *v84;
    struct s_145380d60_34 *v2;
    float v3, v8, v10, v11, v12, v13, v15, v16, v18, v27, v28, v29, v39, v40, v41, v63, v65, v67, v72,
        v75, v77, v80, v81;
    struct s_145380d60_35 *v4;
    uint128_t v5, v17, v24, v25, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v60, v61, v62, v69, v70, v71, v79, v85, v86, v87, v88, v89, v91, v92, v93,
        v94, v95, v96, v97, v100, v101;
    struct s_145380d60_36 *v6, *v83;
    int32_t v7, v9, v26;
    int64_t v14, v51;
    struct s_145380d60_37 *v19;
    struct s_145380d60_32 *v20;
    struct s_145380d60_39 *v21;
    struct s_145380d60_40 *v22, *v23;
    uint64_t v52, v54, v59;
    struct s_145380d60_41 *v55;
    struct s_145380d60_42 *v56;
    struct s_145380d60_43 *v57;
    struct s_145380d60_44 *v58;
    struct s_145380d60_46 *v64;
    bool v66, v68, v73;
    struct s_145380d60_47 *v74, *v76;
    uint32_t v78, v90, v98, v99;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[16];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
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
    uint32_t local_110;
    uint32_t local_fc;

    v1 = (void *)a1->f0x10_64;
    local_21c = as_u32(a3);
    local_1f0 = a2;
    v2 = *(ptr_u *)(v1 + 680);
    if (v2 == NULL) {
        v3 = 40.0f;
    } else {
        v4 = (struct s_145380d60_35 *)v2->f0x8_64;
        if (v4 == NULL) {
            v3 = as_f32((uint32_t)sub_1424e5ad0(v2));
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v2->f0x7c_f32 * v4->f0x9c_f32,   &v5);
            v3 = as_f32((uint32_t)v5);
        }
        a4 = __clobbered_xmm3;
    }
    v6 = (struct s_145380d60_36 *)a1->f0x8_64;
    v7 = v6->f0x64_32;
    if (v7 < 1) {
        v8 = 0.0f;
        v9 = v7;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = v8;
        v13 = v8 * 0.15f;
    } else {
        v14 = 0;
        v15 = 0.0f;
        v16 = 0.0f;
        v17 = 0;
        v18 = 0.0f;
        for (;;) {
            v19 = *(ptr_u *)((void *)v6 + (v14 << 3) + 744);
            v20 = (struct s_145380d60_32 *)sub_144ebd270(v6, a1->f0x10_64, (uint32_t)v14);
            if ((v19->f0x1198_8 & 0x10) != 0) {
                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 != -1) {
                        a4 = __clobbered_xmm3;
                        rdi = v20;
                    } else {
                        sub_140d993b0(&g_14a01fe50);
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                        a4 = __clobbered_xmm3;
                        rdi = v20;
                    }
                }
                v21 = (struct s_145380d60_39 *)v19->f0x1188_64;
                if (v21 == NULL) {
                    v21 = *(ptr_u *)&g_14a01fe40;
                }
                if (v21->f0x8_f32 > 0.0f) {
                    v22 = (struct s_145380d60_40 *)v20->f0x8_64;
                    v15 = v15 + v22->f0x40_f32 + v22->f0x44_f32;
                }
            }
            v23 = (struct s_145380d60_40 *)v20->f0x8_64;
            v10 = v16 + v23->f0x40_f32 + v23->f0x44_f32;
            v16 = v10;
            if ((v19->f0x1190_64 & 0x4000000000) == 0) {
                v24 = 0;
            } else {
                v24 = 0x3f800000;
            }
            v12 = as_f32((uint32_t)v17) + 1.0f - v19->f0x12d0_f32;
            v25 = insert128(v17, as_u32(v12), 0, 32);
            v6 = (struct s_145380d60_36 *)a1->f0x8_64;
            v18 = as_f32((uint32_t)v24) + v18;
            v14 = v14 + 1;
            v26 = v6->f0x64_32;
            if (v14 < v26) {
                v17 = v25;
            } else {
                break;
            }
        }
        if (v18 >= 1.0f) {
            v27 = (float)v26;
            v28 = v27 + -1.0f;
            v29 = (v18 + -1.0f) / v28;
            if (v29 > 1.0f || 0.0f > v29) {
                if (!(v28 >= 1e-6f)) {
                    v30 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                    v31 = u128(0x3ee666663ee66666, 0x3ee666663ee66666);
                    v32 = insert128(a4, (uint32_t)-(int32_t)(v27 <= v18), 0, 32);
                    v9 = v26;
                    v11 = v15;
                    v13 = as_f32((uint32_t)v_select32x4(v32, v31, v30));
                } else {
                    v33 = insert128(0x3e4ccccc, as_u32(f32_fma(f32_min_x86(1.0f, v29), 0.19999999f, 0.25f)), 0, 32);
                    v34 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                    v35 = insert128(v24, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32);
                    v9 = v26;
                    v11 = v15;
                    v13 = as_f32((uint32_t)v_select32x4(v35, v34, v33));
                }
            } else if (!(v28 >= 1e-6f)) {
                v36 = u128(0x3e8000003e800000, 0x3e8000003e800000);
                v37 = u128(0x3ee666663ee66666, 0x3ee666663ee66666);
                v38 = insert128(a4, (uint32_t)-(int32_t)(v27 <= v18), 0, 32);
                v9 = v26;
                v11 = v15;
                v13 = as_f32((uint32_t)v_select32x4(v38, v37, v36));
            } else {
                v9 = v26;
                v11 = v15;
                v13 = f32_fma(v29, 0.19999999f, 0.25f);
            }
        } else if (!(1.0f > v12)) {
            v39 = (float)v26;
            v40 = v39 + -1.0f;
            v41 = (v12 + -1.0f) / v40;
            if (v41 > 1.0f || 0.0f > v41 || !(v12 >= 1.0f)) {
                if (!(v12 >= 1.0f)) {
                    v9 = v26;
                    v11 = v15;
                    v13 = 0.0f;
                } else if (!(v40 >= 1e-6f)) {
                    v42 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
                    v43 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
                    v44 = insert128(a4, (uint32_t)-(int32_t)(v39 <= v12), 0, 32);
                    v9 = v26;
                    v11 = v15;
                    v13 = as_f32((uint32_t)v_select32x4(v44, v43, v42));
                } else {
                    v45 = insert128(0x3d4ccccc, as_u32(f32_fma(f32_min_x86(1.0f, v41), 0.049999997f, 0.15f)), 0, 32);
                    v46 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
                    v47 = insert128(v17, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32);
                    v9 = v26;
                    v11 = v15;
                    v13 = as_f32((uint32_t)v_select32x4(v47, v46, v45));
                }
            } else if (!(v40 >= 1e-6f)) {
                v48 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
                v49 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
                v50 = insert128(a4, (uint32_t)-(int32_t)(v39 <= v12), 0, 32);
                v9 = v26;
                v11 = v15;
                v13 = as_f32((uint32_t)v_select32x4(v50, v49, v48));
            } else {
                v9 = v26;
                v11 = v15;
                v13 = f32_fma(v41, 0.049999997f, 0.15f);
            }
        } else {
            v9 = v26;
            v11 = v15;
            v12 = as_f32((uint32_t)v25);
            v13 = as_f32((uint32_t)v25) * 0.15f;
        }
    }
    if (v9 < 1) {
        return;
    }
    local_1f8 = (uint64_t)a1;
    local_218 = as_u32(v3 * (1.0f - v13));
    local_20c = as_u32(1.0f / v12);
    local_210 = as_u32(1.0f / v10);
    local_214 = as_u32(1.0f / v11);
    v51 = 0;
    v52 = 942;
    do {
        v53 = (void *)a1->f0x10_64;
        v54 = v51 << 3;
        v55 = *(ptr_u *)((void *)v6 + v54 + 744);
        v56 = *(ptr_u *)(v53 + v54 + 4368);
        v57 = (struct s_145380d60_43 *)sub_144ebd120(v53, (uint32_t)v51);
        v58 = (struct s_145380d60_44 *)sub_144ebd270(v6, v53, (uint32_t)v51);
        if ((v55->f0x1190_64 & 0x4000000000) != 0) {
            rdi = (struct s_145380d60_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
        } else {
            rdi = (struct s_145380d60_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | (uint8_t)(1.0f > v55->f0x12d0_f32));
        }
        v59 = v52 << 3;
        v60 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)v6 + v59), *(uint128_u *)local_1f0), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        if (!(v11 > 0.0f) || (v55->f0x1198_8 & 0x10) == 0) {
            v63 = 0.0f;
        } else {
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v64 = (struct s_145380d60_46 *)v55->f0x1188_64;
            if (v64 == NULL) {
                v64 = *(ptr_u *)&g_14a01fe40;
            }
            if (!(v64->f0x8_f32 > 0.0f)) {
                v63 = 0.0f;
            } else {
                v65 = v57->f0x38_f32;
                v66 = f32_unordered(v65, 0.0f);
                if (f32_lessgreater(v65, 0.0f) || v66) {
                    v63 = 0.0f;
                } else {
                    v67 = v57->f0x3c_f32;
                    v68 = f32_unordered(v67, 0.0f);
                    if (f32_lessgreater(v67, 0.0f) || v68) {
                        v63 = 0.0f;
                    } else {
                        v69 = (uint32_t)v62;
                        v70 = v_shuffle32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), (uint128_t)v56->f0x64_32, 4, 1, 2, 3);
                        v71 = v_select32x4(v_fcmp_olt32x4(v70, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v70, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v72 = as_f32((uint32_t)v_shuffle32x4(v71, v71, 1, 1, 3, 3));
                        v73 = f32_unordered(as_f32((uint32_t)v71), v72);
                        if (f32_lessgreater(as_f32((uint32_t)v71), v72) || v73) {
                            v63 = 0.0f;
                        } else {
                            v74 = (struct s_145380d60_47 *)v58->f0x8_64;
                            v63 = (v74->f0x44_f32 + v74->f0x40_f32) * as_f32(local_214);
                        }
                    }
                }
            }
        }
        if (!(v10 > 0.0f)) {
            v75 = 0.0f;
        } else {
            v76 = (struct s_145380d60_47 *)v58->f0x8_64;
            v75 = (v76->f0x44_f32 + v76->f0x40_f32) * as_f32(local_210);
        }
        v77 = v56->f0x38_f32;
        v78 = v56->f0x3c_32;
        if (((uint8_t)(uint64_t)rdi & 1) != 0) {
            v79 = local_20c;
        } else {
            v79 = 0;
        }
        v80 = v56->f0xdc_f32;
        a1 = (struct s_145380d60_0 *)local_1f8;
        if (!(v80 > 0.0f)) goto continue_b42;
        v81 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v12) & v79));
        if (!(v77 > 0.0f) && !(v81 > 0.0f)) goto continue_b42;
        v82 = (void *)a1->f0x10_64;
        v83 = (struct s_145380d60_36 *)a1->f0x8_64;
        v84 = (void *)v83 + v59;
        v85 = *(uint128_t *)(v84 + 2816);
        v86 = *(uint128_t *)(v82 + 592);
        v87 = *(uint128_t *)(v82 + 512);
        v88 = *(uint128_t *)(v82 + 528);
        local_1e8 = v85;
        *(uint128_t *)local_208 = v86;
        local_158 = v87;
        local_148 = v86;
        local_168 = v88;
        local_178 = v85;
        local_1d8 = v62;
        sub_144ebd290(&local_128, &local_148, &local_158, &local_168, &local_178);
        v89 = *(uint128_t *)v84;
        v90 = v83->f0x90_32;
        v91 = v_fmul32x4(v89, local_128);
        local_1b8 = v89;
        v92 = v_shuffle32x4(v91, 0, 0, 1, 2, 7);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v94)), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v94)) & 0x3f800000);
        v96 = local_1e8;
        *(uint128_t *)local_1c8 = v95;
        v97 = (uint32_t)v95;
        local_188 = v96;
        local_1a8 = *(uint128_t *)local_208;
        local_198 = v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v89);
        *(uint32_u *)local_208 = (uint32_t)sub_1451d5dd0(&local_188, &local_198, &local_1a8, v90, (void *)v83 + 192);
        v98 = v83->f0x78_32;
        v99 = local_1d8;
        sub_1406de820(&local_fc, v94, v77, 0.0f, v78, v99, v80, v98, v63, v75);
        sub_1406de820(&local_110, v94, 0.0f, local_218, 0x3f99999a, v99, v80, v98, v81, v81);
        v100 = (uint128_t)as_u32(f32_min_x86(as_f32(as_u32(as_f32((uint32_t)v94) / (*(float_u *)local_208 * as_f32(local_21c))) & 0x7fffffff), as_f32(as_u32(as_f32(local_110) + as_f32(local_fc)) & 0x7fffffff)) * *(float_u *)local_1c8);
        v101 = v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), local_1b8);
        local_138 = v101;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v101, 0)) & 7) != 0) {
            sub_1450a50e0(a1, v55, (uint32_t)v51, &local_138, local_21c);
        }
    continue_b42:
        v6 = (struct s_145380d60_36 *)a1->f0x8_64;
        v51 = v51 + 1;
        v52 = v52 + 2;
    } while (v51 < (int32_t)v6->f0x64_32);
    return;
}
