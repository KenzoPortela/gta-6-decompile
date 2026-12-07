#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a608a0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_144a608a0(struct class_1466ccba0 *a1, struct s_144a608a0_1 *a2, uint64_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[32];
    uint8_t local_88[32];

    if (a2->f0xc_8 == 1) {
        v1 = (void *)(a3 & 0xfffffffffffffff0);
        if (v1 != NULL) {
            VCALL(v1, 70)(v1, local_88);
            VCALL(v1, 71)(v1, local_a8);
            v2 = *(uint128_t *)(v1 + 80);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v5);
            v7 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), *(uint128_u *)((void *)a2 + 32));
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
            v13 = v_fmul32x4(v12, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_88[16], *(uint128_u *)local_88), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v16 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = (uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v14)) < 0.70710677f), 0, 32), v15, v_shuffle32x4(v15, v15, 1, 1, 3, 3));
            v18 = v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_a8[16], *(uint128_u *)local_a8), u128(0x3f0000003f000000, 0x3f0000003f000000)));
            sub_144eb3fe0(a1->f0x8_64, local_b8, &local_c8);
            v19 = v_fsub32x4(v18, local_c8);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = rsqrtps(v22);
            v24 = v_fmul32x4(v_fmul32x4(v12, v19), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
            v25 = (uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
    }
    return 0;
}
