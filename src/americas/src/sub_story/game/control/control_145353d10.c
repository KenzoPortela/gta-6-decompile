#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145353d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/peds/peds_1450e7a40.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/task/ai_1453265a0.h"

void sub_145353d10(struct s_145353d10_0 *a1)
{
    uint64_t v1, v4, v31, v36;
    struct s_145353d10_32 *v2;
    struct s_145353d10_33 *v3;
    void *v5, *v8, *v22, *v24, *v95, *v102;
    uint128_t v6, v9, v10, v11, v12, v15, v16, v17, v18, v19, v23, v25, v26, v27, v28, v29, v32, v33,
        v34, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v96, v97, v98,
        v99, v100, v101, v103, v105, v106, v107, v108, v109;
    struct s_145353d10_35 *v7;
    struct s_145353d10_34 *v13, *v40, *v51, *v92, *v104;
    float v14, v30, v35;
    uint32_t v20, v21, v93, v94;
    uint8_t local_308[16];
    uint8_t local_2f8[64];
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_208[64];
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
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = a1->f0x234_64;
    a1->f0x234_64 = ((insert128((uint128_t)((uint32_t)v1 >> 1), ((int32_t)((uint32_t)(v1 >> 32) << 7) >> 31) ^ (uint32_t)(v1 >> 32), 32, 32) & 0x200000000010000) | ((uint128_t)v1 & 0x1000000fffeffff)) ^ ((uint128_t)v1 & 0xfb7fffff00060000);
    a1->f0x80c_32 = 0xff7fffff;
    v2 = (struct s_145353d10_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = (struct s_145353d10_33 *)v2->f0x38_64;
    if ((a1->f0x22b_8 & 0x10) != 0 && v3->f0x156_8 == 1 && (v3->f0x1a_8 & 0x20) == 0) {
        sub_1401e42b0(v3, (void *)a1 + 2152);
        v2 = (struct s_145353d10_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    v4 = sub_1453549c0(v2->f0x9c_32, local_208, &local_278, -1000000.0f != a1->f0x648_f32);
    sub_145354820(a1, 1);
    if (__builtin_expect(!!((a1->f0x239_8 & 8) != 0), 0)) {
        v5 = (void *)v3 + 112;
        v6 = *(uint128_t *)v5;
        v7 = (struct s_145353d10_35 *)sub_144dd1230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (__builtin_expect(!!(v7 != NULL), 1)) {
            v8 = (void *)v3 + 128;
            v9 = *(uint128_t *)v8;
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            if (v7->f0x14_32 == 0) {
                v12 = 0xccbebc20;
            } else {
                v12 = v7->f0x18_32;
            }
            v13 = (struct s_145353d10_34 *)a1->f0x928_64;
            v14 = v13->f0x28_f32;
            if (2.0f > as_f32(as_u32(as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2)) - (v14 + as_f32((uint32_t)v12))) & 0x7fffffff)) {
                v15 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_fmul32x4(v6, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v18, v_fneg32x4(v18)));
                if (v13->f0xc_8 != 4) {
                    v20 = 0;
                    v21 = 0;
                } else {
                    v20 = v13->f0xb0_32;
                    v21 = v13->f0xb4_32;
                }
                v22 = (void *)v3 + 80;
                v23 = v_fmuladd32x4(0, *(uint128_u *)v22, v11);
                v24 = (void *)v3 + 96;
                *(uint32_u *)local_308 = 0;
                v25 = *(uint128_t *)v24;
                local_108 = v19;
                v26 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v11, v12, 0, 1, 4, 3), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fmuladd32x4(v6, 0, v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0), v23));
                local_f8 = v28;
                v29 = v_shuffle32x4(u128(0x3f800000, 0x0), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0, 1, 2, 7);
                local_118 = v29;
                if ((uint8_t)sub_1450e7a40(&local_f8, &local_108, &local_118, local_308, 0) != 0) {
                    v30 = *(float_u *)local_308;
                    if (2.0f > as_f32(as_u32(v30 - v14) & 0x7fffffff)) {
                        v31 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 696);
                        local_298 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v28);
                        local_288 = u128(0x3f800000, 0x0);
                        sub_1452790b0(&local_268, a1, 0xffffffff00000000, &local_298, &local_288, v31, 1, 0);
                        sub_1404425a0(a1, 0, &local_268);
                        v32 = *(uint128_t *)v8;
                        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v25 = *(uint128_t *)v24;
                        v23 = v_fmuladd32x4(0, *(uint128_u *)v22, v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32));
                        v6 = *(uint128_t *)v5;
                    }
                }
                *(uint32_u *)local_308 = 0;
                local_138 = v19;
                local_148 = v29;
                v34 = v_fmuladd32x4(v6, 0, v_fmuladd32x4(v25, v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0), v23));
                local_128 = v34;
                if ((uint8_t)sub_1450e7a40(&local_128, &local_138, &local_148, local_308, 0) != 0) {
                    v35 = *(float_u *)local_308;
                    if (2.0f > as_f32(as_u32(v35 - *(float_u *)(a1->f0x928_64 + 40)) & 0x7fffffff)) {
                        v36 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 696);
                        local_298 = v_fmuladd32x4(v19, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v34);
                        local_288 = u128(0x3f800000, 0x0);
                        sub_1452790b0(&local_268, a1, 0xffffffff00000000, &local_298, &local_288, v36, 1, 0);
                        sub_1404425a0(a1, 1, &local_268);
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        v37 = *(uint128_t *)((void *)v3 + 128);
        v38 = *(uint128_t *)((void *)v3 + 80);
        v39 = *(uint128_t *)((void *)v3 + 96);
        v40 = (struct s_145353d10_34 *)a1->f0x928_64;
        *(uint128_t *)&local_2f8[32] = *(uint128_t *)((void *)v3 + 112);
        v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v42 = v_fmuladd32x4(v_shuffle64x2(v41, v41, 1, 3), 0x4200000042000000, v37);
        if (__builtin_expect(!!(v40 == NULL || v40->f0xc_8 != 4), 0)) {
            v43 = 0;
        } else {
            v43 = *(uint128_t *)&v40->f0x70_32;
        }
        v44 = VCALL(v40, 7)(v40, v41, v37);
        v45 = (uint32_t)v43;
        v46 = *(uint128_t *)&local_208[48];
        v47 = *(uint128_t *)&local_208[16];
        v48 = *(uint128_t *)&local_208[32];
        v49 = *(uint128_t *)local_208;
        v50 = (uint32_t)v44;
        v51 = (struct s_145353d10_34 *)a1->f0x928_64;
        v52 = v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v38, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v42));
        v53 = *(uint128_t *)&local_2f8[32];
        *(uint128_t *)&local_2f8[16] = v48;
        v54 = v_shuffle32x4(v49, v48, 0, 4, 1, 5);
        v55 = v_shuffle32x4(v_shuffle32x4(v49, v48, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v56 = v51->f0x2c_32;
        v57 = v_fsub32x4(v_fmuladd32x4(v53, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v52), v46);
        v58 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
        v59 = v_fsub32x4(v_fmuladd32x4(v53, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v52), v46);
        v60 = v_shuffle32x4(v54, v58, 0, 4, 1, 5);
        v61 = v_shuffle32x4(v54, v58, 2, 6, 3, 7);
        v62 = (uint32_t)v57;
        v63 = v_fmuladd32x4(v55, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        v64 = (uint32_t)v59;
        v65 = local_278;
        local_158 = v63;
        local_178 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        *(uint128_t *)&local_2f8[48] = v65;
        local_188 = v65;
        local_168 = v_fsub32x4(v_fmuladd32x4(v55, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v64, v64, 0, 0, 0, 0)))), v63);
        sub_144fed040(&local_268, &local_158, &local_168, &local_178, &local_188, local_308, local_2f8, local_e8);
        if (local_268 != 0) {
            v66 = *(uint32_u *)local_308;
            v67 = *(uint32_u *)&local_308[4];
            v68 = *(uint32_u *)&local_2f8[4];
            v69 = *(uint32_u *)&local_308[8];
            v70 = *(uint128_t *)&local_2f8[16];
            v71 = *(uint32_u *)&local_2f8[8];
            v72 = *(uint32_u *)local_2f8;
            local_2b8 = v_fmuladd32x4(v70, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v46)));
            local_2a8 = v_fmuladd32x4(v70, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
            sub_1452790b0(&local_268, a1, 0xffffffff00000000, &local_2b8, &local_2a8, 0, 0, 0);
            sub_1404425a0(a1, 0, &local_268);
            v51 = (struct s_145353d10_34 *)a1->f0x928_64;
        }
        if (__builtin_expect(!!(v51 == NULL || v51->f0xc_8 != 4), 0)) {
            v73 = 0;
        } else {
            v73 = *(uint128_t *)&v51->f0x80_32;
        }
        v74 = VCALL(v51, 7)(v51);
        v75 = (uint32_t)v73;
        v76 = (uint32_t)v74;
        v77 = *(uint128_t *)&local_2f8[32];
        v78 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v39, v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v38, v42));
        v79 = v_fsub32x4(v_fmuladd32x4(v77, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v78), v46);
        v80 = v_fsub32x4(v_fmuladd32x4(v77, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v78), v46);
        v81 = (uint32_t)v79;
        v82 = v_fmuladd32x4(v55, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
        v83 = (uint32_t)v80;
        v84 = *(uint32_u *)(a1->f0x928_64 + 44);
        local_198 = v82;
        local_1b8 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        local_1c8 = *(uint128_t *)&local_2f8[48];
        local_1a8 = v_fsub32x4(v_fmuladd32x4(v55, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v61, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v60, v_shuffle32x4(v83, v83, 0, 0, 0, 0)))), v82);
        sub_144fed040(&local_268, &local_198, &local_1a8, &local_1b8, &local_1c8, local_308, local_2f8, local_e8);
        if (__builtin_expect(!!(local_268 != 0), 0)) {
            v85 = *(uint32_u *)local_308;
            v86 = *(uint32_u *)&local_308[4];
            v87 = *(uint32_u *)&local_2f8[4];
            v88 = *(uint32_u *)&local_308[8];
            v89 = *(uint128_t *)&local_2f8[16];
            v90 = *(uint32_u *)&local_2f8[8];
            v91 = *(uint32_u *)local_2f8;
            local_2b8 = v_fmuladd32x4(v89, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v46)));
            local_2a8 = v_fmuladd32x4(v89, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v47, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
            sub_1452790b0(&local_268, a1, 0xffffffff00000000, &local_2b8, &local_2a8, 0, 0, 0);
            sub_1404425a0(a1, 1, &local_268);
        }
    }
    v92 = (struct s_145353d10_34 *)a1->f0x928_64;
    if (v92 == NULL) {
        return;
    }
    if (v92->f0xc_8 != 4) {
        return;
    }
    v93 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!((a1->f0x22c_8 & 8) != 0), 0)) {
        a1->f0xb70_32 = v93;
        v94 = v93;
    } else {
        v94 = a1->f0xb70_32;
    }
    if ((float)(int64_t)(uint64_t)v94 + 100.0f > (float)(int64_t)(uint64_t)v93) {
        v95 = (void *)a1->f0x860_64;
        v96 = v92->f0x74_32;
        v97 = v92->f0x28_32;
        v98 = *(uint128_t *)(v95 + 128);
        v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v98, v98, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v100 = v92->f0x70_32;
        v101 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0)), *(uint128_u *)(v95 + 112), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)(v95 + 96), v_fmuladd32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), *(uint128_u *)(v95 + 80), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v99, v99, 1, 3), v98)))), (uint128_t)a1->f0x990_32, 0, 1, 4, 3);
        *(uint64_u *)&local_308[8] = 0x3f8000003f800000;
        *(uint64_u *)local_308 = 0;
        *(uint128_t *)local_2f8 = v101;
        sub_1452790b0(&local_268, a1, 0xffffffff00000000, local_2f8, local_308, 0, 0, 0);
        sub_1412367c0(a1, 0, &local_268);
        v102 = (void *)a1->f0x860_64;
        v103 = *(uint128_t *)(v102 + 128);
        v104 = v92->f0xc_8 != 4 ? NULL : v92;
        v105 = v104->f0x84_32;
        v106 = v104->f0x28_32;
        v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v108 = v104->f0x80_32;
        v109 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0)), *(uint128_u *)(v102 + 112), v_fmuladd32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), *(uint128_u *)(v102 + 96), v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), *(uint128_u *)(v102 + 80), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v107, v107, 1, 3), v103)))), (uint128_t)a1->f0x990_32, 0, 1, 4, 3);
        *(uint64_u *)local_308 = 0;
        *(uint64_u *)&local_308[8] = 0x3f8000003f800000;
        *(uint128_t *)local_2f8 = v109;
        sub_1452790b0(&local_268, a1, 0xffffffff00000000, local_2f8, local_308, 0, 0, 0);
        sub_1412367c0(a1, 1, &local_268);
    }
    return;
}

void sub_145354820(struct s_145354820_0 *a1, uint8_t a2)
{
    uint64_t v1;

    a1->f0xb79_8 = a1->f0xb79_8 & 0xf7;
    if (a2 != 0) {
        v1 = a1->f0x688_64;
        if (sub_1453265a0(v1) != 0) {
            a1->f0x994_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x9a0_64 = v1;
        } else if (sub_14507deb0(a1->f0x9a0_64) != 0 && a1->f0x994_32 + 500 < *(uint32_u *)&g_14abbef40) {
            a1->f0x9a0_64 = 0xffffffff00000000;
            a1->f0x998_32 = 0xffffffff;
        }
    }
    *(uint64_u *)((void *)a1 + 1600) = 0;
    *(uint64_u *)((void *)a1 + 1608) = 0xc9742400;
    *(uint64_u *)((void *)a1 + 1616) = 0;
    *(uint64_u *)((void *)a1 + 1624) = 0xc9742400;
    *(uint64_u *)((void *)a1 + 1632) = 0;
    *(uint64_u *)((void *)a1 + 1640) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1648) = 0;
    *(uint64_u *)((void *)a1 + 1656) = 0x3f800000;
    a1->f0x680_64 = 0;
    a1->f0x688_64 = 0xffffffff00000000;
    a1->f0x690_64 = 0x7f7fffff7f7fffff;
    a1->f0x698_16 = 0;
    a1->f0x69a_8 = 0;
    *(uint128_t *)((void *)a1 + 1696) = 0;
    *(uint64_u *)((void *)a1 + 1760) = 0;
    *(uint64_u *)((void *)a1 + 1768) = 0xc9742400;
    *(uint64_u *)((void *)a1 + 1776) = 0;
    *(uint64_u *)((void *)a1 + 1784) = 0xc9742400;
    *(uint64_u *)((void *)a1 + 1792) = 0;
    *(uint64_u *)((void *)a1 + 1800) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1808) = 0;
    *(uint64_u *)((void *)a1 + 1816) = 0x3f800000;
    a1->f0x720_64 = 0;
    a1->f0x728_64 = 0xffffffff00000000;
    a1->f0x730_64 = 0x7f7fffff7f7fffff;
    a1->f0x738_16 = 0;
    a1->f0x73a_8 = 0;
    *(uint128_t *)((void *)a1 + 1856) = 0;
    *(uint64_u *)((void *)a1 + 1920) = 0;
    *(uint64_u *)((void *)a1 + 1928) = 0xc9742400;
    *(uint64_u *)((void *)a1 + 1936) = 0;
    *(uint64_u *)((void *)a1 + 1944) = 0xc9742400;
    *(uint64_u *)((void *)a1 + 1952) = 0;
    *(uint64_u *)((void *)a1 + 1960) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1968) = 0;
    *(uint64_u *)((void *)a1 + 1976) = 0x3f800000;
    a1->f0x7c0_64 = 0;
    a1->f0x7c8_64 = 0xffffffff00000000;
    a1->f0x7d0_64 = 0x7f7fffff7f7fffff;
    a1->f0x7d8_16 = 0;
    a1->f0x7da_8 = 0;
    return;
}

int8_t sub_1453549c0(uint32_t a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v27, v28, v29, v30, v31, v32, v33;
    uint32_t v24;
    uint8_t v25, v26;
    uint8_t local_a8[16];
    uint128_t local_98;

    if (a4 == 0) {
        return 0;
    }
    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
    if (__builtin_expect(!!((uint8_t)sub_140066b50(v2, 0x65befbed) == 0), 1)) {
        return 0;
    }
    local_98 = 0;
    sub_1404b8f60(v2, 0x7b3cdd6b, &local_98);
    *(uint128_t *)local_a8 = 0;
    sub_1404b8f60(v2, 0x9e6927bd, local_a8);
    v3 = local_98;
    v4 = v_fsub32x4(*(uint128_t *)local_a8, v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle32x4(v9, v9, 2, 3, 4, 5)) > 0.85f), 0)) {
        v10 = (uint64_t)v9;
        *(uint32_u *)&local_a8[8] = (uint32_t)(v3 >> 64);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    }
    v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v17 = v_fmuladd32x4(v16, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v15, 0x3f800000));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    v23 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v16, v_shuffle32x4(v22, v22, 1, 2, 4, 7)));
    v24 = movemask32x4(v_fcmp_oeq32x4(v23, 0));
    v25 = (uint8_t)v24 & 7;
    v26 = v25 != 7;
    if (v25 == 7) {
        return v26;
    }
    v27 = v_fmuladd32x4(v9, u128(0xc0000000c0000000, 0xc0000000c0000000), v3);
    v28 = *(uint128_t *)local_a8;
    *(uint128_t *)a2 = v22;
    *(uint128_t *)(a2 + 16) = v9;
    *(uint128_t *)(a2 + 32) = v23;
    v29 = v_fsub32x4(v28, v27);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    *(uint128_t *)(a2 + 48) = v_fmul32x4(v_fadd32x4(v28, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    *(uint128_t *)a3 = v_shuffle32x4(0x3f800000, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v_fmul32x4(v32, u128(0x3f0000003f000000, 0x3f0000003f000000))), 0, 4, 1, 5);
    return v26;
}
