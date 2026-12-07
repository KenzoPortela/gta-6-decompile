#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1cc30.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"

void sub_141a1cc30(struct s_141a1cc30_0 *a1, struct s_141a1cc30_1 *a2)
{
    uint32_t v1, v6, v8, v10, v13, v16, v19, v22;
    uint128_t v2, v3, v4, v5, v7, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24;

    v1 = a1->f0x10_32;
    v2 = *(uint128_t *)&a2->f0x10_32;
    v3 = *(uint128_t *)&a2->f0x20_32;
    v4 = v_shuffle32x4((uint128_t)v1, *(uint128_u *)a2, 0, 1, 6, 7);
    a2->f0x0_32 = v1;
    v5 = v_shuffle32x4(v4, (uint128_t)a1->f0x14_32, 0, 4, 2, 3);
    *(uint128_t *)a2 = v5;
    *(uint128_t *)a2 = v_shuffle32x4(v5, (uint128_t)a1->f0x18_32, 0, 1, 4, 3);
    v6 = a1->f0x20_32;
    a2->f0x10_32 = v6;
    v7 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)v6, 4, 5, 2, 3), (uint128_t)a1->f0x14_32, 0, 4, 2, 3);
    *(uint128_t *)&a2->f0x10_32 = v7;
    *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(v7, (uint128_t)a1->f0x18_32, 0, 1, 4, 3);
    v8 = a1->f0x10_32;
    a2->f0x20_32 = v8;
    v9 = v_shuffle32x4(v_shuffle32x4(v3, (uint128_t)v8, 4, 5, 2, 3), (uint128_t)a1->f0x24_32, 0, 4, 2, 3);
    *(uint128_t *)&a2->f0x20_32 = v9;
    *(uint128_t *)&a2->f0x20_32 = v_shuffle32x4(v9, (uint128_t)a1->f0x18_32, 0, 1, 4, 3);
    v10 = a1->f0x20_32;
    v11 = v_shuffle32x4((uint128_t)v10, *(uint128_u *)&a2->f0x30_32, 0, 1, 6, 7);
    a2->f0x30_32 = v10;
    v12 = v_shuffle32x4(v11, (uint128_t)a1->f0x24_32, 0, 4, 2, 3);
    *(uint128_t *)&a2->f0x30_32 = v12;
    *(uint128_t *)&a2->f0x30_32 = v_shuffle32x4(v12, (uint128_t)a1->f0x18_32, 0, 1, 4, 3);
    v13 = a1->f0x10_32;
    v14 = v_shuffle32x4((uint128_t)v13, *(uint128_u *)&a2->f0x40_32, 0, 1, 6, 7);
    a2->f0x40_32 = v13;
    v15 = v_shuffle32x4(v14, (uint128_t)a1->f0x14_32, 0, 4, 2, 3);
    *(uint128_t *)&a2->f0x40_32 = v15;
    *(uint128_t *)&a2->f0x40_32 = v_shuffle32x4(v15, (uint128_t)a1->f0x28_32, 0, 1, 4, 3);
    v16 = a1->f0x20_32;
    v17 = v_shuffle32x4((uint128_t)v16, *(uint128_u *)&a2->f0x50_32, 0, 1, 6, 7);
    a2->f0x50_32 = v16;
    v18 = v_shuffle32x4(v17, (uint128_t)a1->f0x14_32, 0, 4, 2, 3);
    *(uint128_t *)&a2->f0x50_32 = v18;
    *(uint128_t *)&a2->f0x50_32 = v_shuffle32x4(v18, (uint128_t)a1->f0x28_32, 0, 1, 4, 3);
    v19 = a1->f0x10_32;
    v20 = v_shuffle32x4((uint128_t)v19, *(uint128_u *)&a2->f0x60_32, 0, 1, 6, 7);
    a2->f0x60_32 = v19;
    v21 = v_shuffle32x4(v20, (uint128_t)a1->f0x24_32, 0, 4, 2, 3);
    *(uint128_t *)&a2->f0x60_32 = v21;
    *(uint128_t *)&a2->f0x60_32 = v_shuffle32x4(v21, (uint128_t)a1->f0x28_32, 0, 1, 4, 3);
    v22 = a1->f0x20_32;
    v23 = v_shuffle32x4((uint128_t)v22, *(uint128_u *)&a2->f0x70_32, 0, 1, 6, 7);
    a2->f0x70_32 = v22;
    v24 = v_shuffle32x4(v23, (uint128_t)a1->f0x24_32, 0, 4, 2, 3);
    *(uint128_t *)&a2->f0x70_32 = v24;
    *(uint128_t *)&a2->f0x70_32 = v_shuffle32x4(v24, (uint128_t)a1->f0x28_32, 0, 1, 4, 3);
    *(uint128_t *)((void *)a2 + 128) = v_fmul32x4(v_fadd32x4(*(uint128_t *)&a1->f0x10_32, *(uint128_u *)&a1->f0x20_32), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
