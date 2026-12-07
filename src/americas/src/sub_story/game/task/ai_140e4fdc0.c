#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e4fdc0.h"

void *sub_140e4fdc0(void *a1, int32_t a2, void *a3, int32_t a4)
{
    int64_t v1;
    void *v2, *v3, *v5, *v7;
    uint32_t v4;
    uint32_t v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14;

    v1 = a4;
    v2 = a1 + v1 * 12;
    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)(a3 + 8) = 0;
    v3 = v2 + 12;
    for (;;) {
        v1 = v1 + 1;
        if (v1 < a2) goto continue_140e4fded;
        v4 = a4 + 1;
        v5 = a1 + (uint64_t)(uint32_t)a4 * 12 - 12;
        for (;;) {
            v6 = v4 - 1;
            if (__builtin_expect(!!(v6 < 1), 1)) {
                return v2;
            }
            v7 = v5 - 12;
            v8 = v_fsub32x4((uint128_t)*(uint64_u *)v2, (uint128_t)*(uint64_u *)v5);
            v9 = v_shuffle32x4(v8, v8, 0, 1, -1, 4);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0), 1)) {
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                *(uint128_t *)a3 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
                return v2;
            }
            v4 = v6;
            v5 = v7;
        }
    continue_140e4fded:
        v14 = v_fsub32x4((uint128_t)*(uint64_u *)v3, (uint128_t)*(uint64_u *)v2);
        v9 = v_shuffle32x4(v14, v14, 0, 1, -1, 4);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) != 0) {
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            *(uint128_t *)a3 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            return v2;
        }
        v3 = v3 + 12;
    }
}
