#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455e530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14455e530(struct s_14455e530_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = (void *)a5;
    if (*(int32_u *)&g_149e304e0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e304e0);
        if (*(uint32_u *)&g_149e304e0 == -1) {
            *(uint128_t *)&g_149e304d0 = 0;
            sub_1455db934(&g_149e304e0);
        }
    }
    v2 = *(uint128_t *)&g_149e304d0;
    if (*(int32_u *)&g_149e30500 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e30500);
        if (*(uint32_u *)&g_149e30500 == -1) {
            *(uint64_u *)&g_149e304f0 = 0xbf8000003f800000;
            *(uint64_u *)((void *)&g_149e304f0 + 8) = 0xbf8000003f800000;
            sub_1455db934(&g_149e30500);
        }
    }
    v3 = *(uint128_t *)&g_149e304f0;
    if (*(int32_u *)&g_149e30520 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e30520);
        if (*(uint32_u *)&g_149e30520 == -1) {
            *(uint64_u *)&g_149e30510 = 0x3f8000003f800000;
            *(uint64_u *)((void *)&g_149e30510 + 8) = 0x3f8000003f800000;
            sub_1455db934(&g_149e30520);
        }
    }
    v4 = *(uint128_t *)&g_149e30510;
    if (*(int32_u *)&g_149e30540 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e30540);
        if (*(uint32_u *)&g_149e30540 == -1) {
            *(uint64_u *)&g_149e30530 = 0x3f0000003f000000;
            *(uint64_u *)((void *)&g_149e30530 + 8) = 0x3f0000003f000000;
            sub_1455db934(&g_149e30540);
        }
    }
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)((void *)a1 + 16);
    v7 = *(uint128_t *)((void *)a1 + 32);
    v8 = *(uint128_t *)((void *)a1 + 48);
    v9 = *(uint128_t *)a2;
    v10 = (uint64_t)v_shuffle32x4(a3, a4, 0, 4, 2, 3);
    v11 = v_fmul32x4(v_shuffle64x2(v10, v10, 0, 0), *(uint128_u *)&g_149e30530);
    v12 = v_shuffle32x4(v9, v2, 2, 1, 4, 4);
    v13 = v_shuffle32x4(v_shuffle32x4(v5, v6, 3, 3, 7, 7), v_shuffle32x4(v7, v8, 3, 3, 7, 7), 0, 2, 4, 6);
    v14 = v_shuffle32x4(v9, v2, 0, 1, 4, 4);
    v15 = v_shuffle32x4(v9, v2, 2, 3, 4, 4);
    v16 = a1->f0x3c_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_fmul32x4(v14, v5);
    v19 = v_fmul32x4(v6, v14);
    v20 = v_fmul32x4(v7, v15);
    v21 = v_fmul32x4(v8, v14);
    v22 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
    v23 = v_fmul32x4(v12, v5);
    v24 = v_fmul32x4(v15, v5);
    v25 = v_fmul32x4(v12, v6);
    v26 = v_fmul32x4(v6, v15);
    v27 = v_fmul32x4(v8, v15);
    v28 = v_fmul32x4(v8, v12);
    v29 = v_fadd32x4(v_shuffle32x4(v23, v25, 0, 2, 4, 6), v_shuffle32x4(v23, v25, 1, 3, 5, 7));
    v30 = (uint32_t)v27;
    *(uint128_t *)v1 = v_fmul32x4(v_fadd32x4(v4, v_fdiv32x4(v_fmul32x4(insert128(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 7), v_shuffle32x4(v18, v19, 2, 6, 3, 7)), v13), (uint64_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 7), v_shuffle32x4(v23, v25, 2, 6, 3, 7)), v13), 64, 64), v3), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v21, v28, 1, 1, 5, 5), v17), v_shuffle32x4(v21, v28, 0, 0, 4, 4)), v_shuffle32x4(v21, v28, 2, 2, 6, 6)))), v11);
    *(uint128_t *)(v1 + 16) = v_fmul32x4(v_fadd32x4(v4, v_fdiv32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v24, v26, 0, 2, 4, 6), v_shuffle32x4(v24, v26, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), 0, 2, 4, 4), v_shuffle32x4(v_shuffle32x4(v24, v26, 2, 6, 3, 7), v20, 0, 1, 6, 6)), v13), v3), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v17), v_fadd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_shuffle32x4(v30, v30, 0, 0, 0, 0))))), v11);
    return;
}
