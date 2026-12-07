#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439abd40.h"

int8_t sub_1439abd40(struct s_1439abd40_0 *a1, int32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t v9;

    if (!(a2 < -1160644493)) {
        if (__builtin_expect(!!(a2 == -2127307239), 0)) {
            v6 = a1->f0x36c_32;
            v2 = *(uint128_t *)((void *)a1 + 864);
            v3 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v4 = *(uint128_t *)((void *)a1 + 176);
            goto L_b11;
        }
        if (a2 == 885341815) {
            v7 = a1->f0x34c_32;
            v2 = *(uint128_t *)((void *)a1 + 832);
            v3 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v4 = *(uint128_t *)((void *)a1 + 144);
            goto L_b11;
        }
        if (a2 == 1335352971) {
            v8 = a1->f0x33c_32;
            v2 = *(uint128_t *)((void *)a1 + 816);
            v3 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v4 = *(uint128_t *)((void *)a1 + 304);
            goto L_b11;
        }
    } else {
        if (a2 == -2127307239) {
            v1 = a1->f0x35c_32;
            v2 = *(uint128_t *)((void *)a1 + 848);
            v3 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
            v4 = *(uint128_t *)((void *)a1 + 464);
            goto L_b11;
        }
        if (a2 == -1328610877) {
            v5 = a1->f0x37c_32;
            v2 = *(uint128_t *)((void *)a1 + 880);
            v3 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v4 = *(uint128_t *)((void *)a1 + 192);
            goto L_b11;
        }
    }
    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(a3 + 8) = 0;
    *(uint64_u *)(a3 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a3 + 24) = 0;
    *(uint64_u *)(a3 + 32) = 0;
    *(uint64_u *)(a3 + 40) = 0x3f800000;
    v4 = 0;
    v9 = 0;
    *(uint128_t *)(a3 + 48) = v4;
    return v9;
L_b11:
    v10 = v_fadd32x4(v2, v2);
    v11 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v15 = v_fmuladd32x4(v13, v10, v_fmul32x4(v12, v3));
    v16 = v_fmuladd32x4(v_fneg32x4(v3), v14, v_fmul32x4(v11, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v14), v13, v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a3 = v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 16) = v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(a3 + 32) = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = 1;
    *(uint128_t *)(a3 + 48) = v4;
    return v9;
}
