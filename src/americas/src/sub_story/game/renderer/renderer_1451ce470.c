#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce470.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

void sub_1451ce470(void *a1, struct s_1451ce470_1 *a2, struct s_1451ce470_2 *a3, float a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = (uint128_t)as_u32(a4);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_fmul32x4(v2, *(uint128_u *)a3);
    v4 = a3->f0x0_32;
    v5 = a3->f0x4_32;
    v6 = a3->f0x8_32;
    *(uint128_t *)a1 = v_fmul32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    *(uint128_t *)(a1 + 16) = v_fmul32x4(v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    *(uint128_t *)(a1 + 32) = v_fmul32x4(v3, v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    v7 = a2->f0x0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a2->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a2->f0x8_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)(a1 + 48) = v_fmul32x4(v3, v8);
    *(uint128_t *)(a1 + 64) = v_fmul32x4(v3, v10);
    *(uint128_t *)(a1 + 80) = v_fmul32x4(v3, v12);
    v13 = v_fmul32x4(v2, *(uint128_u *)a2);
    *(uint128_t *)(a1 + 96) = v_fmul32x4(v13, v8);
    *(uint128_t *)(a1 + 112) = v_fmul32x4(v13, v10);
    *(uint128_t *)(a1 + 128) = v_fmul32x4(v13, v12);
    return;
}
