#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416512f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403484f0.h"
#include "americas/src/sub_story/game/stats/stats_1403553c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb370.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/audio/audio_145024b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145524f60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1416512f0(struct s_1416512f0_0 *a1, struct s_1416512f0_1 *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19, v37, v38, v39,
        v40, v48, v49, v54;
    void *v14;
    int32_t v18, v20, v22, v25, v26, v29, v30, v34, v35;
    float v21, v23, v24, v28, v31, v32, v33, v44, v45, v47, v50, v51, v52, v53, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint32_t v27, v36;
    struct s_1416512f0_32 *v41;
    struct s_1416512f0_33 *v42;
    uint64_t v43;
    struct s_1416512f0_34 *v46;
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    v1 = *(uint128_t *)((void *)a2 + 208);
    v2 = *(uint128_t *)((void *)a2 + 224);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, v2)) & 7) != 0), 0)) {
        a1->f0x160_64 = 0;
    } else {
        v3 = a2->f0x80_32;
        v4 = *(uint128_t *)((void *)a2 + 48);
        v5 = a2->f0x84_32;
        v6 = a2->f0x88_32;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a2, v4)));
        v9 = v_shuffle32x4(v8, v4, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
        local_a8 = *(uint128_t *)((void *)a2 + 80);
        v14 = (void *)a2 + 64;
        v15 = *(uint128_t *)v14;
        local_b8 = v1;
        local_c8 = v2;
        local_d8 = v15;
        local_e8 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        sub_1416518d0(a2, &local_b8, &local_c8, &local_d8, &local_a8, &local_e8, local_98, local_148, a3);
        *(uint128_t *)((void *)a1 + 304) = *(uint128_t *)local_148;
        *(uint128_t *)((void *)a1 + 320) = *(uint128_t *)&local_148[16];
        v16 = *(uint128_t *)local_98;
        v17 = *(uint128_t *)&local_98[16];
        v18 = (uint32_t)1 << ((a2->f0xf9_8 * 3) & 0x1f);
        v19 = v_fsub32x4(v17, v16);
        v20 = (int32_t)a1->f0x16c_32 / v18;
        v21 = a1->f0x168_f32;
        v22 = v20 < 3 ? 2 : v20;
        v23 = (float)v22;
        v24 = as_f32((uint32_t)v19) / v23;
        if (!(v24 > v21)) {
            v25 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v19) / v21));
            v26 = v25 > 1 ? v25 : 1;
            v24 = v21;
            v27 = v26;
            v23 = (float)v26;
        } else {
            v27 = v22;
        }
        a1->f0x128_f32 = v24;
        a1->f0x160_32 = v27;
        a1->f0x12c_f32 = 1.0f / v24;
        v28 = f32_fma(v24, v23, -(v24 + as_f32((uint32_t)v19))) * -0.5f;
        v29 = (int32_t)a1->f0x170_32 / v18;
        v30 = v29 > 2 ? v29 : 2;
        v31 = (float)v30;
        v32 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3));
        v33 = v32 / v31;
        if (!(v33 > v21)) {
            v34 = f32_to_i32_trunc(f32_round_floor(v32 / v21));
            v35 = v34 > 1 ? v34 : 1;
            v33 = v21;
            v36 = v35;
            v31 = (float)v35;
        } else {
            v36 = v30;
        }
        a1->f0x120_f32 = v33;
        a1->f0x164_32 = v36;
        a1->f0x124_f32 = 1.0f / v33;
        v37 = (uint32_t)v16;
        v38 = *(uint128_t *)local_148;
        v39 = *(uint128_t *)&local_148[16];
        v40 = (uint128_t)as_u32(f32_fma(v33, v31, -(v33 + v32)) * -0.5f);
        *(uint128_t *)((void *)a1 + 336) = v_fmuladd32x4(v39, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v28), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), *(uint128_u *)&local_148[32], v_fmuladd32x4(v39, v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v38, v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)&local_148[48])))));
        v41 = (struct s_1416512f0_32 *)a1->f0x1b8_64;
        if (v41 == NULL) {
            v42 = NULL;
        } else {
            v42 = (struct s_1416512f0_33 *)(v41->f0x8_64 & 0xfffffffffffffff0);
            if (v42 != NULL) {
                if (__builtin_expect(!!(!(((uint32_t)28 >> (v42->f0x30_32 & 0x1f)) & 1)), 0)) {
                    v42 = NULL;
                }
            }
        }
        local_f8 = v16;
        local_108 = v17;
        v43 = sub_141652390(&local_f8, &local_108, local_148, v42);
        a1->f0x1c1_8 = (a1->f0x1c1_8 & 0xfe) | (uint8_t)v43;
        *(uint64_u *)&a1->f0x1a0_32 = 0x3f8000003f800000;
        *(uint64_u *)((void *)a1 + 424) = 0x3f8000003f800000;
        v44 = a2->f0x70_f32;
        v45 = a2->f0x74_f32 * 1.5f;
        a1->f0x1b0_f32 = v44 - v45;
        a1->f0x1b4_f32 = v44 + v45;
        v46 = (struct s_1416512f0_34 *)a2->f0xc0_64;
        if (v46 != NULL) {
            v47 = v46->f0x188_f32;
            v48 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)((void *)a2 + 96));
            v49 = v_fmul32x4(v48, v48);
            v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
            v51 = as_f32(rsqrtss(as_u32(v50)));
            v52 = v46->f0x184_f32;
            v53 = v46->f0x18c_f32;
            v54 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v50), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50), 0, 32);
            v55 = v46->f0x190_f32;
            v56 = v47 - v52;
            if (!(v56 >= 1e-6f)) {
                v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v47 <= as_f32((uint32_t)v54)), (uint128_t)as_u32(v53), (uint128_t)as_u32(v55)));
            } else {
                v58 = (as_f32((uint32_t)v54) - v52) / v56;
                v57 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v58 < 0.0f) & as_u32(f32_min_x86(1.0f, v58))), v53 - v55, v55);
            }
            a1->f0x1ac_f32 = v57;
            v60 = v46->f0x198_f32;
            v59 = v46->f0x194_f32;
            v61 = v46->f0x19c_f32;
            v62 = v46->f0x1a0_f32;
            v63 = v60 - v59;
            if (__builtin_expect(!!(!(v63 >= 1e-6f)), 0)) {
                v64 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v60 <= as_f32((uint32_t)v54)), (uint128_t)as_u32(v61), (uint128_t)as_u32(v62)));
            } else {
                v65 = (as_f32((uint32_t)v54) - v59) / v63;
                v64 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1.0f, v65))), v61 - v62, v62);
            }
            a1->f0x1a8_f32 = v64;
            v66 = v46->f0x1a4_f32;
            v67 = v46->f0x1a8_f32;
            v68 = v46->f0x1ac_f32;
            v69 = v46->f0x1b0_f32;
            v70 = v67 - v66;
            if (!(v70 >= 1e-6f)) {
                v71 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v67 <= as_f32((uint32_t)v54)), (uint128_t)as_u32(v68), (uint128_t)as_u32(v69)));
            } else {
                v72 = (as_f32((uint32_t)v54) - v66) / v70;
                v71 = f32_fma(as_f32((uint32_t)(~insert128(v54, (uint32_t)-(int32_t)(v72 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v72)), 0, 32))), v68 - v69, v69);
            }
            a1->f0x1a0_f32 = v71;
            a1->f0x1a4_f32 = v71;
        }
        if (__builtin_expect(!!((*(uint8_t *)&g_147ec8424 & 1) != 0), 0)) {
            sub_142e6be60((void *)a1 + 288);
        } else {
            sub_145524f60((void *)a1 + 288);
        }
    }
    return;
}

void sub_1416518d0(struct s_1416518d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v81, v82,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122;
    void *v3, *v4, *v5;
    float v27;
    v256_t v78, v79;
    uint64_t v83;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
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
    uint8_t local_118[64];

    v1 = a1->f0x4_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (void *)a8;
    v4 = (void *)a7;
    v5 = (void *)a5;
    local_168 = *(uint128_t *)a6;
    v6 = *(uint128_t *)((void *)a1 + 48);
    v7 = *(uint128_t *)a2;
    local_218 = v7;
    v8 = *(uint128_t *)a3;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v6);
    local_208 = v8;
    v11 = v_fmul32x4(v_fadd32x4(v8, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = (uint32_t)v11;
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    v15 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v16 = *(uint128_t *)a1;
    local_1e8 = v15;
    local_1f8 = v13;
    local_188 = v14;
    v17 = v_fmuladd32x4(v15, *(uint128_u *)&a1->f0x20_32, v_fmuladd32x4(v14, *(uint128_u *)&a1->f0x10_32, v_fmuladd32x4(v13, v16, v10)));
    v18 = a1->f0x14_32;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    local_1d8 = v19;
    v20 = a1->f0x0_32;
    local_1c8 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v21 = a1->f0x8_32;
    local_1a8 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v22 = a1->f0x10_32;
    local_1b8 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v23 = a1->f0x18_32;
    local_248 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v24 = a1->f0x20_32;
    local_198 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v25 = a1->f0x24_32;
    local_238 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v26 = a1->f0x28_32;
    local_228 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v27 = as_f32((uint32_t)as_u128(atan2f(v2, v19)));
    local_178 = v17;
    v28 = (uint128_t)as_u32(v27 * 0.63661975f);
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = v_ftosi_rtz32x4(v_fadd32x4(v29, (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v31 = v_sitof32x4(v30);
    v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0)));
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
    v35 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = v30 & u128(0x100000001, 0x100000001);
    v37 = v_select32x4(v_eq32x4(v36, 0), v34, v35);
    v38 = v_select32x4(v_sub32x4(0, v36), v34, v35);
    v39 = v_eq32x4(v30 & u128(0x200000002, 0x200000002), 0);
    v40 = v_select32x4(v39, v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
    v41 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
    v42 = v_fmuladd32x4(v40, 0x3f80000000000000, v_fmul32x4(v41, 0x3f800000));
    v43 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v40, v_fmul32x4(v41, 0x3f80000000000000));
    v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v45 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
    local_148 = v42;
    local_158 = v43;
    v46 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v47 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
    v48 = v_fmuladd32x4(v_fneg32x4(v47), v46, v_fmul32x4(v44, v45));
    v49 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v45, v_fmul32x4(v47, 0x3f800000));
    v50 = v_fmuladd32x4(v_fneg32x4(v44), 0x3f800000, v_fmul32x4(v46, 0x3f80000000000000));
    v51 = v_shuffle32x4(v_fmul32x4(v48, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rcpps(v53);
    v55 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54);
    v56 = v_shuffle32x4(v49, v48, 0, 4, 1, 5);
    v57 = v_shuffle32x4(v50, 0, 0, 4, 1, 5);
    v58 = (uint32_t)v10;
    v59 = v_fmul32x4(v_shuffle32x4(v56, v57, 0, 4, 1, 5), v55);
    v60 = v_fmul32x4(v_shuffle32x4(v56, v57, 2, 6, 3, 7), v55);
    v61 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v49, v48, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5), v55);
    v62 = (uint32_t)v17;
    v63 = v_fmuladd32x4(v61, local_248, v_fmuladd32x4(v60, local_1d8, v_fmul32x4(v59, local_1b8)));
    v64 = v_fmuladd32x4(v61, local_228, v_fmuladd32x4(v60, local_238, v_fmul32x4(v59, local_198)));
    v65 = v_fmuladd32x4(v61, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
    v66 = v_fneg32x4(v59);
    v67 = v_fneg32x4(v60);
    v68 = v_fmuladd32x4(v61, local_1a8, v_fmuladd32x4(v60, v2, v_fmul32x4(v59, local_1c8)));
    v69 = v_fneg32x4(v61);
    v70 = v_fmul32x4(v_fsub32x4(local_208, local_218), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v71 = v_fmuladd32x4(v64, local_1e8, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v14), v63, v_fmuladd32x4(v_fneg32x4(v68), local_1f8, v_fmuladd32x4(v69, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v66, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v65)))))));
    v72 = (uint32_t)v70;
    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    local_228 = v73;
    v74 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
    local_238 = v74;
    v75 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
    local_248 = v75;
    v76 = v_fmuladd32x4(v75, v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v74, v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v73)));
    v77 = local_168;
    local_208 = v_fadd32x4(v71, v76);
    v78 = *(v256_u *)a1;
    local_218 = v_fsub32x4(v71, v76);
    *(v256_u *)local_118 = v78;
    v79 = *(v256_u *)&a1->f0x10_32;
    v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(v256_u *)&local_118[16] = v79;
    v81 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80);
    v82 = v_fround_rtz32x4(v_fmul32x4(v81, v77));
    v83 = v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
    v84 = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), ((uint128_t)v83 << 64) | v83, 0, 1, 2, 4);
    *(uint128_t *)&local_118[48] = v84;
    v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v86 = v_fadd32x4(v10, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v85, v85, 1, 3)), 0x4200000042000000, v_fneg32x4(v84)));
    v87 = v_shuffle32x4(v_fmul32x4(v86, *(uint128_u *)&local_118[16]), 0, 0, 1, 2, 7);
    v88 = v_shuffle32x4(v_fmul32x4(v86, *(uint128_u *)local_118), 0, 0, 1, 2, 7);
    v89 = v_shuffle32x4(v_fmul32x4(v86, *(uint128_u *)&local_118[32]), 0, 0, 1, 2, 7);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
    v91 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v92 = a9;
    v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
    v94 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v95 = v_fmuladd32x4(v93, *(uint128_t *)&g_146dd5290, *(uint128_u *)a4);
    local_128 = v95;
    local_138 = *(uint128_t *)v5;
    sub_141652030(local_118, &local_128, &local_138, v93);
    v96 = *(uint128_t *)&local_118[48];
    v97 = *(uint32_u *)&local_118[32];
    v98 = *(uint32_u *)&local_118[36];
    v99 = *(uint32_u *)&local_118[20];
    v100 = *(uint32_u *)&local_118[8];
    v101 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)), *(uint128_u *)&local_118[32], v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), *(uint128_u *)&local_118[16], v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), *(uint128_u *)local_118, v96)));
    v102 = *(uint32_u *)&local_118[24];
    v103 = v_shuffle32x4(v101, v96, 0, 1, 2, 7);
    v104 = v_fround_rtz32x4(v_fmul32x4(v81, v103));
    v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
    v106 = *(uint32_u *)&local_118[4];
    v107 = v_shuffle32x4(v_shuffle32x4(v101, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v96), 0, 1, 2, 7);
    v108 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v109 = v_fmuladd32x4(v_shuffle64x2(v108, v108, 1, 3), 0x4200000042000000, v107);
    v110 = *(uint32_u *)local_118;
    v111 = *(uint32_u *)&local_118[16];
    v112 = (uint32_t)v109;
    v113 = v_fmuladd32x4(v61, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
    v114 = *(uint32_u *)&local_118[40];
    v115 = v_fmuladd32x4(v61, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
    v116 = v_fmuladd32x4(v61, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v111, v111, 0, 0, 0, 0))));
    v117 = local_148;
    v118 = v_fmuladd32x4(v115, local_1e8, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v116), local_188, v_fmuladd32x4(v_fneg32x4(v113), local_1f8, v_fmuladd32x4(v69, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v67, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmuladd32x4(v66, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v65)))))));
    v119 = v_fmuladd32x4(v115 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), local_248, v_fmuladd32x4(v116 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), local_238, v_fmul32x4(v113 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), local_228)));
    v120 = v_fmax_x86_32x4(v_fadd32x4(v118, v119), local_208);
    *(uint128_t *)v4 = v_fmin_x86_32x4(v_fsub32x4(v118, v119), local_218);
    v121 = local_158;
    *(uint128_t *)(v4 + 16) = v120;
    *(uint128_t *)v3 = v117;
    *(uint128_t *)(v3 + 16) = v121;
    v122 = local_178;
    *(uint64_u *)(v3 + 32) = 0;
    *(uint64_u *)(v3 + 40) = 0x3f800000;
    *(uint128_t *)(v3 + 48) = v122;
    return;
}

void sub_141652030(void *a1, void *a2, void *a3, float a4)
{
    void *v1, *v11, *v13;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46;

    v1 = a1 + 48;
    v2 = *(uint128_t *)v1;
    v3 = (uint128_t)as_u32(a4);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_shuffle32x4(v_fmuladd32x4(v4, *(uint128_t *)a2, v2), v2, 0, 1, 2, 7);
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v5));
    v8 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    v9 = v_fmul32x4(v4, *(uint128_u *)a3);
    v10 = *(uint128_t *)a1;
    v11 = a1 + 16;
    v12 = *(uint128_t *)v11;
    v13 = a1 + 32;
    v14 = *(uint128_t *)v13;
    v15 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v18 = rsqrtps(v17);
        v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
        v20 = v_fmul32x4(v19, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v21 = v_ftosi_rtz32x4(v_fadd32x4(v20, (v20 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v22 = v_sitof32x4(v21);
        v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v19));
        v24 = v_fmul32x4(v23, v23);
        v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
        v27 = v21 & u128(0x100000001, 0x100000001);
        v28 = v_select32x4(v_eq32x4(v27, 0), v26, v25);
        v29 = v_select32x4(v_sub32x4(0, v27), v26, v25);
        v30 = v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000));
        v31 = rcpps(v19);
        v32 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
        v33 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v9);
        v35 = v_fmul32x4(v30, v34);
        v36 = v_fmuladd32x4(v_fneg32x4(v34), v30, u128(0x8000000080000000, 0x8000000080000000));
        v37 = v_shuffle32x4(v35, v36, 0, 5, 2, 3);
        v38 = (uint32_t)v34;
        v39 = v_fmuladd32x4(v33, v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v34), v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 4), v32, 4, 1, 2, 3));
        v40 = v_fmuladd32x4(v33, v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v34), v_shuffle32x4(v_shuffle32x4(v36, v35, 2, 2, 4, 4), v32, 0, 5, 2, 3));
        v41 = v_fmuladd32x4(v33, v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v34), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, v35, 0, 0, 5, 4), v35, 2, 0, 6, 4), v32, 0, 1, 6, 3));
        v42 = (uint32_t)v10;
        v43 = (uint32_t)v12;
        v44 = (uint32_t)v14;
        v45 = v_fmuladd32x4(v41, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        v46 = v_fmuladd32x4(v41, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        v10 = v_fmuladd32x4(v41, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    } else {
        v45 = v12;
        v46 = v14;
    }
    *(uint128_t *)a1 = v10;
    *(uint128_t *)v11 = v_shuffle32x4(v45, v12, 0, 1, 2, 7);
    *(uint128_t *)v13 = v_shuffle32x4(v46, v14, 0, 1, 2, 7);
    return;
}

int8_t sub_141652390(void *a1, void *a2, struct s_141652390_2 *a3, struct s_141652390_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v99, v100, v101, v102, v103, v105,
        v106, v107, v108, v110, v111, v113, v114, v115, v116, v118, v119, v123, v124, v125, v126, v132,
        v133, v138, v142, v144, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v221, v222, v223,
        v224, v225, v226, v229, v230, v231, v232, v233, v234, v235, v236, v239, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v251, v254, v255, v256, v257, v258, v259, v261, v263, v264, v265,
        v269, v275, v280;
    uint64_t v24, v25, v146, v149, v150, v162;
    float v48, v64, v84, v85, v93, v97, v98, v104, v109, v112, v117, v120, v121, v122, v127, v128, v129,
        v130, v131, v134, v135, v136, v137, v139, v140, v141, v143, v145, v220, v227, v228, v237, v238,
        v240, v250, v252, v253, v260, v262, v266, v267, v268, v270, v271, v272, v273, v274, v276, v277,
        v278, v279, v281;
    uint32_t v147, v153, v154, v161;
    void *v148, *v151, *v152, *v155, *v156;
    struct s_141652390_35 *v157;
    struct s_141652390_37 *v158;
    uint16_t v159, v160;
    uint8_t local_448[16];
    uint8_t local_438[16];
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint8_t local_3e8[16];
    uint8_t local_3d8[16];
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[16];
    uint8_t local_358[16];
    uint8_t local_348[16];
    uint8_t local_338[16];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[104];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)((void *)a3 + 32);
    v3 = *(uint128_t *)((void *)a3 + 16);
    v4 = *(uint128_t *)a2;
    v5 = *(uint128_t *)a1;
    v6 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    local_308 = v1;
    local_318 = v3;
    v8 = a3->f0x30_32;
    v9 = a3->f0x34_32;
    v10 = a3->f0x38_32;
    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0)))));
    v12 = v_fsub32x4(v5, v11);
    v13 = v_fsub32x4(v4, v11);
    v14 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v13, v12));
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v13, v12));
    v16 = (uint32_t)v14;
    v17 = (uint32_t)v15;
    v18 = v_fmuladd32x4(v2, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v1)));
    local_398 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v19 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v4, v5));
    v20 = v_fmuladd32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v21 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v4, v5));
    v22 = (uint32_t)v19;
    v23 = v_fmuladd32x4(v1, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&a3->f0x30_32);
    *(uint128_t *)local_2e8 = v_fsub32x4(v18, v20);
    *(uint128_t *)&local_2e8[16] = v_fadd32x4(v18, v20);
    *(uint128_t *)&local_2e8[32] = 0;
    *(uint64_u *)&local_2e8[48] = 0x200000000;
    *(uint8_t *)&local_2e8[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint64_u *)&g_14ab776ac;
    local_328 = v2;
    *(uint32_u *)&local_2e8[88] = 109;
    *(uint128_u *)&local_2e8[60] = 0;
    *(uint64_u *)&local_2e8[76] = 0;
    *(uint32_u *)&local_2e8[84] = 512;
    *(uint32_u *)&local_2e8[92] = 2;
    *(uint64_u *)&local_2e8[96] = v24;
    local_2f8 = v_fmuladd32x4(v2, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v3, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v23));
    v25 = sub_145024b00(local_2e8);
    *(uint128_t *)local_418 = v21;
    *(uint128_t *)local_3f8 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
    *(uint128_t *)local_408 = v_shuffle64x2(v21, v21, 1, 2);
    if (__builtin_expect(!!(v25 != 0), 1)) {
        v26 = *(uint128_t *)(v25 + 144);
        v27 = *(uint128_t *)(v25 + 160);
        v28 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v26, v27), local_2f8);
        v29 = v_fmul32x4(v_fsub32x4(v27, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v30 = local_308;
        *(uint128_t *)local_448 = v29;
        v31 = v_shuffle32x4(v_fmul32x4(v30, 0x3f800000), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v30), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
        v34 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v30), 0, 0, 1, 2, 7);
        v35 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v28), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v34, v32, 0, 2, 4, 6), v_shuffle32x4(v34, v32, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v_fmul32x4(v28, 0x3f800000), 0, 0, 1, 2, 7);
        v38 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v28), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v35, 0, 2, 4, 6), v_shuffle32x4(v38, v35, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v37, v35, 0, 2, 4, 6), v_shuffle32x4(v37, v35, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v33, v36, 0, 2, 4, 6), v_shuffle32x4(v33, v36, 1, 3, 5, 7));
        v42 = v41 & local_398;
        v43 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
        v44 = v_shuffle32x4(v_fmul32x4(v42, v29), 0, 0, 1, 2, 7);
        v45 = v_shuffle32x4(v_fmul32x4(v43, v41), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) + *(float_u *)local_418;
        v49 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        *(uint128_t *)local_428 = v49;
        if (!(f32_max_x86(as_f32((uint32_t)v49), as_f32((uint32_t)v49 ^ 0x80000000)) > v48)) {
            v50 = local_318;
            v51 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v50), 0, 0, 1, 2, 7);
            v52 = v_shuffle32x4(v_fmul32x4(v50, 0x3f800000), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
            v54 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v50), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v51, 0, 2, 4, 6), v_shuffle32x4(v54, v51, 1, 3, 5, 7));
            *(uint128_t *)local_3c8 = v54;
            v56 = v_fadd32x4(v_shuffle32x4(v53, v55, 0, 2, 4, 6), v_shuffle32x4(v53, v55, 1, 3, 5, 7));
            v57 = v56 & local_398;
            v58 = v_fmul32x4(v57, *(uint128_u *)local_448);
            *(uint128_t *)local_438 = v57;
            v59 = v_shuffle32x4(v_fmul32x4(v43, v56), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_shuffle32x4(v58, 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) + *(float_u *)local_3f8;
            v65 = v63 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)local_3e8 = v63;
            *(uint128_t *)local_3d8 = v65;
            if (!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v63)), v63, v65)) > v64)) {
                v66 = local_328;
                v67 = v_shuffle32x4(v_fmul32x4(v66, 0x3f800000), 0, 0, 1, 2, 7);
                v68 = v_shuffle32x4(v_fmul32x4(u128(0x3f80000000000000, 0x3f80000000000000), v66), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v67, v68, 0, 2, 4, 6), v_shuffle32x4(v67, v68, 1, 3, 5, 7));
                *(uint128_t *)local_3a8 = v68;
                v70 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v66), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v68, 0, 2, 4, 6), v_shuffle32x4(v70, v68, 1, 3, 5, 7));
                v72 = v_fadd32x4(v_shuffle32x4(v69, v71, 0, 2, 4, 6), v_shuffle32x4(v69, v71, 1, 3, 5, 7));
                v73 = v72 & local_398;
                v74 = v_shuffle32x4(v_fmul32x4(v43, v72), 0, 0, 1, 2, 7);
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = v_shuffle32x4(v_fmul32x4(v73, *(uint128_u *)local_448), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v76)), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) + *(float_u *)local_408)) {
                    v79 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v82 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)));
                    v85 = f32_fma(v84, *(float_u *)local_3d8, -f32_fma(as_f32((uint32_t)v76), as_f32((uint32_t)v83), as_f32((uint32_t)v80) * *(float_u *)local_428));
                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v80, as_u32(v85), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v85) > f32_fma(as_f32((uint32_t)v73), *(float_u *)local_408, f32_fma(as_f32((uint32_t)*(uint128_t *)local_438), *(float_u *)local_3f8, f32_fma(as_f32((uint32_t)v42), as_f32((uint32_t)*(uint128_t *)local_418), *(float_u *)local_448))))) {
                        v86 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v87 = *(uint128_t *)local_418;
                        v88 = v_fmul32x4(v87, *(uint128_u *)local_438);
                        v89 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v92 = *(uint128_t *)local_3a8;
                        *(uint128_t *)local_358 = v89;
                        v93 = as_f32((uint32_t)v89) * *(float_u *)local_428;
                        *(uint128_t *)local_348 = v91;
                        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        *(uint128_t *)local_3a8 = v95;
                        v96 = *(uint128_u *)local_448;
                        v97 = f32_fma(as_f32((uint32_t)v91), *(float_u *)local_3d8, -f32_fma(as_f32((uint32_t)v76), as_f32((uint32_t)v95), v93));
                        v98 = as_f32((uint32_t)v_shuffle32x4(v96, v96, 1, 1, 3, 3));
                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v89, as_u32(v97), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v97) > f32_fma(as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 3, 3)), *(float_u *)local_408, f32_fma(as_f32((uint32_t)v87), as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3)), v98) + as_f32((uint32_t)v_shuffle32x4(v88, v88, 1, 1, 3, 3))))) {
                            v99 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v100 = *(uint128_t *)local_3d8;
                            v101 = *(uint128_u *)local_438;
                            v102 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                            v103 = *(uint128_t *)local_3c8;
                            *(uint128_t *)local_368 = v102;
                            v104 = as_f32((uint32_t)v102) * *(float_u *)local_428;
                            v105 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                            v107 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                            *(uint128_t *)local_3c8 = v106;
                            v109 = f32_fma(as_f32((uint32_t)v106), as_f32((uint32_t)v100), -f32_fma(as_f32((uint32_t)v76), as_f32((uint32_t)v108), v104));
                            v110 = *(uint128_t *)local_418;
                            v111 = *(uint128_u *)local_448;
                            v112 = as_f32((uint32_t)v_shuffle64x2(v111, v111, 1, 0));
                            v113 = v_fmul32x4(v73, v110);
                            if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(insert128(v100, as_u32(v109), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v109) > f32_fma(as_f32((uint32_t)v_shuffle64x2(v101, v101, 1, 0)), *(float_u *)local_3f8, f32_fma(as_f32((uint32_t)v110), as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2)), v112)) + as_f32((uint32_t)v_shuffle64x2(v113, v113, 1, 2)))), 1)) {
                                v114 = v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)local_438);
                                v115 = v_fadd32x4(v42, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                                v116 = v_fadd32x4(v73, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                                v117 = as_f32((uint32_t)v83) * *(float_u *)local_3e8;
                                v118 = v_shuffle32x4(v115, v115, 1, 1, 3, 3);
                                v119 = v_shuffle64x2(v115, v115, 1, 2);
                                *(uint128_t *)local_438 = v114;
                                *(uint128_t *)local_3d8 = v119;
                                v120 = -as_f32((uint32_t)v76);
                                v121 = f32_fma(v120, v84, v117);
                                if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(insert128(v83, as_u32(v121), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v121) >= f32_fma(as_f32((uint32_t)v116), *(float_u *)local_3f8, f32_fma(as_f32((uint32_t)v114), *(float_u *)local_408, f32_fma(as_f32((uint32_t)v119), v98, as_f32((uint32_t)v118) * v112))))), 1)) {
                                    local_388 = v108;
                                    v122 = as_f32((uint32_t)*(uint128_t *)local_3d8);
                                    v123 = *(uint128_t *)local_3a8;
                                    v124 = *(uint128_u *)local_438;
                                    v125 = v_shuffle32x4(v124, v124, 1, 1, 3, 3);
                                    local_378 = v118;
                                    v126 = v_shuffle32x4(v116, v116, 1, 1, 3, 3);
                                    v127 = f32_fma(v122, *(float_u *)local_448, as_f32((uint32_t)v115) * v112);
                                    v128 = as_f32((uint32_t)v123) * *(float_u *)local_3e8;
                                    v129 = as_f32((uint32_t)local_378);
                                    *(uint128_t *)local_338 = v126;
                                    v130 = f32_fma(v120, *(float_u *)local_348, v128);
                                    v131 = f32_fma(as_f32((uint32_t)v125), *(float_u *)local_408, v127);
                                    *(uint128_t *)local_3b8 = v125;
                                    v132 = local_388;
                                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v123, as_u32(v130), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v130) >= f32_fma(as_f32((uint32_t)v126), *(float_u *)local_3f8, v131))) {
                                        v133 = *(uint128_u *)local_438;
                                        v134 = f32_fma(v120, *(float_u *)local_3c8, as_f32((uint32_t)v132) * *(float_u *)local_3e8);
                                        v135 = as_f32((uint32_t)v_shuffle64x2(v133, v133, 1, 0));
                                        v136 = as_f32((uint32_t)v_shuffle64x2(v116, v116, 1, 2));
                                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v132, as_u32(v134), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v134) >= f32_fma(v136, *(float_u *)local_3f8, f32_fma(v135, *(float_u *)local_408, f32_fma(v129, *(float_u *)local_448, as_f32((uint32_t)v115) * v98))))) {
                                            v137 = f32_fma(-as_f32((uint32_t)v83), *(float_u *)local_428, as_f32((uint32_t)v80) * as_f32((uint32_t)v76));
                                            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v83, as_u32(v137), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v137) >= f32_fma(as_f32((uint32_t)v116), *(float_u *)local_418, f32_fma(v135, v98, f32_fma(v112, *(float_u *)local_3b8, as_f32((uint32_t)v115) * *(float_u *)local_408))))) {
                                                v138 = *(uint128_t *)local_3a8;
                                                v139 = f32_fma(-as_f32((uint32_t)v138), *(float_u *)local_428, as_f32((uint32_t)v76) * *(float_u *)local_358);
                                                if (!(f32_max_x86(as_f32((uint32_t)(insert128(v138, as_u32(v139), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v139) >= f32_fma(as_f32((uint32_t)*(uint128_t *)local_338), *(float_u *)local_418, f32_fma(v135, *(float_u *)local_448, f32_fma(v112, *(float_u *)local_438, v129 * *(float_u *)local_408))))) {
                                                    v140 = f32_fma(-as_f32((uint32_t)v132), *(float_u *)local_428, as_f32((uint32_t)v76) * *(float_u *)local_368);
                                                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v132, as_u32(v140), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v140) >= f32_fma(v136, *(float_u *)local_418, f32_fma(as_f32((uint32_t)*(uint128_t *)local_3b8), *(float_u *)local_448, f32_fma(v98, *(float_u *)local_438, as_f32((uint32_t)*(uint128_t *)local_3d8) * *(float_u *)local_408))))) {
                                                        v141 = f32_fma(-as_f32((uint32_t)v80), *(float_u *)local_3e8, v84 * *(float_u *)local_428);
                                                        if (!(f32_max_x86(as_f32((uint32_t)(insert128(v80, as_u32(v141), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v141) >= f32_fma(v136, v98, f32_fma(v112, *(float_u *)local_338, f32_fma(as_f32((uint32_t)v115), *(float_u *)local_3f8, as_f32((uint32_t)*(uint128_t *)local_438) * *(float_u *)local_418))))) {
                                                            v142 = *(uint128_t *)local_358;
                                                            v143 = f32_fma(-as_f32((uint32_t)v142), *(float_u *)local_3e8, as_f32((uint32_t)*(uint128_t *)local_348) * *(float_u *)local_428);
                                                            if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(insert128(v142, as_u32(v143), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v143) >= f32_fma(v136, *(float_u *)local_448, f32_fma(as_f32((uint32_t)v116), v112, f32_fma(as_f32((uint32_t)*(uint128_t *)local_3b8), *(float_u *)local_418, v129 * *(float_u *)local_3f8))))), 1)) {
                                                                v144 = *(uint128_t *)local_368;
                                                                v145 = f32_fma(-as_f32((uint32_t)v144), *(float_u *)local_3e8, as_f32((uint32_t)*(uint128_t *)local_3c8) * *(float_u *)local_428);
                                                                if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(insert128(v144, as_u32(v145), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v145) >= f32_fma(as_f32((uint32_t)*(uint128_t *)local_448), *(float_u *)local_338, f32_fma(as_f32((uint32_t)v116), v98, f32_fma(v135, *(float_u *)local_418, as_f32((uint32_t)*(uint128_t *)local_3d8) * *(float_u *)local_3f8))))), 0)) {
                                                                    return 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v146 = (uint64_t)*(uint32_u *)&g_149095af8 << 4;
    v147 = *(uint32_u *)(g_149095adc + v146);
    if (v147 == 0) {
        return 0;
    }
    v148 = *(ptr_u *)(g_149095ae0 + v146);
    v149 = (uint64_t)v147 * 112;
    v150 = 0;
    do {
        v151 = v148 + v150;
        v152 = v151 + 8;
        v153 = *(uint32_u *)v152;
        v154 = (uint16_t)v153;
        v155 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v156 = v155 + ((uint32_t)(uint16_t)v153 << 4);
        if (*(uint16_u *)(v156 + 8) != (uint16_t)(v153 >> 16)) goto continue_b48;
        v157 = *(ptr_u *)v156;
        if (v157 == NULL) goto continue_b48;
        v158 = *(ptr_u *)(v157->f0x8_64 + 32);
        if (v158 == NULL) goto continue_b48;
        if (v158->f0x10_8 == 6) {
            v159 = *(uint16_u *)(v151 + 12);
            if (v159 != 0xfffe) {
                v160 = (uint16_t)sub_1403dc2f0(v157, v159);
                if (v160 == 0xffff || v160 >= v158->f0x9a_16) goto continue_b48;
                v158 = *(ptr_u *)(v158->f0x70_64 + ((uint64_t)v160 << 3));
                if (v158 == NULL) goto continue_b48;
                v161 = *(uint32_u *)v152;
                v155 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                if (*(uint16_u *)(v155 + ((uint32_t)(uint16_t)v161 << 4) + 8) != (uint16_t)(v161 >> 16)) goto continue_b48;
                v154 = (uint16_t)v161;
            }
        }
        v162 = *(uint64_u *)(v155 + (v154 << 4));
        if (v162 == 0 || (a4 != NULL && a4->f0x38_64 == v162)) goto continue_b48;
        v163 = *(uint128_t *)((void *)v158 + 32);
        v164 = *(uint128_t *)((void *)v158 + 48);
        v165 = *(uint128_t *)(v151 + 16);
        v166 = *(uint128_t *)(v151 + 32);
        v167 = *(uint128_t *)(v151 + 48);
        v168 = v_fmul32x4(v_fadd32x4(v164, v163), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v169 = v_fmul32x4(v_fsub32x4(v163, v164), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v170 = local_308;
        v171 = (uint32_t)v168;
        v172 = v_fmuladd32x4(v165, v_shuffle32x4(v171, v171, 0, 0, 0, 0), *(uint128_u *)(v151 + 64));
        *(uint128_t *)local_448 = v169;
        v173 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v167), v_shuffle32x4(v168, v168, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v166, v_shuffle32x4(v168, v168, 1, 1, 5, 5), v172))), local_2f8);
        v174 = v_shuffle32x4(v_fmul32x4(v165, v170), 0, 0, 1, 2, 7);
        v175 = v_shuffle32x4(v_fmul32x4(v166, v170), 0, 0, 1, 2, 7);
        v176 = v_fadd32x4(v_shuffle32x4(v174, v175, 0, 2, 4, 6), v_shuffle32x4(v174, v175, 1, 3, 5, 7));
        v177 = v_shuffle32x4(v_fmul32x4(v167, v170), 0, 0, 1, 2, 7);
        v178 = v_fadd32x4(v_shuffle32x4(v177, v175, 0, 2, 4, 6), v_shuffle32x4(v177, v175, 1, 3, 5, 7));
        v179 = v_shuffle32x4(v_fmul32x4(v165, v173), 0, 0, 1, 2, 7);
        v180 = v_shuffle32x4(v_fmul32x4(v166, v173), 0, 0, 1, 2, 7);
        v181 = v_shuffle32x4(v_fmul32x4(v173, v167), 0, 0, 1, 2, 7);
        v182 = v_fadd32x4(v_shuffle32x4(v181, v180, 0, 2, 4, 6), v_shuffle32x4(v181, v180, 1, 3, 5, 7));
        v183 = v_fadd32x4(v_shuffle32x4(v179, v180, 0, 2, 4, 6), v_shuffle32x4(v179, v180, 1, 3, 5, 7));
        v184 = v_fadd32x4(v_shuffle32x4(v176, v178, 0, 2, 4, 6), v_shuffle32x4(v176, v178, 1, 3, 5, 7));
        v185 = v184 & local_398;
        v186 = v_fadd32x4(v_shuffle32x4(v183, v182, 0, 2, 4, 6), v_shuffle32x4(v183, v182, 1, 3, 5, 7));
        v187 = v_shuffle32x4(v_fmul32x4(v169, v185), 0, 0, 1, 2, 7);
        v188 = v_shuffle32x4(v_fmul32x4(v186, v184), 0, 0, 1, 2, 7);
        v189 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
        v190 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
        v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
        if (f32_max_x86(as_f32((uint32_t)v191), as_f32((uint32_t)v191 ^ 0x80000000)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7))) + *(float_u *)local_418) goto continue_b48;
        v192 = local_318;
        v193 = v_shuffle32x4(v_fmul32x4(v167, v192), 0, 0, 1, 2, 7);
        v194 = v_shuffle32x4(v_fmul32x4(v166, v192), 0, 0, 1, 2, 7);
        v195 = v_shuffle32x4(v_fmul32x4(v165, v192), 0, 0, 1, 2, 7);
        v196 = v_fadd32x4(v_shuffle32x4(v193, v194, 0, 2, 4, 6), v_shuffle32x4(v193, v194, 1, 3, 5, 7));
        v197 = v_fadd32x4(v_shuffle32x4(v195, v194, 0, 2, 4, 6), v_shuffle32x4(v195, v194, 1, 3, 5, 7));
        *(uint128_t *)local_3d8 = v193;
        v198 = v_fadd32x4(v_shuffle32x4(v197, v196, 0, 2, 4, 6), v_shuffle32x4(v197, v196, 1, 3, 5, 7));
        v199 = v_shuffle32x4(v_fmul32x4(v186, v198), 0, 0, 1, 2, 7);
        v200 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
        v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
        v202 = v201 ^ u128(0x8000000080000000, 0x8000000080000000);
        v203 = v198 & local_398;
        *(uint128_t *)local_3c8 = v201;
        v204 = v_fmul32x4(v203, *(uint128_u *)local_448);
        *(uint128_t *)local_438 = v202;
        *(uint128_t *)local_428 = v203;
        v205 = v_shuffle32x4(v204, 0, 0, 1, 2, 7);
        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v201)), v201, v202)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7))) + *(float_u *)local_3f8) goto continue_b48;
        v207 = local_328;
        v208 = v_shuffle32x4(v_fmul32x4(v165, v207), 0, 0, 1, 2, 7);
        v209 = v_shuffle32x4(v_fmul32x4(v166, v207), 0, 0, 1, 2, 7);
        v210 = v_fadd32x4(v_shuffle32x4(v208, v209, 0, 2, 4, 6), v_shuffle32x4(v208, v209, 1, 3, 5, 7));
        v211 = v_shuffle32x4(v_fmul32x4(v167, v207), 0, 0, 1, 2, 7);
        v212 = v_fadd32x4(v_shuffle32x4(v211, v209, 0, 2, 4, 6), v_shuffle32x4(v211, v209, 1, 3, 5, 7));
        v213 = v_fadd32x4(v_shuffle32x4(v210, v212, 0, 2, 4, 6), v_shuffle32x4(v210, v212, 1, 3, 5, 7));
        v214 = v213 & local_398;
        v215 = v_shuffle32x4(v_fmul32x4(v186, v213), 0, 0, 1, 2, 7);
        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
        v217 = v_shuffle32x4(v_fmul32x4(v214, *(uint128_u *)local_448), 0, 0, 1, 2, 7);
        v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
        v219 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
        v220 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7))) + *(float_u *)local_408;
        *(uint128_t *)local_3e8 = v219;
        if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v219)), v219, v219 ^ u128(0x8000000080000000, 0x8000000080000000))) > v220) goto continue_b48;
        v221 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
        v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
        v223 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
        v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
        v225 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
        v226 = v_fadd32x4(v_shuffle32x4(v225, v225, 0, 2, 4, 6), v_shuffle32x4(v225, v225, 1, 3, 5, 7));
        v227 = f32_fma(as_f32((uint32_t)v226), *(float_u *)local_3e8, as_f32((uint32_t)v191) * as_f32((uint32_t)v222));
        *(uint128_t *)local_3a8 = v224;
        v228 = f32_fma(as_f32((uint32_t)v224), *(float_u *)local_438, -v227);
        if (f32_max_x86(as_f32((uint32_t)(insert128(v191, as_u32(v228), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v228) > f32_fma(as_f32((uint32_t)v214), *(float_u *)local_408, f32_fma(as_f32((uint32_t)*(uint128_t *)local_428), *(float_u *)local_3f8, f32_fma(as_f32((uint32_t)v185), as_f32((uint32_t)*(uint128_t *)local_418), *(float_u *)local_448)))) goto continue_b48;
        v229 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
        v230 = *(uint128_t *)local_418;
        v231 = v_fmul32x4(v230, *(uint128_u *)local_428);
        v232 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
        v233 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
        v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
        v235 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
        v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
        v237 = f32_fma(as_f32((uint32_t)v236), *(float_u *)local_3e8, as_f32((uint32_t)v232) * as_f32((uint32_t)v191));
        *(uint128_t *)local_358 = v234;
        v238 = f32_fma(as_f32((uint32_t)v234), *(float_u *)local_438, -v237);
        *(uint128_t *)local_348 = v236;
        v239 = *(uint128_u *)local_448;
        v240 = as_f32((uint32_t)v_shuffle32x4(v239, v239, 1, 1, 3, 3));
        if (f32_max_x86(as_f32(as_u32(v238) ^ 0x80000000), v238) > f32_fma(as_f32((uint32_t)v_shuffle32x4(v214, v214, 1, 1, 3, 3)), *(float_u *)local_408, f32_fma(as_f32((uint32_t)v230), as_f32((uint32_t)v_shuffle32x4(v185, v185, 1, 1, 3, 3)), v240) + as_f32((uint32_t)v_shuffle32x4(v231, v231, 1, 1, 3, 3)))) goto continue_b48;
        v241 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
        v242 = *(uint128_u *)local_448;
        v243 = v_shuffle64x2(v242, v242, 1, 0);
        v244 = *(uint128_u *)local_428;
        v245 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
        v246 = *(uint128_t *)local_3d8;
        *(uint128_t *)local_368 = v245;
        v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
        v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
        v249 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v250 = as_f32((uint32_t)*(uint128_t *)local_438);
        *(uint128_t *)local_438 = v243;
        v251 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
        v252 = f32_fma(as_f32((uint32_t)v251), *(float_u *)local_3e8, as_f32((uint32_t)v191) * as_f32((uint32_t)v245));
        *(uint128_t *)local_3d8 = v248;
        v253 = f32_fma(as_f32((uint32_t)v248), v250, -v252);
        v254 = *(uint128_t *)local_418;
        v255 = v_fmul32x4(v214, v254);
        if (f32_max_x86(as_f32(as_u32(v253) ^ 0x80000000), v253) > f32_fma(as_f32((uint32_t)v_shuffle64x2(v244, v244, 1, 0)), *(float_u *)local_3f8, f32_fma(as_f32((uint32_t)v254), as_f32((uint32_t)v_shuffle64x2(v185, v185, 1, 2)), as_f32((uint32_t)v243))) + as_f32((uint32_t)v_shuffle64x2(v255, v255, 1, 2))) goto continue_b48;
        v256 = v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)local_428);
        v257 = v_fadd32x4(v185, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v258 = v_fadd32x4(v214, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v259 = v_shuffle32x4(v257, v257, 1, 1, 3, 3);
        v260 = as_f32((uint32_t)v259) * *(float_u *)local_438;
        v261 = v_shuffle64x2(v257, v257, 1, 2);
        v262 = f32_fma(-as_f32((uint32_t)*(uint128_t *)local_3a8), *(float_u *)local_3e8, as_f32((uint32_t)v226) * *(float_u *)local_3c8);
        *(uint128_t *)local_428 = v258;
        local_388 = v259;
        local_378 = v261;
        if (f32_max_x86(as_f32((uint32_t)(insert128(v226, as_u32(v262), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v262) >= f32_fma(as_f32((uint32_t)v258), *(float_u *)local_3f8, f32_fma(as_f32((uint32_t)v256), *(float_u *)local_408, f32_fma(as_f32((uint32_t)v261), v240, v260)))) goto continue_b48;
        v263 = *(uint128_t *)local_348;
        v264 = *(uint128_u *)local_428;
        v265 = v_shuffle32x4(v264, v264, 1, 1, 3, 3);
        v266 = f32_fma(-as_f32((uint32_t)*(uint128_t *)local_358), *(float_u *)local_3e8, as_f32((uint32_t)v263) * *(float_u *)local_3c8);
        v267 = as_f32((uint32_t)v_shuffle32x4(v256, v256, 1, 1, 3, 3));
        v268 = f32_fma(v267, *(float_u *)local_408, f32_fma(as_f32((uint32_t)local_378), *(float_u *)local_448, as_f32((uint32_t)v257) * *(float_u *)local_438));
        *(uint128_t *)local_3b8 = v265;
        if (f32_max_x86(as_f32((uint32_t)(insert128(v263, as_u32(v266), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v266) >= f32_fma(as_f32((uint32_t)v265), *(float_u *)local_3f8, v268)) goto continue_b48;
        v269 = *(uint128_u *)local_428;
        v270 = f32_fma(-as_f32((uint32_t)*(uint128_t *)local_3d8), *(float_u *)local_3e8, as_f32((uint32_t)v251) * *(float_u *)local_3c8);
        v271 = as_f32((uint32_t)v_shuffle64x2(v256, v256, 1, 2));
        v272 = as_f32((uint32_t)v_shuffle64x2(v269, v269, 1, 0));
        if (f32_max_x86(as_f32((uint32_t)(insert128(v251, as_u32(v270), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v270) >= f32_fma(v272, *(float_u *)local_3f8, f32_fma(v271, *(float_u *)local_408, f32_fma(as_f32((uint32_t)local_388), *(float_u *)local_448, v240 * as_f32((uint32_t)v257))))) goto continue_b48;
        v273 = -as_f32((uint32_t)v191);
        v274 = f32_fma(v273, as_f32((uint32_t)v226), as_f32((uint32_t)v222) * *(float_u *)local_3e8);
        if (f32_max_x86(as_f32((uint32_t)(insert128(v226, as_u32(v274), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v274) >= f32_fma(as_f32((uint32_t)*(uint128_t *)local_428), *(float_u *)local_418, f32_fma(v271, v240, f32_fma(v267, *(float_u *)local_438, as_f32((uint32_t)v257) * *(float_u *)local_408)))) goto continue_b48;
        v275 = *(uint128_t *)local_348;
        v276 = f32_fma(v273, as_f32((uint32_t)v275), as_f32((uint32_t)v232) * *(float_u *)local_3e8);
        if (f32_max_x86(as_f32((uint32_t)(insert128(v275, as_u32(v276), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v276) >= f32_fma(as_f32((uint32_t)*(uint128_t *)local_3b8), *(float_u *)local_418, f32_fma(v271, *(float_u *)local_448, f32_fma(as_f32((uint32_t)v256), *(float_u *)local_438, as_f32((uint32_t)local_388) * *(float_u *)local_408)))) goto continue_b48;
        v277 = f32_fma(v273, as_f32((uint32_t)v251), as_f32((uint32_t)*(uint128_t *)local_368) * *(float_u *)local_3e8);
        if (f32_max_x86(as_f32((uint32_t)(insert128(v251, as_u32(v277), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v277) >= f32_fma(v272, *(float_u *)local_418, f32_fma(v267, *(float_u *)local_448, f32_fma(as_f32((uint32_t)v256), v240, as_f32((uint32_t)local_378) * *(float_u *)local_408)))) goto continue_b48;
        v278 = f32_fma(-as_f32((uint32_t)v222), *(float_u *)local_3c8, as_f32((uint32_t)v191) * *(float_u *)local_3a8);
        if (f32_max_x86(as_f32((uint32_t)(insert128(v222, as_u32(v278), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v278) >= f32_fma(v272, v240, f32_fma(as_f32((uint32_t)*(uint128_t *)local_438), *(float_u *)local_3b8, f32_fma(as_f32((uint32_t)v257), *(float_u *)local_3f8, as_f32((uint32_t)v256) * *(float_u *)local_418)))) goto continue_b48;
        v279 = f32_fma(-as_f32((uint32_t)v232), *(float_u *)local_3c8, as_f32((uint32_t)v191) * *(float_u *)local_358);
        if (f32_max_x86(as_f32((uint32_t)(insert128(v232, as_u32(v279), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v279) >= f32_fma(v272, *(float_u *)local_448, f32_fma(as_f32((uint32_t)*(uint128_t *)local_438), *(float_u *)local_428, f32_fma(v267, *(float_u *)local_418, as_f32((uint32_t)local_388) * *(float_u *)local_3f8)))) goto continue_b48;
        v280 = *(uint128_t *)local_368;
        v281 = f32_fma(-as_f32((uint32_t)v280), *(float_u *)local_3c8, as_f32((uint32_t)v191) * *(float_u *)local_3d8);
        if (__builtin_expect(!!(!(f32_max_x86(as_f32((uint32_t)(insert128(v280, as_u32(v281), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v281) >= f32_fma(as_f32((uint32_t)*(uint128_t *)local_448), *(float_u *)local_3b8, f32_fma(v240, *(float_u *)local_428, f32_fma(v271, *(float_u *)local_418, as_f32((uint32_t)local_378) * *(float_u *)local_3f8))))), 1)) {
            return 1;
        }
    continue_b48:
        v150 = v150 + 112;
    } while (v149 != v150);
    return 0;
}
