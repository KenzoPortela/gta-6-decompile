#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14037d3c0.h"
#include "unsorted/140001000.h"
#include "unsorted/144dc06e0.h"

float sub_14037d3c0(struct s_14037d3c0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_14037d3c0_32 *v2;
    uint128_t v3, v4, v5, v9, v18;
    float v6, v7, v8, v17;
    uint64_t v10;
    uint32_t v11, v13, v14, v15;
    void *v12, *v16;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_28, &local_48);
    local_38 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_38, &local_58);
    v1 = a1->f0xd0_32;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v_fsub32x4(local_48, local_58);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v8 = *(float_u *)&g_14a943d08;
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        v10 = 0;
        v11 = 0;
        for (;;) {
            v12 = (void *)a1 + v10;
            v13 = *(uint32_u *)(v12 + 16);
            if (v13 == 0x1ffff) goto continue_b8;
            v14 = v13 & 0x1ffff;
            v15 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v2->f0x30_32) != 0 || (v15 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b8;
            v16 = (void *)v2->f0x0_64;
            if (v16 != NULL && (uint64_t)v16 + v14 * v2->f0x8_32 != (uint64_t)a2) {
                v17 = *(float_u *)(v12 + 24);
                v18 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < *(float_u *)(v12 + 20)), 0, 32), (uint128_t)as_u32(v8 * v17), (uint128_t)as_u32(v17));
                v11 = as_u32(as_f32((uint32_t)v18) + as_f32(v11));
            }
        continue_b8:
            v10 = v10 + 12;
            if ((uint64_t)(((int64_t)v1 << 2) + ((int64_t)v1 << 3)) == v10) {
                return as_f32(v11);
            }
        }
    }
    return 0.0f;
}
