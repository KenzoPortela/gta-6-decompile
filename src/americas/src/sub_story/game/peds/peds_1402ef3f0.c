#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402ef3f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int32_t sub_1402ef3f0(void *a1, struct s_1402ef3f0_1 *a2, struct s_1402ef3f0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v27;
    uint8_t v2, v3, v10, v11, v18, v44, v45;
    uint32_t v4, v9, v12, v17, v20, v24;
    uint64_t v5, v6, v13, v14, v21;
    struct s_1402ef3f0_32 *v7;
    uint16_t v8, v16, v23;
    struct s_1402ef3f0_33 *v15;
    bool v19, v25, v26;
    struct s_1402ef3f0_34 *v22;
    uint128_t v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43;

    v1 = (void *)a5;
    v2 = a3->f0x1b_8;
    v3 = v2;
    if (__builtin_expect(!!(a2->f0x1b_8 <= v2), 0)) {
        return 0;
    }
    v4 = a2->f0x4_32;
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 == 0xffff) {
        v6 = 0;
    } else if ((uint32_t)v5 > 4799) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(a1 + (v5 << 3) + 3120);
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v8 = v7->f0x8_16;
            v9 = v4 >> 16;
            v10 = v8 != 0;
            v11 = v7->f0x48_16 != 0;
            if (v9 >= v8 || (v10 | v11) == 0) {
                v6 = 0;
            } else {
                v6 = (uint64_t)v9 * 52 + v7->f0x0_64;
            }
        }
    }
    v12 = a3->f0x4_32;
    v13 = (uint64_t)v12 & 0xffff;
    if (v13 == 0xffff) {
        v14 = 0;
    } else if ((uint32_t)v13 > 4799) {
        v14 = 0;
    } else {
        v15 = *(ptr_u *)(a1 + (v13 << 3) + 3120);
        if (v15 == NULL) {
            v14 = 0;
        } else {
            v16 = v15->f0x8_16;
            v17 = v12 >> 16;
            v18 = v16 != 0;
            v19 = v15->f0x48_16 != 0;
            if (v17 >= v16 || (v18 | v19) == 0) {
                v14 = 0;
            } else {
                v14 = (uint64_t)v17 * 52 + v15->f0x0_64;
            }
        }
    }
    v20 = a2->f0x0_32;
    v21 = (uint64_t)v20 & 0xffff;
    if (v21 == 0xffff || (uint32_t)v21 > 4799) {
        return 0;
    }
    v22 = *(ptr_u *)(a1 + (v21 << 3) + 3120);
    if (v22 == NULL) {
        return 0;
    }
    v23 = v22->f0x8_16;
    v24 = v20 >> 16;
    v25 = v23 != 0;
    v26 = v22->f0x48_16 != 0;
    if (v24 >= v23) {
        return 0;
    }
    if ((v25 | v26) == 0 || v6 == 0 || v14 == 0) {
        return 0;
    }
    v27 = (void *)v22->f0x0_64;
    if (v27 == NULL) {
        return 0;
    }
    v28 = *(uint128_u *)v6;
    v29 = v_fsub32x4(v28, *(uint128_u *)(v27 + (uint64_t)v24 * 52));
    v30 = v_fsub32x4(*(uint128_u *)v14, v28);
    v31 = v_shuffle32x4(v_shuffle32x4(v29, v29, 1, 1, 3, 3), v29 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
    v32 = v_shuffle32x4(v31, v29, 0, 1, -1, 5);
    v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = rsqrtps(v37);
    v40 = rsqrtps(v38);
    v41 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    v44 = movemask32x4(v_fcmp_uge32x4(v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3d0f5c293d0f5c29, 0x3d0f5c293d0f5c29)));
    if (v1 != NULL) {
        *(uint8_t *)v1 = v44 == 0;
        v3 = a3->f0x1b_8;
    }
    v45 = (v3 * (uint32_t)a3->f0x1a_8 == 0) & (v44 == 0);
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        *(uint8_t *)a4 = v45;
    }
    if (v45 == 0) {
        return (uint32_t)((v_fcmp_uge32x4(v43, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
    }
    return 0;
}
