#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"

void sub_1451d16c0(struct s_1451d16c0_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = (uint64_t)(uint32_t)(~(a2 >> 31) & a2) << 6;
    v2 = *(v256_u *)(g_1463dd440 + v1);
    *(v256_u *)&a1->f0x20_32 = *(v256_u *)(g_1463dd460 + v1);
    *(v256_u *)a1 = v2;
    if (a3 != NULL) {
        v3 = *(uint128_t *)(a3 + 16);
        v4 = a1->f0x0_32;
        v5 = *(uint128_t *)(a3 + 32);
        v6 = a1->f0x4_32;
        v7 = *(uint128_t *)(a3 + 48);
        v8 = a1->f0x8_32;
        v9 = a1->f0x18_32;
        v10 = a1->f0x28_32;
        v11 = a1->f0x10_32;
        v12 = a1->f0x14_32;
        v13 = a1->f0x20_32;
        v14 = a1->f0x24_32;
        *(uint128_t *)a1 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v3, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)(a3 + 64);
    }
    return;
}
