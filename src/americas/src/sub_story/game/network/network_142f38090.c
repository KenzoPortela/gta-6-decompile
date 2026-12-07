#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f38090.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"

int8_t sub_142f38090(struct s_142f38090_0 *a1, void *a2, struct s_142f38090_2 *a3)
{
    int32_t v1;
    uint32_t v2;
    uint128_t v3, v4;
    float v5, v6;

    v1 = a3->f0x98_32;
    v2 = a3->f0x14_32;
    if ((uint32_t)v1 != v2 && (a1->f0xe_8 & 0x24) == 0) {
        v3 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(a2 + 32));
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) > a3->f0x10_f32) {
            *(ptr_u *)((void *)a3 + ((int64_t)v1 << 3) + 24) = a2;
            a3->f0x98_32 = v1 + 1;
        }
    }
    return (uint32_t)v1 != v2;
}
