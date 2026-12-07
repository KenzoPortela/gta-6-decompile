#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c8880.h"

int32_t sub_1451c8880(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;
    void *v22, *v25, *v26;
    bool v23, v27, v29;
    uint64_t v24, v28, v30;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a3;
    v4 = v1 | u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_fsub32x4(v3, v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v6 = v_fcmp_ugt32x4(0, v_fmul32x4(v2, v1));
    v7 = v_fcmp_uge32x4(v5, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_uge32x4(v5, v4) & (v7 | v6)) & 7) != 0) {
        return 0;
    }
    v8 = rcpps(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_select32x4(v_fcmp_oeq32x4(v1, 0), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fmuladd32x4(v8, v4, u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8));
    v10 = v_select32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000), v_select32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), v5, u128(0x8000000080000000, 0x8000000080000000)), u128(0xbf800000bf800000, 0xbf800000bf800000)));
    v11 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v12 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
    v13 = (uint32_t)v10;
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_fmax_x86_32x4(v_fmax_x86_32x4(v14, v12), v11);
    v16 = v_select32x4(v6, v_fmul32x4(v9, v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v3, v_fneg32x4(v5))), v_select32x4(v7, v_fmul32x4(v9, v5), u128(0x4000000040000000, 0x4000000040000000)));
    v17 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v18 = (uint32_t)v16;
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v20 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
    v21 = v_fmin_x86_32x4(v_fmin_x86_32x4(v19, v17), v20);
    if ((v_fcmp_uge32x4(v21, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v22 = (void *)a5;
    if (((v_fcmp_ugt32x4(0, v15) | v_fcmp_ugt32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (a4 != NULL) {
            *(uint128_t *)a4 = v15;
            if (v22 != NULL) {
                v23 = (v_fcmp_uge32x4(v12, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                if (!v23) {
                    v12 = v14;
                }
                v24 = (v_fcmp_uge32x4(v11, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint32_t)v23 : 2;
                sub_1451c8bb0(&local_88, !(*(float_u *)(a1 + (v24 << 2)) > 0.0f) + (v24 << 1));
                *(uint128_t *)v22 = local_88;
            }
        }
        if ((v_fcmp_ugt32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 1;
        }
        v25 = (void *)a6;
        if (v25 == NULL) {
            return 2;
        }
        v26 = (void *)a7;
        *(uint128_t *)v25 = v21;
        if (v26 == NULL) {
            return 2;
        }
        v27 = (v_fcmp_uge32x4(v19, v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        if (!v27) {
            v17 = v19;
        }
        v28 = (v_fcmp_uge32x4(v17, v20) & u128(0x8000000080000000, 0x8000000080000000)) != 0 ? 2 : (uint32_t)v27;
        sub_1451c8bb0(&local_88, !(*(float_u *)(a2 + (v28 << 2)) > 0.0f) + (v28 << 1));
        *(uint128_t *)v26 = local_88;
        return 2;
    }
    if (((v_fcmp_ugt32x4(0, v21) | v_fcmp_ugt32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    if (a4 == NULL) {
        return 1;
    }
    *(uint128_t *)a4 = v21;
    if (v22 == NULL) {
        return 1;
    }
    v29 = (v_fcmp_uge32x4(v19, v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    if (!v29) {
        v17 = v19;
    }
    v30 = (v_fcmp_uge32x4(v17, v20) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? (uint32_t)v29 : 2;
    sub_1451c8bb0(&local_88, !(*(float_u *)(a2 + (v30 << 2)) > 0.0f) + (v30 << 1));
    *(uint128_t *)v22 = local_88;
    return 1;
}

void sub_1451c8bb0(void *a1, uint32_t a2)
{
    *(uint128_t *)a1 = *(uint128_t *)(g_149ab3860 + ((uint64_t)a2 << 4));
    return;
}
