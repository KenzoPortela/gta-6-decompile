#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401016a0.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"

void sub_1401016a0(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_88[60];

    v1 = (void *)a5;
    sub_144f4f860(a1, a2, (uint32_t)a3, local_88);
    v2 = *(uint128_t *)a4;
    v3 = *(uint32_u *)local_88;
    v4 = *(uint128_t *)(a4 + 16);
    v5 = *(uint32_u *)&local_88[4];
    v6 = *(uint128_t *)(a4 + 32);
    v7 = *(uint32_u *)&local_88[8];
    v8 = *(uint32_u *)&local_88[24];
    v9 = *(uint32_u *)&local_88[40];
    v10 = *(uint32_u *)&local_88[56];
    v11 = *(uint32_u *)&local_88[16];
    v12 = *(uint32_u *)&local_88[20];
    v13 = *(uint32_u *)&local_88[32];
    v14 = *(uint32_u *)&local_88[36];
    v15 = *(uint32_u *)&local_88[48];
    v16 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(a4 + 48));
    v17 = *(uint32_u *)&local_88[52];
    *(uint128_t *)v1 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)(v1 + 16) = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    *(uint128_t *)(v1 + 32) = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v2, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    *(uint128_t *)(v1 + 48) = v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16));
    return;
}
