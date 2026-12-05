#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a6e5d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1409d5020.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/145404590.h"
#include "unsorted/145419180.h"

uint64_t sub_140a6e5d0(struct s_140a6e5d0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v10;
    struct s_140a6e5d0_33 *v2;
    struct s_140a6e5d0_32 *v3;
    void *v8, *v9, *v12;
    uint8_t v11;
    uint64_t v13;
    uint128_t v14, v15, v18;
    float v16, v17;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x18_32;
    v2 = (struct s_140a6e5d0_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return (uint64_t)v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return (uint64_t)v2;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140a6e5d0_33 *)(uint64_t)((uint32_t)(uint64_t)v2 * v3->f0x8_32);
    v9 = v8 + (uint64_t)v2;
    if (*(uint8_t *)(v9 + 48) != 3) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140a6e5d0_33 *)VCALL(a1, 3)(a1, v6, v7, v5);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v10 = (uint32_t)a1->f0x10_16 & 0xfffffffe;
    if ((uint16_t)v10 != 2) {
        v11 = a1->f0x804_8 & 0x40;
        if (v11 == 0) {
            return ((uint64_t)v10 & 0xffffffffffffff00) | v11;
        }
    }
    v12 = v9 + 156;
    v2 = (struct s_140a6e5d0_33 *)sub_144d9f7c0(*(uint32_u *)v12);
    if (v2 != NULL) {
        v2->f0x16e_8 = v2->f0x16e_8 | 0x20;
        if ((a1->f0x7cc_8 & 0x40) == 0) {
            v13 = sub_145404590(*(uint32_u *)v12, &local_38);
            v14 = local_38;
            v15 = v_fmul32x4(v14, v14);
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
            if (!(as_f32((uint32_t)v18) >= 0.0f)) {
                v2 = (struct s_140a6e5d0_33 *)v13;
            } else {
                local_58 = insert128(u128(0x200000002, 0x200000002), (uint32_t)sub_1409d5020(v9, v18), 32, 32);
                local_48 = v_shuffle32x4(v18, 0x3f00000000000000, 0, 5, 6, 7);
                v2 = (struct s_140a6e5d0_33 *)sub_145419180((void *)v2 + 5296, &local_48, &local_58);
            }
        }
    }
    return (uint64_t)v2;
}
