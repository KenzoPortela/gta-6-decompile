#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed2310.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"

void sub_140ed2310(struct s_140ed2310_0 *a1, void *a2, int32_t a3)
{
    uint128_t xmm1;
    uint128_t xmm2;
    uint128_t v1, v3, v4, v5, v6, v7;
    uint64_t v2;

    if (a3 < 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x40_64;
        v3 = v_shuffle32x4(v_shuffle32x4(insert128(xmm2, as_u32((float)(a3 / (int32_t)(uint32_t)(v2 >> 32) % (int32_t)v2)), 0, 32), insert128(xmm2, as_u32((float)(a3 % (int32_t)(uint32_t)(v2 >> 32))), 0, 32), 0, 4, 2, 3), insert128(xmm1, as_u32((float)(a3 / (int32_t)((uint32_t)(v2 >> 32) * (uint32_t)v2))), 0, 32), 0, 1, 4, 3);
        v4 = a1->f0xc_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v_sitof32x4(insert128((uint128_t)v2, a1->f0x48_32, 64, 32));
        v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) * 0.5f);
        v1 = v_fadd32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)((void *)a1 + 128), *(uint128_u *)((void *)a1 + 112)), *(uint128_u *)((void *)a1 + 96)), v_fmuladd32x4(v5, v_fadd32x4(v_shuffle32x4(v3, v3, 0, 1, 6, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v6, v6, 0, 1, 6, 4)))));
    }
    *(uint128_t *)a2 = v1;
    return;
}
