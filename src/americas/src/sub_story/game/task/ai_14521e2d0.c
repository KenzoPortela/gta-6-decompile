#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14521e2d0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"

void sub_14521e2d0(struct s_14521e2d0_0 *a1)
{
    uint8_t v1, v4;
    uint64_t v2, v6, v8;
    void *v3, *v5, *v17;
    uint128_t v7, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22;

    v1 = a1->f0x270_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 32;
        v4 = v1 - 1;
        v5 = (void *)a1 + 332;
        v6 = 0;
        do {
            v7 = *(uint128_t *)(v5 - 300);
            v8 = v6 + 1;
            v9 = v_fsub32x4(v7, *(uint128_u *)(v3 + ((uint32_t)v4 << 4)));
            v10 = v_fmul32x4(v9, v9);
            v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = rsqrtps(v12);
            v14 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
            v15 = v_shuffle32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v14 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
            v16 = v_fmul32x4(v15, v7);
            *(uint128_t *)(v5 - 12) = v_shuffle32x4(v15, v14, 0, 1, -1, 5);
            *(uint32_u *)v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)) ^ 0x80000000;
            v2 = a1->f0x270_8;
            v4 = v6;
            v5 = v5 + 16;
            v6 = v8;
        } while (v6 < v2);
    }
    v17 = (void *)a1 + ((uint32_t)v2 << 4);
    *(uint64_u *)(v17 + 320) = 0;
    *(uint64_u *)(v17 + 328) = 0x3f800000;
    *(uint64_u *)(v17 + 336) = 0;
    *(uint64_u *)(v17 + 344) = 0xbf800000;
    v18 = *(uint128_t *)((void *)a1 + 16);
    v19 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v18, (uint128_t)a1->f0xc_32, 0, 1, 4, 3), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 1, 7, 7), u128(0xbf800000, 0x0)), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    *(uint32_u *)(v17 + 332) = (uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)) ^ 0x80000000;
    *(uint32_u *)(v17 + 348) = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}
