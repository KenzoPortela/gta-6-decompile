#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144911480.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_141aafb00.h"

void sub_144911480(struct s_144911480_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v16;
    uint128_t v3, v4, v5, v6, v7, v8, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32;
    struct s_144911480_33 *v9;
    struct s_144911480_35 *v10;
    uint16_t v14, v15;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)&a1->f0x20_32;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
            v3 = 0x3f800000;
            v4 = 0x3f80000000000000;
            v5 = u128(0x3f800000, 0x0);
            v6 = a1->f0x20_32;
            v7 = a1->f0x24_32;
            v8 = a1->f0x28_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v3)));
            return;
        }
        v9 = *(ptr_u *)v2;
        if (v9 == NULL) {
            v3 = 0x3f800000;
            v4 = 0x3f80000000000000;
            v5 = u128(0x3f800000, 0x0);
            v6 = a1->f0x20_32;
            v7 = a1->f0x24_32;
            v8 = a1->f0x28_32;
            *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v3)));
            return;
        }
        v10 = *(ptr_u *)(v9->f0x8_64 + 32);
        if (v10 == NULL) {
            v11 = 0x3f800000;
            v12 = u128(0x3f800000, 0x0);
            v13 = 0x3f80000000000000;
        } else if (v10->f0x10_8 != 6) {
            v11 = 0x3f800000;
            v12 = u128(0x3f800000, 0x0);
            v13 = 0x3f80000000000000;
        } else {
            v14 = a1->f0x4_16;
            if (v14 == 0xfffe) {
                v11 = 0x3f800000;
                v12 = u128(0x3f800000, 0x0);
                v13 = 0x3f80000000000000;
            } else {
                v15 = (uint16_t)sub_1403dc2f0(v9, v14);
                if (v15 == 0xffff) {
                    v11 = 0x3f800000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0x3f80000000000000;
                } else if (v15 >= v10->f0x9a_16) {
                    v11 = 0x3f800000;
                    v12 = u128(0x3f800000, 0x0);
                    v13 = 0x3f80000000000000;
                } else {
                    v16 = v10->f0x78_64 + ((uint32_t)v15 << 6);
                    v11 = *(uint128_t *)v16;
                    v12 = *(uint128_t *)(v16 + 32);
                    v13 = *(uint128_t *)(v16 + 16);
                }
            }
        }
        v17 = *(uint128_t *)((void *)v9 + 80);
        v18 = v_shuffle32x4(0, *(uint128_u *)((void *)v9 + 96), 4, 5, 6, 3);
        v19 = v_shuffle32x4(0, *(uint128_u *)((void *)v9 + 112), 4, 5, 6, 3);
        v20 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
        v25 = rcpps(v24);
        v26 = v_select32x4(v_fcmp_oeq32x4(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v24), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25));
        v27 = v_fmul32x4(v11, v26);
        v28 = v_fmul32x4(v26, v12);
        v29 = v_fmul32x4(v26, v13);
        v30 = (uint32_t)v27;
        v31 = (uint32_t)v28;
        v32 = (uint32_t)v29;
        v3 = v_fmuladd32x4(v19, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v17)));
        v4 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
        v5 = v_shuffle32x4(v_fmuladd32x4(v19, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
        v6 = a1->f0x20_32;
        v7 = a1->f0x24_32;
        v8 = a1->f0x28_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v3)));
    }
    return;
}
