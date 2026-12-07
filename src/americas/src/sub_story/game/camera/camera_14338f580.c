#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338f580.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1452d0320.h"

void sub_14338f580(void)
{
    uint16_t v1;
    void *v2, *v18;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint64_t v16, v17;
    uint8_t local_c8[96];

    sub_140004b40(&g_149588618);
    v1 = *(uint16_u *)&g_149588640;
    if (v1 == 0) {
        sub_144d9dab0(&g_149588618); return;
    }
    v2 = *(ptr_u *)&g_149588638;
    v3 = *(uint128_t *)v2;
    v4 = *(uint128_t *)(v2 + 16);
    v5 = *(uint128_t *)(v2 + 32);
    v6 = *(uint128_t *)(v2 + 48);
    v7 = *(uint128_t *)(v2 + 64);
    v8 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = (uint32_t)v8;
    v11 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5)));
    v12 = (uint32_t)v9;
    v13 = v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v14 = v_fsub32x4(v11, v13);
    v15 = v_fadd32x4(v13, v11);
    if (v1 != 1) {
        v16 = (uint64_t)((uint32_t)v1 << 5) * 3;
        v17 = 96;
        do {
            v18 = v2 + v17;
            v19 = *(uint128_t *)v18;
            v20 = *(uint128_t *)(v18 + 16);
            v21 = *(uint128_t *)(v18 + 32);
            v22 = *(uint128_t *)(v18 + 48);
            v23 = *(uint128_t *)(v18 + 64);
            v17 = v17 + 96;
            v24 = v_fmul32x4(v_fadd32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v25 = v_fmul32x4(v_fsub32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v26 = (uint32_t)v24;
            v27 = v_fmuladd32x4(v23, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21)));
            v28 = (uint32_t)v25;
            v29 = v_fmuladd32x4(v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v14 = v_fmin_x86_32x4(v_fsub32x4(v27, v29), v14);
            v15 = v_fmax_x86_32x4(v_fadd32x4(v27, v29), v15);
        } while (v16 != v17);
    }
    *(uint128_t *)local_c8 = v14;
    *(uint128_t *)&local_c8[16] = v15;
    *(uint128_t *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[80] = 0;
    *(uint64_u *)&local_c8[88] = 0x600000000;
    sub_140637630(local_c8, sub_1452d0320, 0, 8192, &g_14aad4060, 1, 1, 0, 2);
    *(uint16_u *)&g_149588640 = 0;
    sub_144d9dab0(&g_149588618); return;
}
