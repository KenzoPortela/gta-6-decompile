#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a687d0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"

int8_t sub_144a687d0(struct s_144a687d0_0 *a1, struct s_144a687d0_1 *a2)
{
    int32_t v1, v3, v4, v5, v6;
    uint128_t v2, v8, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31,
        v32;
    void *v7, *v9, *v10, *v11;
    uint64_t v13;
    uint32_t v14, v15, v26, v33;

    v1 = a2->f0x24_32;
    v2 = *(uint128_t *)a2;
    v3 = ~(v1 >> 31) & v1;
    v4 = a2->f0x28_32;
    v5 = a1->f0x940_32 - 1;
    v6 = v4 < v5 ? v4 : v5;
    v7 = (void *)a1 + ((uint64_t)(uint32_t)v3 << 6);
    v8 = *(uint128_t *)v7;
    a2->f0x34_32 = 0xffffffff;
    if (v3 < v6) {
        v9 = (void *)a2 + 80;
        v10 = (void *)a2 + 96;
        v11 = v7 + 64;
        v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v13 = (uint32_t)v3;
        v14 = 0;
        v15 = 0xffffffff;
        do {
            v16 = *(uint128_t *)v11;
            v17 = v_fsub32x4(v16, v8);
            v18 = v_fmul32x4(v_fsub32x4(v2, v8), v17);
            v19 = (uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            if (v_fcmp_olt32x4(0, v20) != 0) {
                v21 = v_fmul32x4(v17, v17);
                v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = rcpps(v23);
                v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v20);
                if (v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25) != 0) {
                    v8 = v16;
                    v26 = 0x3f800000;
                } else {
                    v8 = v_fmuladd32x4(v25, v17, v8);
                    v26 = v25;
                }
            } else {
                v26 = 0;
            }
            v27 = v_fsub32x4(v8, v2);
            v28 = v_fmul32x4(v27, v27);
            v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            if (v_fcmp_olt32x4(v30, v12) != 0) {
                *(uint128_t *)v9 = v8;
                *(uint128_t *)v10 = *(uint128_t *)v9;
                a2->f0x34_32 = v13;
                v12 = v30;
                v14 = v26;
                v15 = v13;
            }
            v13 = v13 + 1;
            v11 = v11 + 64;
            v8 = v16;
        } while ((uint32_t)v6 != v13);
        a2->f0x40_32 = v14;
        if ((int32_t)v15 < 0) {
            return 0;
        }
        if ((int32_t)v15 < (int32_t)(a1->f0x940_32 - 2)) {
            v31 = *(uint128_t *)v9;
            v32 = *(uint128_t *)((void *)a1 + ((uint64_t)v15 << 6) + 64);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v31, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v32) & v_fcmp_ole32x4(v32, v_fadd32x4(v31, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
                v33 = v15 + 1;
                a2->f0x34_32 = v33;
                a2->f0x40_32 = 0;
                v15 = v33;
            }
        }
        a2->f0x30_8 = 0;
        return 1;
    }
    a2->f0x40_32 = 0;
    return 0;
}
