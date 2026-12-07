#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14264a020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_14264a020(struct s_14264a020_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v22;
    struct s_14264a020_32 *v3;
    bool v4;
    uint64_t v7, v10, v19, v20, v23;
    uint128_t v8, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v9, *v21;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_28, &local_38);
    v1 = a1->f0x964_32;
    v2 = a1->f0x960_32;
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v1 == v2;
    v5 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v6 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    if (v1 == 0) {
        v7 = v5;
    } else {
        v7 = a1->f0x970_64;
        if (v1 != v2) {
            v8 = local_38;
            v9 = (void *)(v7 + 32);
            v10 = 0;
            do {
                if (*(uint32_u *)(v9 - 32) == v6) {
                    return v7;
                }
                v11 = *(uint128_t *)v9;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) goto continue_14264a13d;
                v12 = v_fsub32x4(v8, v11);
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v15 = v_fsub32x4(v8, *(uint128_u *)(v9 - 16)), v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
                    v18 = *(uint128_t *)(v7 + (uint64_t)(uint32_t)v10 * 48 + 32);
                    a1->f0x964_32 = v1 + 1;
                    v19 = (uint64_t)v1 * 48;
                    goto L_b16;
                }
            continue_14264a13d:
                v10 = v10 + 1;
                v9 = v9 + 48;
            } while (v1 != v10);
        } else {
            v20 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
            v21 = NULL;
            do {
                if (*(uint32_u *)(v21 + v7) == v6) {
                    return v7;
                }
                v21 = v21 + 48;
            } while (v20 != (uint64_t)v21);
        }
    }
    if (v4) {
        return v7;
    }
    v8 = local_38;
    v19 = a1->f0x970_64;
    v22 = v1 + 1;
    a1->f0x964_32 = v22;
    if (v19 == 0) {
        return v22;
    }
    v7 = (uint64_t)v1 * 48;
    v18 = 0;
L_b16:
    v23 = v19 + v7;
    *(uint32_u *)v23 = v6;
    *(uint128_t *)(v23 + 16) = v8;
    *(uint128_t *)(v23 + 32) = v18;
    return v7;
}
