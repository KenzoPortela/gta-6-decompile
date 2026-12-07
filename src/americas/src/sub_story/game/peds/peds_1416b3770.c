#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416b3770.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/text/text_14042a110.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/control/control_140dcc830.h"
#include "americas/src/sub_story/game/physics/physics_1416b4070.h"
#include "americas/src/sub_story/game/physics/physics_1416b40b0.h"
#include "americas/src/sub_story/game/physics/physics_1416b4130.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *class_146680260__vf9(uint64_t a1, uint64_t a2, struct s_1416b3770_2 *a3, struct s_1416b3770_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1416b3770_32 *v1;
    void *v2, *v19, *v41, *v44, *v52, *v55, *v60, *v61;
    uint128_t v3, v4, v5, v7, v8, v9, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v34, v36, v37, v38, v45, v47, v48, v49, v57, v59, v62, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115;
    uint32_t v6;
    uint64_t v10, v11, v12, v13, v14, v15, v16, v17, v32, v33, v40, v43, v51, v54, v85, v88, v100;
    float v35, v46, v56, v58, v63;
    uint16_t v39, v42, v50, v53;
    uint8_t local_208[32];
    uint8_t local_1e8[28];
    uint128_t local_1c8;
    uint8_t local_1b8[48];
    uint8_t local_188[12];
    uint8_t local_178[57];
    uint8_t local_128[12];
    uint8_t local_118[96];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (struct s_1416b3770_32 *)a6;
    v2 = (void *)a3 + 32;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)((void *)a3 + 48);
    v5 = *(uint128_t *)((void *)a3 + 64);
    v6 = a4->f0x18_32;
    *(uint64_u *)&local_118[88] = a2;
    v7 = *(uint128_t *)v1;
    v8 = v1->f0xc_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_1416b4070(local_188);
    v10 = (uint64_t)v6 << 2;
    v11 = (v10 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v12 = (uint64_t)local_208 - v11;
    v13 = (uint64_t)v6 << 4;
    __chkstk();
    v14 = v12 - v13;
    *(uint64_u *)local_188 = v14;
    *(uint16_u *)&local_188[8] = 0;
    *(uint16_u *)&local_188[10] = v6;
    *(uint64_u *)local_178 = v12;
    *(uint16_u *)&local_178[8] = 0;
    *(uint16_u *)&local_178[10] = v6;
    *(uint8_t *)&local_178[56] = *(uint8_t *)&local_178[56] | 1;
    sub_1416b4070(local_128);
    __chkstk();
    v15 = v14 - v11;
    __chkstk();
    v16 = v15 - v13;
    *(uint8_t *)&local_118[56] = *(uint8_t *)&local_118[56] | 1;
    *(uint64_u *)local_128 = v16;
    *(uint16_u *)&local_128[8] = 0;
    *(uint16_u *)&local_128[10] = v6;
    *(uint64_u *)local_118 = v15;
    *(uint16_u *)&local_118[8] = 0;
    *(uint16_u *)&local_118[10] = v6;
    if (v6 == 0) {
        v17 = v16;
    } else {
        v18 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v19 = (void *)a5;
        v20 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
        v21 = v_fmuladd32x4(v20, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v18));
        v22 = v_fadd32x4(v21, v21);
        v23 = (uint32_t)v7;
        v24 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = v_fadd32x4(v_fmuladd32x4(v9, v22, v4), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v18)));
        v26 = v_shuffle32x4(v24, v3, 4, 1, 2, 7);
        v27 = v_shuffle32x4(v24, v3, 0, 5, 2, 7);
        v28 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 0, 7, 6), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v3, v24, 1, 2), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v3, v9))));
        v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v30 = v_shuffle32x4(v28, v28, 3, 3, 7, 7);
        v31 = v_shuffle32x4(v28, v28, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
        v32 = 0;
        do {
            v33 = v32 << 2;
            v34 = v_fmul32x4(v5, *(uint128_u *)(a3->f0x10_64 + v33));
            v35 = *(float_u *)(*(uint64_u *)v19 + v32);
            v36 = v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v34, v34, 2, 0, 5, 7)));
            v37 = v_fadd32x4(v36, v36);
            v38 = v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmuladd32x4(v29, v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmuladd32x4(v30, v37, v_fadd32x4(v34, v25))));
            *(uint128_t *)&local_178[16] = v_fmin_x86_32x4(*(uint128_t *)&local_178[16], v38);
            *(uint128_t *)&local_178[32] = v_fmax_x86_32x4(*(uint128_t *)&local_178[32], v38);
            *(float_u *)&local_178[48] = v35 + *(float_u *)&local_178[48];
            v39 = *(uint16_u *)&local_188[8];
            if (v39 == *(uint16_u *)&local_188[10]) {
                sub_141c3c0c0(local_188, (uint64_t)v39 + 16, v39);
                v40 = *(uint16_u *)&local_188[8];
            } else {
                v40 = v39;
            }
            v41 = *(ptr_u *)local_188;
            *(uint16_u *)&local_188[8] = v40 + 1;
            *(uint128_t *)(v41 + ((uint32_t)(uint16_t)v40 << 4)) = v38;
            v42 = *(uint16_u *)&local_178[8];
            if (v42 == *(uint16_u *)&local_178[10]) {
                sub_14042a110(local_178, (uint64_t)v42 + 16, v42);
                v43 = *(uint16_u *)&local_178[8];
            } else {
                v43 = v42;
            }
            v44 = *(ptr_u *)local_178;
            *(uint16_u *)&local_178[8] = v43 + 1;
            *(float_u *)(v44 + ((uint64_t)(uint16_t)v43 << 2)) = v35;
            v45 = v_fmul32x4(v5, *(uint128_u *)(a4->f0x10_64 + v33));
            v46 = *(float_u *)(*(uint64_u *)v19 + v32);
            v47 = v_fmuladd32x4(v31, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v29, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
            v48 = v_fadd32x4(v47, v47);
            v49 = v_fmuladd32x4(v31, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmuladd32x4(v29, v_shuffle32x4(v48, v48, 2, 0, 5, 7), v_fmuladd32x4(v30, v48, v_fadd32x4(v45, v25))));
            *(uint128_t *)&local_118[16] = v_fmin_x86_32x4(*(uint128_t *)&local_118[16], v49);
            *(uint128_t *)&local_118[32] = v_fmax_x86_32x4(*(uint128_t *)&local_118[32], v49);
            *(float_u *)&local_118[48] = v46 + *(float_u *)&local_118[48];
            v50 = *(uint16_u *)&local_128[8];
            if (v50 == *(uint16_u *)&local_128[10]) {
                sub_141c3c0c0(local_128, (uint64_t)v50 + 16, v50);
                v51 = *(uint16_u *)&local_128[8];
            } else {
                v51 = v50;
            }
            v52 = *(ptr_u *)local_128;
            *(uint16_u *)&local_128[8] = v51 + 1;
            *(uint128_t *)(v52 + ((uint32_t)(uint16_t)v51 << 4)) = v49;
            v53 = *(uint16_u *)&local_118[8];
            if (v53 == *(uint16_u *)&local_118[10]) {
                sub_14042a110(local_118, (uint64_t)v53 + 16, v53);
                v54 = *(uint16_u *)&local_118[8];
            } else {
                v54 = v53;
            }
            v55 = *(ptr_u *)local_118;
            v32 = v32 + 4;
            *(uint16_u *)&local_118[8] = v54 + 1;
            *(float_u *)(v55 + ((uint64_t)(uint16_t)v54 << 2)) = v46;
        } while (v10 != v32);
        v17 = *(uint64_u *)local_128;
    }
    *(uint128_t *)local_1e8 = 0;
    *(ptr_u *)&local_1e8[16] = (void *)&g_146188928;
    *(uint32_u *)&local_1e8[24] = 0;
    sub_1416b4130(local_1e8, local_188, v17);
    v56 = *(float_u *)&local_1e8[24];
    if (-3.1415927f > v56) {
        v57 = fmodf(v56 + -3.1415927f, 6.2831855f);
        v58 = as_f32((uint32_t)v57) + 3.1415927f;
        v59 = v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v58 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v57, as_u32(v58), 0, 32));
        v56 = as_f32((uint32_t)v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < 3.1415927f), 0, 32), insert128(v59, as_u32(as_f32((uint32_t)v59) + 6.2831855f), 0, 32), v59)) + -6.2831855f;
        v60 = (void *)a6;
        v61 = *(ptr_u *)&local_118[88];
    } else {
        v61 = *(ptr_u *)&local_118[88];
        v60 = (void *)a6;
        if (-3.1415927f >= v56) {
            v62 = fmodf(v56 + -3.1415927f, 6.2831855f);
            v63 = as_f32((uint32_t)v62) + 3.1415927f;
            v64 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), insert128(v62, as_u32(v63), 0, 32));
            v56 = as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)!(3.1415927f <= as_f32((uint32_t)v64)), 0, 32), v64, insert128(v64, as_u32(as_f32((uint32_t)v64) + -6.2831855f), 0, 32)));
        }
    }
    v65 = (uint128_t)as_u32(v56 * 0.31830987f);
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = (uint128_t)as_u32(v56 * 0.5f);
    v68 = (v66 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v69 = v_ftosi_rtz32x4(v_fadd32x4(v66, v68));
    v70 = v_sitof32x4(v69);
    v71 = v69 & u128(0x100000001, 0x100000001);
    v72 = v_fmuladd32x4(v70, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v67, v67, 0, 0, 0, 0)));
    v73 = v_fmul32x4(v72, v72);
    v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v75 = v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v72);
    v76 = v_select32x4(v_eq32x4(v71, 0), v75, v74);
    v77 = v_select32x4(v_sub32x4(0, v71), v75, v74);
    v78 = v_fmul32x4(v_select32x4(v_eq32x4(v69 & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0));
    v79 = *(uint128_t *)local_1e8;
    v80 = v_select32x4(v_eq32x4(v_sub32x4(v69, v_eq32x4(v68, v68)) & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000));
    v81 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v82 = v_shuffle32x4(v78, v80, 0, 1, 2, 7);
    v83 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v81, v81);
    v84 = v_fround_rtz32x4(v_fmul32x4(v83, v79));
    v85 = v_truncsats32to16x4(v_ftosi_rtz32x4(v84));
    v86 = v_shuffle32x4(v_shuffle32x4(v79, v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), ((uint128_t)v85 << 64) | v85, 0, 1, 2, 4);
    v87 = v_fround_rtz32x4(v_fmul32x4(v83, 0));
    v88 = v_truncsats32to16x4(v_ftosi_rtz32x4(v87));
    local_1c8 = *(uint128_t *)v60;
    *(uint128_t *)local_1b8 = v_shuffle32x4(v_fmul32x4(v87, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v88 << 64) | v88, 0, 1, -1, 4);
    *(ptr_u *)(v16 - 16) = (void *)a4 + 32;
    sub_140dcc830(local_208, &local_1c8, local_1b8, v2, __unset(stack_28));
    v89 = *(uint128_t *)&local_208[16];
    v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v91 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v90, v90, 1, 3), v89);
    v92 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    v93 = v_fneg32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7));
    v94 = v_fmuladd32x4(v93, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v92));
    v95 = v_fadd32x4(v94, v94);
    v96 = v_shuffle32x4(v80, v80, 3, 3, 7, 7);
    v97 = v_fadd32x4(v_fmuladd32x4(v96, v95, v91), v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v92)));
    v98 = (uint32_t)v78;
    v99 = v_fround_rtz32x4(v_fmul32x4(v97, v83));
    v100 = v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
    v101 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), ((uint128_t)v100 << 64) | v100, 0, 1, 2, 4);
    *(uint128_t *)&local_1b8[16] = v101;
    v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v103 = v_shuffle32x4(v_fadd32x4(v101, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v102, v102, 1, 3), v86)), *(uint128_u *)&local_1b8[16], 0, 1, 2, 7);
    v104 = v_fround_rtz32x4(v_fmul32x4(v103, v83));
    v105 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
    v106 = *(uint128_t *)local_208;
    v107 = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v103), 0, 1, 2, 7);
    v108 = v106 ^ u128(0x8000000080000000, 0x8000000080000000);
    v109 = v_shuffle32x4(v108, v106, 0, 5, 2, 7);
    v110 = v_shuffle32x4(v108, v106, 4, 1, 2, 7);
    v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v61 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_shuffle32x4(v110, v110, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_shuffle64x2(v106, v108, 1, 2), v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v109, v109, 3, 2, 5, 4), v_fmul32x4(v106, v96))));
    v112 = *(uint128_t *)(v60 + 16);
    *(uint128_t *)&local_1b8[32] = v112;
    v113 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v111, v111, 1, 3), v107), v112), *(uint128_u *)&local_1b8[32], 0, 1, 2, 7);
    v114 = v_fround_rtz32x4(v_fmul32x4(v113, v83));
    v115 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
    *(uint128_t *)(v61 + 16) = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v113), 0, 1, 2, 7);
    sub_1416b40b0(local_128);
    sub_1416b40b0(local_188);
    return v61;
}
