#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405f1c90.h"
#include "unsorted/140014c20.h"
#include "unsorted/140049600.h"
#include "unsorted/140372640.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/144fe37f0.h"

float sub_1405f1c90(struct s_1405f1c90_0 *a1)
{
    void *v1, *v9, *v13;
    struct s_1405f1c90_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20;
    float v4, v23, v24, v27, v28;
    uint128_t v10, v14, v25;
    struct s_1405f1c90_34 *v19;
    uint64_t v21;
    int32_t v22;
    int16_t v26;
    uint8_t local_78[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1405f1c90_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = 0.0f;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)&g_146c4e760 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v2->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & (v3 - 1);
            v13 = v9 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1405f1d55;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v4 = 0.0f;
                        goto break_b11;
                    }
                    v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                    if (v19 == NULL) {
                        v4 = 0.0f;
                        goto break_b11;
                    }
                    v4 = as_f32(v19->f0x8_32);
                    goto break_b11;
                continue_1405f1d55:
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v4 = 0.0f;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b11:
    v21 = 0;
    v22 = 0;
    v23 = -100000000.0f;
    v24 = 100000000.0f;
    v25 = 0;
    do {
        v26 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v1 + 32) + 248) + (v21 << 1) + 60);
        if (v26 >= 0) {
            sub_140372640(v1, (uint32_t)v26, local_78);
            v27 = *(float_u *)local_78;
            v22 = v22 + 1;
            v23 = f32_max_x86(v23, v27);
            v24 = f32_min_x86(v24, v27);
            v25 = v_fadd32x4(v_fsub32x4(v25, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)*(uint32_u *)((void *)a1 + (v21 << 2) + 224), -1, -1, 4, -1)), *(uint128_u *)local_78);
        }
        v21 = v21 + 1;
    } while (v21 != 22);
    a1->f0x1c4_f32 = v23 - v24;
    v28 = v4 - as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)) / (float)v22;
    a1->f0x1c0_f32 = v28;
    return v28;
}
