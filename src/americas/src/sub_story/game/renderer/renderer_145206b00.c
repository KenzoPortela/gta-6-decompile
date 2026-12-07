#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145206b00.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"

uint64_t sub_145206b00(struct s_145206b00_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v10;

    v1 = *(uint128_t *)a2;
    if (a3 != 0) {
        v1 = v_shuffle32x4(v1, (uint128_t)a1->f0x78_32, 0, 1, 4, 3);
    }
    v2 = v_fsub32x4(v1, *(uint128_u *)((void *)a1 + 112));
    v3 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v4, 0, 2, 4, 6), v_shuffle32x4(v5, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v3, v4, 0, 2, 4, 6), v_shuffle32x4(v3, v4, 1, 3, 5, 7));
    v8 = *(uint128_t *)((void *)a1 + 160);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v10 = movemask32x4(v_fcmp_ole32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v9) & v_fcmp_ole32x4(v9, v8));
    return ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v10 & 7) == 0);
}
