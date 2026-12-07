#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14554aa30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14554aa30(struct s_14554aa30_0 *a1, void *a2)
{
    struct s_14554aa30_35 *v1;
    uint64_t v2, v3, v4, v5, v6, v14, v34;
    uint16_t v7;
    uint32_t v8, v9;
    uint128_t v10, v11, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32;
    void *v12, *v13, *v16, *v33;
    uint8_t local_138[32];
    uint8_t local_118[160];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    }
    v1 = (struct s_14554aa30_35 *)a1->f0x78_64;
    if (v1->f0x4_32 < 2) {
        return;
    }
    v2 = 128;
    v3 = 52;
    v4 = 1;
    do {
        v5 = a1->f0x110_64 + v2;
        if (*(uint32_u *)(v5 + 12) == 1) goto continue_b6;
        v6 = v1->f0x20_64 + v3;
        v7 = *(uint16_u *)(v6 - 4);
        if (((uint8_t)v7 & 1) == 0) goto continue_b6;
        if (((uint32_t)v7 & 0x400) == 0) {
            v8 = *(uint16_u *)v6;
            if (!((*(uint32_u *)(a2 + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1) && (v9 = *(uint16_u *)(v6 - 2), !((*(uint32_u *)(local_138 + ((uint64_t)(v9 >> 5) << 2) + 64) >> (v9 & 0x1f)) & 1))) goto continue_b6;
        }
        sub_1452a6d50(v1, a1->f0x140_64, (uint32_t)v4, local_118);
        v10 = *(uint128_t *)&local_118[16];
        v11 = *(uint128_t *)local_118;
        v12 = (void *)(v5 + 32);
        *(uint128_t *)v12 = v_shuffle32x4(v10, *(uint128_u *)v12, 0, 1, 2, 7);
        *(uint128_t *)(v5 + 48) = v11;
        v13 = (void *)(v5 + 96);
        *(uint128_t *)v13 = v_shuffle32x4(v10, *(uint128_u *)v13, 0, 1, 2, 7);
        *(uint128_t *)(v5 + 112) = v11;
        v14 = a1->f0x110_64 + ((uint32_t)*(uint16_u *)(v6 - 2) << 7);
        v15 = v_fsub32x4(v10, *(uint128_u *)(v14 + 32));
        v16 = (void *)(v14 + 48);
        v17 = *(uint128_t *)v16;
        v18 = v_shuffle32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v17, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v20 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
        v21 = v_fmuladd32x4(v20, v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v15, v15, 2, 0, 5, 7)));
        v22 = v_fadd32x4(v21, v21);
        v23 = *(uint32_u *)(v14 + 52);
        v24 = *(uint32_u *)(v14 + 60);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = *(uint32_u *)(v14 + 56);
        v27 = v_fadd32x4(v_fmuladd32x4(v25, v22, v15), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19)));
        v28 = *(uint32_u *)v16;
        v29 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = v_shuffle32x4(v29, v11, 0, 5, 2, 7);
        v31 = v_shuffle32x4(v29, v11, 4, 1, 2, 7);
        *(uint128_t *)v5 = v_shuffle32x4(v27, *(uint128_u *)v5, 0, 1, 2, 7);
        v32 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle64x2(v11, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v25, v11))))));
        *(uint128_t *)(v5 + 16) = v32;
        v33 = (void *)(v5 + 64);
        *(uint128_t *)v33 = v_shuffle32x4(v27, *(uint128_u *)v33, 0, 1, 2, 7);
        *(uint128_t *)(v5 + 80) = v32;
        v34 = (uint64_t)local_138 + (v4 >> 5 << 2) + 64;
        *(uint32_u *)v34 = *(uint32_u *)v34 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        v1 = (struct s_14554aa30_35 *)a1->f0x78_64;
    continue_b6:
        v4 = v4 + 1;
        v2 = v2 + 128;
        v3 = v3 + 48;
    } while (v4 < v1->f0x4_32);
    return;
}
