#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1b0d0.h"

int8_t sub_142d1b0d0(void *a1, struct s_142d1b0d0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v14, v15, v16;
    uint64_t v10, v13;
    void *v11, *v12;
    uint128_t local_68;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint128_u *)a1;
    if (a2->f0x30_8 != 1) {
        v2 = v_fsub32x4(v1, *(uint128_u *)((void *)a2 + 16));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = *(uint128_t *)a2;
        v8 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), v7), v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        return (v_fcmp_ugt32x4(*(uint128_t *)((void *)a2 + 32), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    v10 = 0;
    do {
        v11 = (void *)a2->f0x38_64;
        v12 = v11 + v10 + 880;
        v13 = VCALL(v12, 2)(v12);
        if ((uint8_t)v13 != 0 && (*(uint8_t *)(v11 + 880 + v10 + 85) & 8) != 0) {
            VCALL(v12, 4)(v12, &local_68,   &v13);
            v14 = v_fsub32x4(local_68, v1);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return 0;
            }
        }
        v10 = v10 + 272;
    } while (v10 != 0x6600);
    return 1;
}
