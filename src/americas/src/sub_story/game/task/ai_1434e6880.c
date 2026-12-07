#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e6880.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1455be840.h"

int32_t sub_1434e6880(struct s_1434e6880_0 *a1, int32_t a2, void *a3, uint8_t a4)
{
    int32_t v1, v11, v28;
    bool v2;
    uint64_t v3, v4, v12, v30, v36, v37;
    uint128_t v5, v6, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v33, v34, v35, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    struct s_1434e6880_32 *v7;
    uint8_t v8, v16, v32;
    uint32_t v9, v27, v31;
    int16_t v10;
    int64_t v26, v29;
    uint8_t local_f68[64];
    uint128_t local_f28;
    uint128_t local_f18;
    uint8_t local_d08[3152];

    v1 = a2 < 32 ? a2 : 32;
    *(uint128_t *)&local_d08[3136] = 0;
    v2 = a2 < 1;
    if (!v2) {
        v3 = (uint64_t)(uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = *(uint128_t *)(a3 + v4);
            v6 = v_fmul32x4(v5, v5);
            *(uint128_t *)(local_f68 + v4 + 96) = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v7 = (struct s_1434e6880_32 *)a1->f0x2c0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x965_8;
    if (v8 == 0) {
        return 0;
    }
    v9 = (uint32_t)sub_1455be840(v7, local_d08, 0, 0, v8, 0x7f7fffff, 0xffffffff);
    *(uint32_u *)&local_d08[3120] = v9;
    v10 = a1->f0x3b4_16;
    v11 = v9 - 1;
    if (v11 <= v10) {
        return 0;
    }
    v12 = (uint64_t)local_f68 + (int64_t)v10 * 48;
    v13 = *(uint128_t *)(v12 + 608);
    v14 = *(uint128_t *)(v12 + 656);
    local_f18 = *(uint128_t *)(a1->f0x10_64 + 112);
    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_f18, &local_f28, 0);
    if (v2) {
        return 0;
    }
    v15 = v_fsub32x4(v14, v13);
    v16 = a4 ^ 1;
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v13, local_f28), v15), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = rcpps(v21);
    v24 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = v_fcmp_olt32x4(v22, v24) & v_select32x4(v_fcmp_olt32x4(v24, v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v23, v21, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)), v22), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v10;
    v27 = 0;
    v28 = 0;
    do {
        v29 = v26 + 1;
        v30 = (uint64_t)local_f68 + v26 * 48;
        v31 = *(uint32_u *)(v30 + 628);
        v32 = !((v31 >> 8) & 1);
        if ((v31 & 0x1006f) != 0 || (v32 | v16) == 0) goto continue_b18;
        v33 = *(uint128_t *)(v30 + 608);
        v34 = v_fsub32x4(*(uint128_t *)(local_f68 + v29 * 48 + 608), v33);
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = 0;
        v37 = 0;
        do {
            if ((v27 >> ((uint32_t)v36 & 0x1f)) & 1) goto continue_b12;
            v38 = v_fsub32x4(v33, *(uint128_u *)(a3 + v37));
            v39 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_shuffle32x4(v_fmul32x4(v38, v34), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = rcpps(v40);
            v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v45 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
            v46 = v_fcmp_olt32x4(v44, v45) & v_select32x4(v_fcmp_olt32x4(v45, v40), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v43, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v43, v_fneg32x4(v43)), v44), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v47 = v_fmuladd32x4(v46, v34, v38);
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), *(uint128_u *)(local_f68 + v37 + 96)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v26 != v10 || (uint8_t)movemask32x4(v_fcmp_olt32x4(v46, v25)) == 0)) {
                v27 = v27 | ((uint32_t)1 << ((uint8_t)v36 & 0x1f));
                v28 = v28 + 1;
            }
        continue_b12:
            v36 = v36 + 1;
            v37 = v37 + 16;
        } while ((uint32_t)v1 != v36);
    continue_b18:
        v26 = v29;
    } while (v26 < v11 && v28 < v1);
    return v27;
}
