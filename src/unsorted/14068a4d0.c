#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14068a4d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005a50.h"
#include "unsorted/140437550.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14503f7e0.h"

void sub_14068a4d0(void *a1, void *a2, struct s_14068a4e0_2 *a3)
{
    sub_14068a4e0(a1, a2, a3); return;
}

void sub_14068a4e0(void *a1, uint64_t a2, struct s_14068a4e0_2 *a3)
{
    uint32_t v1, v2;
    struct s_14068a4e0_33 *v3;
    void *v4, *v10;
    int32_t v5;
    int64_t v6, v9;
    struct s_14068a4e0_34 *v7;
    uint128_t v8, v12, v13, v14, v19;
    float v11, v15, v16, v17, v18;
    uint32_t local_98;
    uint8_t local_94[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&local_94[4] = a2;
    a3->f0x0_32 = v1;
    v2 = (uint32_t)VCALL(a1, 13)(a1);
    if (v2 != 0) {
        v3 = (struct s_14068a4e0_33 *)sub_144fdf400(*(uint32_u *)(*(uint64_u *)&local_94[4] + 156));
        if (v3 != NULL) {
            v4 = (void *)v3 + 768;
            sub_140004b40(v4);
            v5 = v3->f0x2fc_32;
            sub_144d9dab0(v4);
            if (v5 >= 1) {
                v6 = 0;
                do {
                    v7 = *(ptr_u *)((void *)v3 + 440 + ((uint32_t)*(uint16_u *)((void *)v3 + (v6 << 1) + 732) << 4) + 8);
                    if (v7 == NULL || v7 == a1 || (v7->f0x28_8 & 1) == 0) goto continue_b14;
                    if ((uint32_t)VCALL(v7, 13)(v7)   == v2) {
                        v8 = v7->f0x2c_32;
                        a3->f0x4_32 = v7->f0x30_32;
                        a3->f0x8_32 = v8;
                        return;
                    }
                continue_b14:
                    v6 = v6 + 1;
                    sub_140004b40(v4);
                    v9 = (int32_t)v3->f0x2fc_32;
                    sub_144d9dab0(v4);
                } while (v6 < v9);
            }
        }
    }
    v10 = *(ptr_u *)&local_94[4];
    *(uint32_u *)local_94 = 0;
    local_98 = 0;
    if ((uint8_t)VCALL(a1, 115)(a1, v10, local_94, &local_98)   == 0) {
        v8 = 0;
        a3->f0x4_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v8) * 1000.0f) + a3->f0x0_32;
        a3->f0x8_32 = v8;
        return;
    }
    v11 = as_f32((uint32_t)VCALL(a1, 116)(a1));
    if (-1.0f >= v11) {
        v8 = sub_14503ff50(*(uint32_u *)local_94, local_98);
    } else {
        if ((uint8_t)VCALL(a1, 91)(a1, -1.0f)   != 0) {
            local_88 = *(uint128_t *)(v10 + 112);
            sub_144dc3790(&local_88, &local_68);
            VCALL(a1, 59)(a1, &local_78);
            v12 = v_fsub32x4(local_78, local_68);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = as_f32(local_98);
            v18 = *(float_u *)local_94;
            v19 = sub_14503ff50(v18, v17);
            v8 = insert128(v19, as_u32(f32_fma(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)), v11) * (v17 - v18) / v11 + v18, 0.75f, as_f32((uint32_t)v19) * 0.25f)), 0, 32);
            a3->f0x4_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v8) * 1000.0f) + a3->f0x0_32;
            a3->f0x8_32 = v8;
            return;
        }
        v8 = sub_14503ff50(*(uint32_u *)local_94, local_98);
    }
    a3->f0x4_32 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v8) * 1000.0f) + a3->f0x0_32;
    a3->f0x8_32 = v8;
    return;
}
