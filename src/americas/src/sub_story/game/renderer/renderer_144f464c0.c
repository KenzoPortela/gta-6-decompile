#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f464c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_144f464c0(void *a1, uint8_t a2, struct s_144f464c0_2 *a3, struct s_144f464c0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    void *v13;
    uint8_t local_98[32];

    v1 = a4->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a4->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a4->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a3->f0x0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a3->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a3->f0x8_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 16);
    v14 = *(uint128_t *)(v13 + 112);
    v15 = *(uint128_t *)(v13 + 128);
    v16 = *(uint128_t *)(v13 + 144);
    v17 = v_shuffle32x4(v14, v16, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v19 = v_fmuladd32x4(v12, *(uint128_u *)(v13 + 192), v_fmuladd32x4(v10, *(uint128_u *)(v13 + 176), v_fmuladd32x4(v8, *(uint128_u *)(v13 + 160), v_fmuladd32x4(v6, v_shuffle32x4(v_shuffle32x4(v14, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v4, v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v2))))));
    *(uint128_t *)&local_98[16] = v_fmuladd32x4(v12, v16, v_fmuladd32x4(v10, v15, v_fmuladd32x4(v14, v8, v_fmuladd32x4(v6, *(uint128_u *)(v13 + 96), v_fmuladd32x4(v4, *(uint128_u *)(v13 + 80), v_fmul32x4(v2, *(uint128_u *)(v13 + 64)))))));
    *(uint128_t *)local_98 = v19;
    sub_144f46600(a1, a2, local_98);
    return;
}

void sub_144f46600(void *a1, uint8_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v7, *v8, *v9;
    uint128_t v6, v10;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 16;
    v2 = *(ptr_u *)v1;
    sub_144f46690(a1, a2);
    v3 = *(ptr_u *)v1;
    v4 = v3 + 224;
    v5 = v3 + 208;
    v6 = *(uint128_t *)v5;
    v7 = a3 + 16;
    *(uint128_t *)v4 = v_fadd32x4(*(uint128_t *)v4, *(uint128_u *)v7);
    *(uint128_t *)v5 = v_fadd32x4(v6, *(uint128_u *)a3);
    v8 = v2 + 256;
    v9 = v2 + 240;
    v10 = *(uint128_t *)v9;
    *(uint128_t *)v8 = v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)v7);
    *(uint128_t *)v9 = v_fadd32x4(v10, *(uint128_u *)a3);
    return;
}

void sub_144f46690(void *a1, uint8_t a2)
{
    *(uint64_u *)a1 = *(uint64_u *)a1 | *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 16) + 456);
    return;
}
