#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436269f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_1436269f0(struct s_1436269f0_0 *a1, void *a2, uint8_t a3)
{
    uint128_t xmm12;
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31;
    uint64_t v19, v20;
    uint8_t local_e8[64];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = a1->f0x6c_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)((void *)a1 + 80);
    v6 = v_fadd32x4(v2, v2);
    v7 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v4));
    v12 = v_fmuladd32x4(v_fneg32x4(v4), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_shuffle32x4(v11, v12, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v11, v15, 4, 5, 2, 3);
    v17 = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v18 = v_shuffle32x4(v13, v14, 4, 5, 2, 3);
    if ((int16_t)a1->f0x148_16 >= 0) {
        if (VCALL(v1, 21)(v1, v15, v14, v12)   != 0) {
            if (a3 != 0) {
                v19 = 240;
            } else {
                v20 = VCALL(v1, 81)(v1, __noarg, __noarg, 240,   &v21);
                if ((uint8_t)v20 == 0) {
                    v22 = __clobbered_xmm1;
                    v23 = __clobbered_xmm3;
                    goto L_b6;
                }
                v19 = 216;
            }
            ((fn_t)*(uint64_u *)(*(uint64_u *)v1 + v19))(v1, (uint32_t)(int16_t)a1->f0x148_16, local_e8, v19);
            v21 = *(uint128_t *)local_e8;
            v22 = *(uint128_t *)&local_e8[16];
            v23 = *(uint128_t *)&local_e8[32];
            xmm12 = *(uint128_t *)&local_e8[48];
        L_b6:
            v24 = (uint32_t)v21;
            v25 = (uint32_t)v22;
            v26 = (uint32_t)v23;
            v27 = (uint32_t)xmm12;
            v28 = *(uint128_t *)(v1 + 80);
            v5 = v_fmuladd32x4(v18, v_shuffle32x4(xmm12, xmm12, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(xmm12, xmm12, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v5)));
            v29 = v_shuffle32x4(v28, v_shuffle32x4(v28, *(uint128_u *)(v1 + 96), 3, 0, 7, 4), 3, 3, 6, 4);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0x3f7ff9723f7ff972, 0x3f7ff9723f7ff972), v29), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3f8003473f800347, 0x3f8003473f800347), v29))) & 7) != 0) {
                v5 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29), v5);
            }
            v30 = v_fmuladd32x4(v18, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v24, v24, 0, 0, 0, 0))));
            v31 = v_fmuladd32x4(v18, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
            v18 = v_fmuladd32x4(v18, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v17, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
            v17 = v30;
            v16 = v31;
        }
    }
    *(uint128_t *)a2 = v17;
    *(uint128_t *)(a2 + 16) = v16;
    *(uint128_t *)(a2 + 32) = v18;
    *(uint128_t *)(a2 + 48) = v5;
    return;
}

void sub_143626c70(struct s_143626c70_0 *a1, struct s_143626c70_1 *a2, struct s_143626c70_2 *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_143626c70_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_a8[64];

    v1 = sub_1450ed6c0(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    if (v1 != (uint64_t)a1) {
        do {
            v2 = (struct s_143626c70_32 *)a1->f0x10_64;
            if (v2 == NULL) {
                return;
            }
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_a8 = 0x3f800000;
            *(uint32_u *)&local_a8[20] = 0x3f800000;
            *(uint32_u *)&local_a8[40] = 0x3f800000;
            sub_1436269f0(a1, local_a8, a4);
            v3 = *(uint128_t *)local_a8;
            v4 = a3->f0x0_32;
            v5 = *(uint128_t *)&local_a8[16];
            v6 = a3->f0x4_32;
            v7 = *(uint128_t *)&local_a8[32];
            v8 = a3->f0x8_32;
            v9 = a3->f0x18_32;
            v10 = a3->f0x28_32;
            v11 = a3->f0x38_32;
            v12 = a3->f0x10_32;
            v13 = a3->f0x14_32;
            v14 = a3->f0x20_32;
            v15 = a3->f0x24_32;
            v16 = a3->f0x30_32;
            v17 = v_fmuladd32x4(v3, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_a8[48]);
            v18 = a3->f0x34_32;
            *(uint128_t *)a3 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
            *(uint128_t *)&a3->f0x10_32 = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
            *(uint128_t *)&a3->f0x20_32 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
            *(uint128_t *)&a3->f0x30_32 = v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17));
            a1 = (struct s_143626c70_0 *)sub_1450ed6c0(v2->f0x9c_32);
        } while (a1 != NULL && (uint64_t)a1 != v1);
    }
    if (a1 == NULL) {
        *(uint64_u *)a3 = 0x3f800000;
        *(uint64_u *)((void *)a3 + 8) = 0;
        *(uint64_u *)&a3->f0x10_32 = 0x3f80000000000000;
        *(uint64_u *)((void *)a3 + 24) = 0;
        *(uint64_u *)&a3->f0x20_32 = 0;
        *(uint64_u *)((void *)a3 + 40) = 0x3f800000;
        *(uint128_t *)&a3->f0x30_32 = 0;
    }
    return;
}
