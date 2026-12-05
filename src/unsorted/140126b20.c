#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140126b20.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144fd3af0.h"
#include "unsorted/144fd3c00.h"
#include "unsorted/144fd3d20.h"

int32_t sub_140126b20(void *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t v1, v13, v14;
    uint32_t v2, v4, v5, v7, v8, v9, v11, v22, v25, v26;
    struct s_140126b20_32 *v3;
    float v6, v18, v20, v21, v24;
    struct s_140126b20_33 *v10;
    void *v12;
    struct s_140126b20_36 *v15;
    uint8_t v16, v19;
    uint128_t v17;
    struct s_144fd3af0_0 *v23;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = a2;
    v2 = *(uint32_u *)(a1 + (v1 << 2) + 288);
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14a9e88c0;
        v4 = *(uint32_u *)(a1 + 352);
        v5 = clz32(v2);
        v6 = 0.0f;
        v7 = v2;
        do {
            v8 = *(uint32_u *)(a1 + ((uint64_t)(v5 ^ 0x1f) << 2) + 8);
            v9 = *(uint32_u *)(a1 + ((uint64_t)(v8 & 0x1fffe) << 1) + 144);
            sub_144fd3d20(v3, &local_dc, ((v9 >> 1) & 0x1fff) + ((uint64_t)(v9 & 0xfffc000) << 2), v4);
            v10 = (struct s_140126b20_33 *)v3->f0xb4f0_64;
            v11 = local_dc;
            v12 = *(ptr_u *)(v10->f0x0_64 + 8);
            v13 = *(uint16_u *)(*(uint64_u *)(v10->f0x8_64 + 8) + (uint64_t)(((v11 >> 1) & 0x7fff) + *(uint32_u *)(v12 + (uint64_t)(v11 >> 16) * 60 + 56)) * 20 + 2);
            v14 = v13 * 60 + (uint64_t)v12;
            v15 = (struct s_140126b20_36 *)sub_140126da0(v11);
            if (__builtin_expect(!!(v15 == NULL), 0)) {
                v16 = *(uint8_t *)(v14 + 43);
                rbp = (rbp & 0xffffffffffffff00) | v16;
                if (v16 > 4) goto continue_b8;
                v17 = insert128(a4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v14 + 45)), 0, 32);
                v18 = 0.0f;
            } else {
                v17 = v15->f0x14_32;
                v19 = *(uint8_t *)(v14 + 43);
                v18 = f32_min_x86(as_f32((uint32_t)sub_144fd3af0(v15, v19)), 1.5f);
                rbp = (rbp & 0xffffffffffffff00) | v19;
                a4 = __clobbered_xmm3;
            }
            v20 = as_f32((uint32_t)v17) * 0.06666667f;
            v21 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v20), 14.0f, 1.0f)), 0, 32))) * v18, 1.0f);
            if (!(v21 > v6)) goto continue_b8;
            v22 = *(uint32_u *)(a1 + ((uint64_t)(v8 >> 17) << 2) + 216);
            sub_144fd3d20(v3, &local_e0, v4, ((v22 >> 1) & 0x1fff) + ((uint64_t)(v22 & 0xfffc000) << 2));
            v23 = (struct s_144fd3af0_0 *)sub_140126da0(local_e0);
            if (v23 == NULL) {
                v24 = 0.0f;
            } else {
                v24 = f32_min_x86(as_f32((uint32_t)sub_144fd3af0(v23, (uint8_t)rbp)), 1.0f);
                a4 = __clobbered_xmm3;
            }
            v6 = f32_max_x86(v6, v21 * f32_max_x86(1.0f - v24, 0.35f));
        continue_b8:
            v25 = (uint32_t)0x80000000 >> ((uint8_t)v5 & 0x1f);
            v26 = ~v25 & v7;
            v5 = clz32(v26);
            v7 = v26;
        } while (v7 != 0);
        v1 = v25;
    }
    return v1;
}

uint64_t sub_140126da0(uint32_t a1)
{
    struct s_140126da0_33 *v1;

    if (((uint8_t)a1 & 1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0);
    return sub_144fd3c00(*(uint16_u *)(*(uint64_u *)(v1->f0x8_64 + 8) + (uint64_t)(((a1 >> 1) & 0x7fff) + *(uint32_u *)(*(uint64_u *)(v1->f0x0_64 + 8) + (uint64_t)(a1 >> 16) * 60 + 56)) * 20 + 16));
}
