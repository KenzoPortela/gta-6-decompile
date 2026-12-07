#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2fae0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"

void sub_143c2fae0(struct s_143c2fae0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_143c2fae0_32 *v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    void *v7;
    uint8_t local_58[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2fae0_32 *)sub_140c51680(local_58);
        if (v3 != NULL) {
            v4 = *(uint128_t *)&v3->f0x40_32;
            v5 = *(uint128_t *)((void *)v3 + 80);
            v6 = *(uint128_t *)((void *)v3 + 96);
            v7 = (void *)a5;
            v8 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
            v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
            v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
            v14 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
            v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
            v16 = v_fadd32x4(v13, v15);
            v17 = v_fsub32x4(v13, v15);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v19 = v3->f0x68_32;
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
            v22 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
            v23 = (uint32_t)v18;
            v24 = v3->f0x40_32;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v3->f0x54_32;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
            v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v20) & v_fcmp_olt32x4(v27, v20), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v11, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
            *(uint32_u *)a2 = v29;
            *(uint32_u *)a3 = (uint32_t)(v29 >> 32);
            *(uint32_u *)a4 = (uint32_t)(v29 >> 64);
            *(uint32_u *)v7 = (uint32_t)(v29 >> 96);
        }
    }
    return;
}
