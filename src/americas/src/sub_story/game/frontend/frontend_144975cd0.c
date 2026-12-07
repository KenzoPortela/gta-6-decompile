#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144975cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"

int8_t sub_144975cd0(struct s_144975cd0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33;
    uint32_t v3;
    uint8_t v4;
    void *v5, *v8, *v21, *v23;
    uint64_t v6, v7, v9, v11, v22;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = a1->f0x4_32;
    v4 = 1;
    if ((v_fcmp_uge32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (v3 == 0) {
            return v4;
        }
        v5 = (void *)a1 + 16;
        v6 = (uint64_t)v3 - 1;
        local_f0 = a4;
        v7 = 0;
        v8 = v5;
        for (;;) {
            v9 = v7 + 1;
            v10 = *(uint128_t *)v8;
            v11 = (v6 != v7 ? v9 : 0) << 4;
            v12 = v_fsub32x4(v2, v10);
            v13 = v_fsub32x4(*(uint128_t *)(v5 + v11), v10);
            v14 = v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 7, 4), v_shuffle32x4(v13, v13, 0, 0, 5, 5));
            v15 = (uint32_t)v14;
            if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            local_d8 = v13;
            local_c8 = v12;
            sub_14168a270(&local_e8, &local_c8, &local_d8);
            v16 = v_fsub32x4(v12, local_e8);
            v17 = v_fmul32x4(v16, v16);
            v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = rsqrtps(v19);
            if ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19), v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
            if (v3 == v9) {
                return 1;
            }
            v7 = v9;
            v8 = v8 + 16;
        }
        *(uint32_u *)local_f0 = v7;
        return 0;
    }
    if (v3 == 0) {
        return v4;
    }
    v21 = (void *)a1 + 16;
    local_f0 = a4;
    v22 = 1;
    v23 = v21;
    for (;;) {
        v24 = *(uint128_t *)v23;
        v25 = v_fsub32x4(v2, v24);
        v26 = v_fsub32x4(*(uint128_t *)(v21 + ((v3 == v22 ? 0 : v22) << 4)), v24);
        v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 7, 4), v_shuffle32x4(v26, v26, 0, 0, 5, 5));
        v28 = (uint32_t)v27;
        if ((v_fcmp_uge32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v27, v27, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b5;
        local_b8 = v26;
        local_a8 = v25;
        sub_14168a270(&local_e8, &local_a8, &local_b8);
        v29 = v_fsub32x4(v25, local_e8);
        v30 = v_fmul32x4(v29, v29);
        v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
        v33 = rsqrtps(v32);
        if ((v_fcmp_uge32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32), v1) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint32_u *)local_f0 = v22 - 1;
            return 0;
        }
    continue_b5:
        v11 = v22 + 1;
        if (v22 < v3) {
            v22 = v11;
            v23 = v23 + 16;
        } else {
            break;
        }
    }
    return 1;
}
