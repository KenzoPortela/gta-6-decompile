#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544d110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14544d110(void *a1, void *a2, int32_t a3, struct s_14544d110_3 *a4)
{
    uint128_t v1, v4, v5, v6, v8, v9, v13, v14, v15;
    uint64_t v2, v11, v20, v22, v24, v25, v26, v27, v28;
    int32_t v3, v17, v19, v23;
    void *v7;
    uint32_t v10, v12, v21;
    bool v16, v18;

    v1 = *(uint128_t *)a4;
    if (__builtin_expect(!!(a3 < 2), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = a4->f0x4_32;
        v5 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
        v6 = *(uint128_t *)a1;
        v7 = a1 + 16;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 1;
        v12 = 0;
        do {
            v13 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v7, v6), v5);
            v14 = (uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = (v_fcmp_uge32x4(v15, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (v16) {
                v8 = v15;
            }
            v17 = v16 ? (uint32_t)v11 : v10;
            v18 = (v_fcmp_ugt32x4(v9, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            if (v18) {
                v9 = v15;
            }
            v19 = v18 ? (uint32_t)v11 : v12;
            v11 = v11 + 1;
            v7 = v7 + 16;
            v10 = v17;
            v12 = v19;
        } while ((uint32_t)a3 != v11);
        if (v17 < v19) {
            if (v17 >= 0) {
                memcpy(a2, a1, ((uint64_t)(uint32_t)v17 << 4) + 16);
            }
            v20 = (int64_t)v17 << 4;
            v21 = v19 - v17 + 1;
            do {
                *(uint128_t *)(a2 + v20 + 16) = v_fadd32x4(v1, *(uint128_u *)(a1 + v20));
                v20 = v20 + 16;
                v21 = v21 - 1;
            } while (v21 != 0);
            if (v19 >= a3) {
                return;
            }
            v22 = (int64_t)v19 << 4;
            memcpy(a2 + v22 + 32, a1 + v22, ((uint64_t)(uint32_t)(~v19 + a3) << 4) + 16); return;
        }
        if (v19 < 0) {
            v2 = (uint32_t)v19;
            v3 = v17;
            v23 = v19 + 1;
            goto L_b17;
        }
        v2 = (uint32_t)v19;
        v3 = v17;
    }
    v23 = v2 + 1;
    v24 = ((uint64_t)(uint32_t)v2 << 4) + 16;
    v25 = 0;
    do {
        *(uint128_t *)(a2 + v25) = v_fadd32x4(v1, *(uint128_u *)(a1 + v25));
        v25 = v25 + 16;
    } while (v24 != v25);
L_b17:
    memcpy(a2 + ((int64_t)v23 << 4), a1 + ((int64_t)(int32_t)v2 << 4), ((uint64_t)(v3 - (uint32_t)v2) << 4) + 16);
    if (__builtin_expect(!!(v3 >= a3), 1)) {
        return;
    }
    v26 = v3;
    v27 = v26 << 4;
    v28 = a3 - v26;
    for (;;) {
        *(uint128_t *)(a2 + v27 + 32) = v_fadd32x4(v1, *(uint128_u *)(a1 + v27));
        if (v28 == 1) {
            return;
        }
        v27 = v27 + 16;
        v28 = v28 - 1;
    }
}
