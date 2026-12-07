#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_14044ab30.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"

void sub_1425ef070(struct s_1425ef070_0 *a1)
{
    struct s_1425ef070_32 *v1;
    uint32_t v2;
    struct s_1425ef070_33 *v3;
    struct s_1425ef070_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = (struct s_1425ef070_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0xfffcffff;
    } else {
        v2 = v1->f0x50_32;
    }
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0) {
        a1->f0x58_64 = 0xffffffffffffffff;
        a1->f0x0_64 = 0;
    } else {
        v3 = (struct s_1425ef070_33 *)sub_144f57870(v2);
        if (v3 != NULL) {
            v4 = (struct s_1425ef070_34 *)v3->f0xc8_64;
            if (v4 != NULL) {
                a1->f0x90_32 = *(uint32_u *)(v4->f0x168_64 + ((uint64_t)a1->f0xc_32 << 3));
            }
        }
        v5 = *(uint128_t *)((void *)a1 + 16);
        v6 = *(uint128_t *)((void *)a1 + 32);
        v7 = *(uint128_t *)((void *)a1 + 48);
        v8 = v_fsub32x4(v7, v6);
        v9 = v_fsub32x4(v5, v6);
        v10 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v8, v8, 2, 0, 5, 7)));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
        if (!(0.99f > as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2) & 0x7fffffff))) {
            v16 = v_shuffle32x4(v_shl64x2(v_shuffle32x4(v15, v15, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 32), v_shuffle32x4(v15, v15, 2, 2, 6, 6), 0, 4, 1, 5);
        } else {
            v17 = (uint32_t)v15;
            v16 = v_shuffle32x4(v_shuffle32x4(v7, v15, 5, -1, -1, -1), v_shuffle32x4(v17, v17, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
        }
        *(uint128_t *)((void *)a1 + 96) = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_fmul32x4(v15, 0);
        v19 = v_fadd32x4(v18, v5);
        *(uint128_t *)((void *)a1 + 112) = v_fmuladd32x4(v_shuffle32x4(v16, v16, 2, 0, 1, 3), v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 0, 3))));
        *(uint128_t *)((void *)a1 + 128) = v15;
        *(uint128_t *)((void *)a1 + 160) = v19;
        *(uint128_t *)((void *)a1 + 176) = v_fadd32x4(v18, v6);
        *(uint128_t *)((void *)a1 + 192) = v_fadd32x4(v18, v7);
        *(uint128_t *)((void *)a1 + 208) = v_fadd32x4(v18, *(uint128_u *)((void *)a1 + 64));
        v20 = v_shuffle32x4(v_fmul32x4(v19, v15), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        *(uint128_t *)((void *)a1 + 224) = v_shuffle32x4(v15, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    }
    return;
}
