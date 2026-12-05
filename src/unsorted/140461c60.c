#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140461c60.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/144fe37f0.h"

float sub_140461c60(struct s_140461c60_0 *a1, uint32_t a2, uint16_t a3)
{
    struct s_140461c60_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v19;
    void *v4, *v12;
    uint128_t v9, v13, v21;
    float v18, v20;

    v1 = (struct s_140461c60_32 *)sub_144fe37f0(a2);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x38_64;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v4 = (void *)v1->f0x38_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = v4 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) == v5) {
                        v3 = v16 | (v11 << 4);
                        goto break_b9;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b9:
    v18 = *(float_u *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3)) + 88);
    if ((a3 >> 8) & 1) {
        v19 = as_u32(v18);
    } else {
        v20 = a1->f0x218_f32;
        v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 != 0.0f), insert128(0x3f800000, as_u32(1.0f / v20), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = as_u32(as_f32((uint32_t)v21) * v18);
    }
    return as_f32(v19);
}
