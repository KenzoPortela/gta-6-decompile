#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c45580.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_143149450.h"
#include "americas/src/sub_story/game/peds/peds_143c46010.h"

uint64_t sub_143c45580(struct s_140240750_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_1402456a0_1 *v4;
    uint32_t v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a7;
        v3 = v2 + 32;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v4 = (struct s_1402456a0_1 *)sub_143149450(a1, a2);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        if (v4 == NULL) {
            v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3) & v_fcmp_oeq32x4(0, *(uint128_u *)(v2 + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(v2 + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)v2)));
            return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v5 & 7) != 0);
        }
        if ((uint8_t)sub_143c463a0(a1, a2, local_108) == 0) {
            if ((uint8_t)sub_143c464e0(a1, a2, local_108) == 0) {
                v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3) & v_fcmp_oeq32x4(0, *(uint128_u *)(v2 + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(v2 + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)v2)));
                return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v5 & 7) != 0);
            }
        }
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_c8 = 0x3f800000;
        *(uint32_u *)&local_c8[20] = 0x3f800000;
        *(uint32_u *)&local_c8[40] = 0x3f800000;
        sub_1402456a0(local_c8, v4, 0xffffffff);
        if (a3 != 0) {
            *(uint128_t *)&local_c8[48] = *(uint128_t *)a5;
        }
        if (a4 == 0) {
            v6 = *(uint128_t *)local_c8;
            v7 = *(uint128_t *)&local_c8[16];
            v8 = *(uint128_t *)&local_c8[32];
        } else {
            v9 = v_shuffle32x4(0, *(uint128_u *)a6, 4, 5, 6, 3);
            v10 = v_fmul32x4(v9, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
            v13 = v_sitof32x4(v12);
            v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v9));
            v15 = v_fmul32x4(v14, v14);
            v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
            v17 = v12 & u128(0x100000001, 0x100000001);
            v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
            v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
            v21 = v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
            v22 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
            v23 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            v24 = (uint32_t)v21;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_shuffle32x4(v22, v21, 2, 6, 3, 7);
            v27 = v_shuffle32x4(v_shuffle32x4(v23, v22, 2, 6, 3, 7), 0, 0, 1, 2, 7);
            v28 = (uint32_t)v22;
            v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
            v30 = v_fmul32x4(v26, v_shuffle32x4(v21, v22, 1, 1, 5, 4));
            v6 = v_fmul32x4(v26, v_shuffle32x4(v22, v23, 1, 1, 5, 4));
            v7 = v_fmuladd32x4(v27, v29, v_fmul32x4(v30, v25));
            v8 = v_fmuladd32x4(v_fneg32x4(v25), v27, v_fmul32x4(v30, v29));
        }
        v31 = *(uint128_t *)local_108;
        v32 = *(uint128_t *)&local_108[32];
        v33 = *(uint128_t *)&local_108[16];
        v34 = *(uint32_u *)&local_108[24];
        v35 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
        v36 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
        v37 = *(uint32_u *)&local_108[36];
        v38 = *(uint32_u *)&local_108[48];
        v39 = *(uint32_u *)&local_108[40];
        v40 = *(uint32_u *)&local_108[52];
        v41 = *(uint32_u *)&local_108[56];
        v42 = *(uint32_u *)&local_108[16];
        v43 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v35, v36, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v35, v36, 0, 4, 1, 5))));
        v44 = *(uint32_u *)local_108;
        v45 = *(uint32_u *)&local_108[32];
        v46 = (uint32_t)v43;
        v47 = v_fmuladd32x4(v6, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)&local_c8[48]));
        v48 = *(uint32_u *)&local_108[4];
        v49 = *(uint32_u *)&local_108[20];
        v50 = *(uint32_u *)&local_108[8];
        *(uint128_t *)v2 = v_fmuladd32x4(v8, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        *(uint128_t *)(v2 + 16) = v_fmuladd32x4(v8, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        *(uint128_t *)v3 = v_fmuladd32x4(v8, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
        *(uint128_t *)(v2 + 48) = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v7, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v47)));
        v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3) & v_fcmp_oeq32x4(0, *(uint128_u *)(v2 + 48)) & (v_fcmp_oeq32x4(0, *(uint128_u *)(v2 + 16)) & v_fcmp_oeq32x4(0, *(uint128_u *)v2)));
        v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v5 & 7) != 0);
    }
    return v1;
}
