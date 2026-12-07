#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c19430.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c195a0.h"

int32_t sub_141c19430(struct s_141c19430_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rsi;
    uint32_t v1;
    uint128_t v2, v3, v9, v10, v11, v12, v13, v14;
    float v4, v8;
    uint64_t v5, v7;
    struct s_141c19430_32 *v6;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a3;
    v4 = *(float_u *)&g_1499a3c20;
    v5 = a5;
    do {
        v6 = (struct s_141c19430_32 *)a1->f0x0_64;
        v7 = v6->f0x60_64;
        if (((v7 != 0) & (v7 == v5)) != 0 || v6->f0x78_32 != 0) goto continue_b7;
        v8 = v4 * v6->f0x94_f32;
        v9 = *(uint128_t *)((void *)v6 + 16);
        v10 = (uint128_t)as_u32(v8 * v8);
        v11 = *(uint128_t *)a2;
        v12 = v_fsub32x4(v11, v9);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_select32x4(v_fcmp_ole32x4(0, v2), v_fmul32x4(v2, v2), v_shuffle32x4(v10, v10, 0, 0, 0, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if ((v_fcmp_uge32x4(0, v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v9, v9, 3, 3, 7, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b7;
            local_b8 = v11;
            sub_141c195a0(v6, &local_a8, &local_b8);
            if ((v_fcmp_uge32x4(local_a8, v3) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b7;
        }
        return 0;
    continue_b7:
        a1 = (struct s_141c19430_0 *)a1->f0x8_64;
    } while (a1 != NULL);
    return v1;
}
