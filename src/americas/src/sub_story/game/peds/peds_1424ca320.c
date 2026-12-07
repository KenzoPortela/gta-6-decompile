#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424ca320.h"

void sub_1424ca320(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v8;
    uint128_t v2, v4, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20;
    float v3, v7, v15, v21;
    uint64_t v5, v6;

    v1 = (void *)a5;
    if (a2 == 0) {
        v2 = 0;
        v3 = 0.0f;
    } else {
        v4 = *(uint128_t *)a4;
        v5 = (uint64_t)((uint32_t)a2 << 4) * 9;
        v6 = 0;
        v7 = 0.0f;
        v2 = 0;
        v3 = 0.0f;
        do {
            v8 = a1 + v6;
            if (*(uint8_t *)(v8 + 128) == 0) {
                v9 = *(uint128_t *)(v8 + 80);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) goto continue_b9;
            } else {
                v9 = *(uint128_t *)(v8 + 32);
            }
            v10 = v_shuffle32x4(v_fsub32x4(v9, *(uint128_u *)(v8 + 16)), 0, 0, 1, 6, 3);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) goto continue_b9;
            v11 = v_fmul32x4(v10, v10);
            v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = rsqrtps(v13);
            v15 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13));
            if (1.0f > v15) goto continue_b9;
            v16 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
            v17 = rcpps(v16);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v10);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v4), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            if (v21 > v7) {
                v7 = v21;
                v2 = v18;
                v3 = v15;
            }
        continue_b9:
            v6 = v6 + 144;
        } while (v5 != v6);
    }
    *(uint128_t *)a3 = v2;
    *(float_u *)v1 = v3;
    return;
}
