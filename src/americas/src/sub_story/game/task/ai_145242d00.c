#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145242d00.h"
#include "americas/src/sub_story/game/audio/audio_1403c9e80.h"

void sub_145242d00(void *a1, struct s_145242d00_1 *a2, void *a3)
{
    void *v1, *v7;
    uint128_t v2, v3, v4, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22;
    uint64_t v5, v6;
    uint32_t v10, v13, v14;
    int32_t v16, v23, v24, v25;

    a2->f0x100_32 = 0;
    v1 = a1 + 256;
    if (*(uint32_u *)v1 < 2) {
        return;
    }
    v2 = v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = sub_145242ec0((uint32_t)v4);
    v6 = 1;
    do {
        v7 = a1 + 16;
        v8 = *(uint128_t *)v7;
        v9 = v_fmul32x4(v8, *(uint128_u *)a3);
        v10 = (uint32_t)v5 >> 1;
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = (uint32_t)sub_145242ec0((uint32_t)v12) | v10;
        v14 = v13 >> 30;
        if (v14 != 0) {
            if (v14 == 3) goto continue_b4;
            if (v14 == 2) {
                v15 = v_fsub32x4(v4, v12);
                v16 = a2->f0x100_32;
                v17 = rcpps(v15);
                v18 = *(uint128_t *)a1;
                a2->f0x100_32 = v16 + 1;
                *(uint128_t *)((void *)a2 + ((int64_t)v16 << 4)) = *(uint128_t *)a1;
                v19 = v_fmuladd32x4(v_fsub32x4(v18, v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v12), v8);
            } else {
                v20 = v_fsub32x4(v12, v4);
                v21 = *(uint128_t *)a1;
                v22 = rcpps(v20);
                v19 = v_fmuladd32x4(v_fsub32x4(v8, v21), v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v22, v20, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22))), v21);
            }
            v23 = a2->f0x100_32;
            a2->f0x100_32 = v23 + 1;
            *(uint128_t *)((void *)a2 + ((int64_t)v23 << 4)) = v19;
        } else {
            v24 = a2->f0x100_32;
            a2->f0x100_32 = v24 + 1;
            *(uint128_t *)((void *)a2 + ((int64_t)v24 << 4)) = *(uint128_t *)a1;
        }
    continue_b4:
        v6 = v6 + 1;
        a1 = v7;
        v4 = v12;
        v5 = v13;
    } while (v6 < *(uint32_u *)v1);
    v25 = a2->f0x100_32;
    if (v25 >= 1) {
        a2->f0x100_32 = v25 + 1;
        *(uint128_t *)((void *)a2 + ((int64_t)v25 << 4)) = *(uint128_t *)a2;
    }
    return;
}

int32_t sub_145242ec0(uint32_t a1)
{
    return a1 & 0x80000000;
}
