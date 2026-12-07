#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144334950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/physics/physics_14430f560.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144334950(struct s_144334950_0 *a1, struct s_144334950_1 *a2, void *a3, struct s_144334950_3 *a4)
{
    uint64_t v1, v47, v48;
    float v2, v53;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    uint16_t v46, v49;
    struct s_1443160f0_1 *v50;
    v256_t v51;
    void *v52;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint8_t local_1e8[64];
    uint8_t local_1a8[8];
    uint128_t local_198;
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_14520f7a0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = as_f32((uint32_t)sub_14430fa60(a1, 0));
    v3 = (uint128_t)as_u32(v2 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_ftosi_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v6 = v_sitof32x4(v5);
    v7 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v6, v_fmuladd32x4(v6, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)));
    v8 = v_fmul32x4(v7, v7);
    v9 = v_fmuladd32x4(v_fmul32x4(v8, v7), v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v7);
    v10 = v5 & u128(0x100000001, 0x100000001);
    v11 = v_fmuladd32x4(v8, v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_select32x4(v_eq32x4(v10, 0), v9, v11);
    v13 = v_select32x4(v_sub32x4(0, v10), v9, v11);
    v14 = v_select32x4(v_eq32x4(v5 & u128(0x200000002, 0x200000002), 0), v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000));
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v5, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1e8 = 0x3f800000;
    *(uint32_u *)&local_1e8[20] = 0x3f800000;
    *(uint32_u *)&local_1e8[40] = 0x3f800000;
    v16 = *(uint128_t *)local_1e8;
    v17 = v_fmul32x4(v15, v16);
    v18 = v_fmul32x4(v14, v16);
    v19 = v_shuffle32x4(v17, v17, 1, 0, 7, 7);
    v20 = v_fadd32x4(v18, v19);
    *(uint128_t *)local_1e8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v19, v18), v20, 0, 4, 1, 5), v_shuffle32x4(v16, v20, 2, 1, 5, 7), 2, 1, 4, 6);
    v21 = *(uint128_t *)&local_1e8[16];
    v22 = v_fmul32x4(v15, v21);
    v23 = v_fmul32x4(v14, v21);
    v24 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
    v25 = v_fadd32x4(v23, v24);
    *(uint128_t *)&local_1e8[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v23), v25, 0, 4, 1, 5), v_shuffle32x4(v21, v25, 2, 1, 5, 7), 2, 1, 4, 6);
    v26 = *(uint128_t *)&local_1e8[32];
    v27 = v_fmul32x4(v26, v15);
    v28 = v_fmul32x4(v14, v26);
    v29 = v_shuffle32x4(v27, v27, 1, 0, 7, 7);
    v30 = v_fadd32x4(v28, v29);
    *(uint128_t *)&local_1e8[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v29, v28), v30, 0, 4, 1, 5), v_shuffle32x4(v26, v30, 2, 1, 5, 7), 2, 1, 4, 6);
    local_108 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_108, &local_f8);
    v31 = local_f8;
    *(uint128_t *)&local_1e8[48] = v31;
    if (a4->f0x0_64 != (uint64_t)a2) {
        sub_1443192b0(a4, a2, local_1e8, a1);
    }
    if ((uint8_t)sub_1443193a0(a4) != 0) {
        if ((uint8_t)sub_1443193e0(a4) == 0) {
            return;
        }
        sub_144319f60(a4, 0);
    }
    sub_144fde390(v1 + 3008, local_188, 0);
    v32 = *(uint128_t *)local_188;
    v33 = *(uint32_u *)&local_188[12];
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint128_t *)&local_188[32];
    v36 = *(uint128_t *)&local_188[16];
    v37 = v_fadd32x4(v32, v32);
    v38 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v42 = v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v34));
    v43 = v_fmuladd32x4(v_fneg32x4(v34), v41, v_fmul32x4(v38, v37));
    v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_148 = v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3), v35);
    *(uint128_t *)&local_148[16] = v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3), v35);
    *(uint128_t *)&local_148[32] = v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3), v35);
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_148[48] = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v36);
    v46 = a2->f0x18_16;
    if (v46 == 0) {
        return;
    }
    v47 = 0;
    v48 = 0;
    v49 = v46;
    do {
        if ((*(uint8_t *)(a2->f0x10_64 + v47 + 68) & 0x20) != 0) goto continue_b15;
        local_1ec = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v50 = (struct s_1443160f0_1 *)sub_144315dd0(a1, -1.0f, a3, 0, 0, 0, 0, &local_1ec);
        v51 = *(v256_u *)local_1e8;
        *(v256_u *)&local_188[32] = *(v256_u *)&local_1e8[32];
        *(v256_u *)local_188 = v51;
        v52 = (void *)a2->f0x10_64;
        if (v50 != NULL && (*(uint8_t *)(v52 + v47 + 68) & 8) != 0) {
            local_1f0 = 0;
            local_198 = v31;
            sub_1443160f0(local_1a8, v50, &local_1f0, &local_198, 0xbf800000, 0xbf800000);
            v53 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v31) - *(float_u *)local_1a8, *(float_u *)&local_1a8[4] - as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3)))));
            v54 = (uint128_t)as_u32(v53 * 0.63661975f);
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = v_ftosi_rtz32x4(v_fadd32x4(v55, (v55 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v57 = v_sitof32x4(v56);
            v58 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v57, v_fmuladd32x4(v57, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0)));
            v59 = v_fmul32x4(v58, v58);
            v60 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v61 = v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v58);
            v62 = v56 & u128(0x100000001, 0x100000001);
            v63 = v_select32x4(v_eq32x4(v62, 0), v61, v60);
            v64 = v_select32x4(v_sub32x4(0, v62), v61, v60);
            v65 = v_select32x4(v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
            v66 = v_select32x4(v_eq32x4(v_sub32x4(v56, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
            v67 = v_fmul32x4(0x3f800000, v65);
            v68 = v_fmul32x4(0x3f800000, v66);
            v69 = v_shuffle32x4(v66, v66, 1, 0, 7, 7);
            v70 = v_shuffle32x4(v68, v68, 1, 0, 7, 7);
            v71 = v_fadd32x4(v67, v70);
            v72 = v_fmul32x4(0x3f800000, v69);
            v73 = v_fmul32x4(0, v69);
            *(uint128_t *)local_188 = v_shuffle32x4(v_shuffle32x4(v71, v71, 0, 0, 6, 5), v_fsub32x4(v70, v67), 5, 1, -1, 3);
            v74 = v_fmul32x4(v65, 0x3f80000000000000);
            v75 = v_fmul32x4(v65, u128(0x3f800000, 0x0));
            v76 = v_fadd32x4(v74, v72);
            v77 = v_fadd32x4(v75, v73);
            *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 0, 6, 5), v_fsub32x4(v72, v74), 5, 1, -1, 3);
            *(uint128_t *)&local_188[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v73, v75), v77, 0, 4, 1, 5), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v77, 2, 1, 5, 7), 2, 1, 4, 6);
            *(uint128_t *)&local_188[48] = v31;
            v52 = (void *)a2->f0x10_64;
        }
        sub_144319850(a1, local_188, local_148, v52 + v47, a4, v50);
        v49 = a2->f0x18_16;
    continue_b15:
        v48 = v48 + 1;
        v47 = v47 + 80;
    } while (v48 < v49);
    return;
}
