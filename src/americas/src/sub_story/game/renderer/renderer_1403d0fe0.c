#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d0fe0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/stats/stats_1403d17b0.h"
#include "americas/src/sub_story/game/stats/stats_1403d17e0.h"
#include "americas/src/sub_story/game/stats/stats_1403d1810.h"
#include "americas/src/sub_story/game/peds/peds_145156dc0.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"
#include "americas/src/sub_story/game/task/ai_145245350.h"
#include "americas/src/sub_story/game/task/ai_145245390.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"

void sub_1403d0fe0(struct s_1403d0fe0_0 *a1, struct s_1403d0fe0_1 *a2, struct s_1403d0fe0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v107;
    uint32_t v28, v29;
    float v43, v44, v45, v64;
    uint64_t v83, v84, v106;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a1->f0x90_32;
    v2 = (uint128_t)as_u32(0.63661975f * a1->f0x90_f32);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_ftosi_rtz32x4(v_fadd32x4(v3, (v3 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v5 = v_sitof32x4(v4);
    v6 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v5, v_fmuladd32x4(v5, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = v_fmuladd32x4(v_fmul32x4(v7, v6), v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v6);
    v10 = v4 & u128(0x100000001, 0x100000001);
    v11 = v_select32x4(v_eq32x4(v10, 0), v9, v8);
    v12 = v_select32x4(v_sub32x4(0, v10), v9, v8);
    v13 = v_eq32x4(v4 & u128(0x200000002, 0x200000002), 0);
    v14 = (uint128_t)as_u32(0.63661975f * a2->f0x90_f32);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_ftosi_rtz32x4(v_fadd32x4(v15, (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v17 = a2->f0x90_32;
    v18 = v_sitof32x4(v16);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v22 = v16 & u128(0x100000001, 0x100000001);
    v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
    v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
    v26 = *(uint128_t *)((void *)a1 + 96);
    v27 = *(uint128_t *)((void *)a2 + 96);
    v28 = a1->f0x108_32;
    v29 = a2->f0x108_32;
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v4, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
    v31 = v_fmul32x4(v_select32x4(v13, v11, v11 ^ u128(0x8000000080000000, 0x8000000080000000)), v26);
    v32 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v33 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), v27);
    v34 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
    v35 = v_fadd32x4(v31, v34);
    v36 = v_shuffle32x4(v33, v33, 1, 0, 7, 7);
    v37 = v_fadd32x4(v32, v36);
    v38 = v_fadd32x4(v_fsub32x4(*(uint128_t *)a2, v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v34, v31), v35, 0, 4, 1, 5), v_shuffle32x4(v26, v35, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1)), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v32), v37, 0, 4, 1, 5), v_shuffle32x4(v27, v37, 2, 1, 5, 7), 2, 1, 4, 6));
    ((void (*)(FD_ANYARGS))sub_145245350)(__noarg, v29, v28,   &v39);
    sub_1451580f0(&local_e8, a2, 0.0f, v39);
    ((void (*)(FD_ANYARGS))sub_145245350)(&local_e8, v28, v29,   &v40);
    v41 = local_e8;
    v42 = v_fmul32x4(v41, v41);
    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    v44 = as_f32(rsqrtss(as_u32(v43)));
    sub_1451580f0(&local_f8, a1, sub_145245390(a1->f0xf8_32, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v43), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43), 0, 32)), v40);
    v45 = as_f32((uint32_t)v_fadd32x4(*(uint128_t *)((void *)a2 + 80), *(uint128_u *)((void *)a1 + 80)));
    local_218 = v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0);
    v46 = local_f8;
    local_128 = v41;
    local_208 = v46;
    v47 = v_fsub32x4(v46, v41);
    local_118 = v46;
    v48 = (uint32_t)sub_1452453e0(a1, a2, &local_118, &local_128);
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = rcpps(v49);
    v51 = (uint128_t)as_u32(v45 * v45);
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50);
    v56 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v57 = rsqrtps(v56);
    v58 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v56, v_fmul32x4(v57, v57)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57);
    if ((v_fcmp_ole32x4(v52, v56) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v59 = v_fmul32x4(v58, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        local_1d8 = v59;
        sub_1403d17b0(&local_1f8, &local_1d8);
        v60 = v_fmuladd32x4(v59, v_fmul32x4(v55, local_218), v_fsub32x4(v38, v47));
        sub_1403d1810(&local_1e8, a1, a2, 1);
        v61 = local_1e8;
        v62 = local_208;
        *(uint128_t *)((void *)a3 + 16) = local_1f8;
        v63 = v_fmul32x4(v60, v61);
        v64 = as_f32((uint32_t)v61);
    } else {
        v65 = v_fmul32x4(v58, v38);
        v66 = v_fmul32x4(v38, v55);
        local_138 = v65;
        sub_1403d17e0(&local_1f8, &local_138);
        v67 = rcpps(v56);
        v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v56, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v67, v_fneg32x4(v67)), v52, u128(0x3f8000003f800000, 0x3f8000003f800000)), v66);
        v69 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v47, v68), v68), 0, 0, 1, 2, 7);
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        if ((v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_188 = v65;
            local_178 = v47;
            if ((uint8_t)sub_145156dc0(&local_178, &local_188) != 0) {
                v71 = local_218;
                v72 = local_1f8;
                v73 = v_fmuladd32x4(v72, v_fmul32x4(v55, v71), v66);
                v74 = v_fsub32x4(v_fmuladd32x4(v72, v71, v38), v73);
                v75 = v_fsub32x4(v47, v73);
                v76 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v77 = v_shuffle32x4(v_fmul32x4(v75, v74), 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v81 = rsqrtps(v80);
                v82 = rcpps(v80);
                *(uint128_t *)((void *)a3 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v74);
                local_1c8 = v75;
                v83 = (uint64_t)local_1b8;
                v84 = (uint64_t)&local_1c8;
                v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), v74), v73);
                *(uint128_t *)v83 = v74;
            } else {
                v86 = local_218;
                v87 = v_fneg32x4(local_1f8);
                v88 = v_fmuladd32x4(v87, v86, v38);
                v89 = v_fadd32x4(v66, v_fmuladd32x4(v87, v_fmul32x4(v55, v86), v_fneg32x4(v88)));
                v90 = v_fsub32x4(v47, v88);
                v91 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                v92 = v_shuffle32x4(v_fmul32x4(v90, v89), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v96 = rsqrtps(v95);
                v97 = rcpps(v95);
                *(uint128_t *)((void *)a3 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v89);
                local_1a8 = v90;
                local_198 = v89;
                v83 = (uint64_t)&local_198;
                v84 = (uint64_t)&local_1a8;
                v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), v89), v88);
            }
        } else {
            v98 = v_fsub32x4(v47, v66);
            v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
            v102 = rsqrtps(v101);
            v103 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98);
            local_148 = v103;
            sub_1403d17b0(&local_108, &local_148);
            v104 = v_fmul32x4(v55, local_218);
            *(uint128_t *)((void *)a3 + 16) = local_108;
            v105 = local_108;
            v85 = v_fmuladd32x4(v103, v104, v66);
            local_168 = v_fsub32x4(v47, v85);
            v83 = (uint64_t)local_158;
            v84 = (uint64_t)&local_168;
            *(uint128_t *)v83 = v105;
        }
        v106 = sub_145156dc0(v83, v84);
        v62 = local_208;
        sub_1403d1810(&local_1e8, a1, a2, (uint8_t)v106);
        v107 = local_1e8;
        v63 = v_fmul32x4(v107, v_fsub32x4(v85, v47));
        v64 = as_f32((uint32_t)v107);
    }
    *(uint128_t *)a3 = v_shuffle32x4(v_fadd32x4(v63, v62), v_fcmp_uge32x4(v56, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v58, v56), 0, 1, 2, 7);
    a3->f0x20_f32 = 1.0f - v64;
    return;
}
