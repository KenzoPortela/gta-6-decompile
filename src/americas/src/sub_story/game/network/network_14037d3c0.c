#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14037d3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

float sub_14037d3c0(struct s_14037d3c0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_14037d3c0_32 *v2;
    uint128_t v3, v5, v6, v10, v19;
    uint64_t v4, v11;
    float v7, v8, v9, v18;
    uint32_t v12, v14, v15, v16;
    void *v13, *v17;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_28, &local_48);
    local_38 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_38, &local_58);
    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v_fsub32x4(local_48, local_58);
        v4 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = *(float_u *)&g_14a943d08;
        v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = (void *)a1 + v11;
            v14 = *(uint32_u *)(v13 + 16);
            if (v14 == 0x1ffff) goto continue_b8;
            v15 = v14 & 0x1ffff;
            v16 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v2->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b8;
            v17 = (void *)v2->f0x0_64;
            if (v17 != NULL && (uint64_t)v17 + v15 * v2->f0x8_32 != (uint64_t)a2) {
                v18 = *(float_u *)(v13 + 24);
                v19 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < *(float_u *)(v13 + 20)), 0, 32), (uint128_t)as_u32(v9 * v18), (uint128_t)as_u32(v18));
                v12 = as_u32(as_f32((uint32_t)v19) + as_f32(v12));
            }
        continue_b8:
            v11 = v11 + 12;
            if (v4 == v11) {
                return as_f32(v12);
            }
        }
    }
    return 0.0f;
}
