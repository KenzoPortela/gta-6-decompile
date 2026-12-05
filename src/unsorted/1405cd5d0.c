#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405cd5d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1405cd7e0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14541e760.h"

float sub_1405cd5d0(struct s_1405cd5d0_0 *a1, uint128_t a2)
{
    struct s_1405cd5d0_32 *v1;
    uint64_t v2;
    float v3, v4, v5, v25;
    uint32_t v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v22;
    void *v11, *v15;
    uint128_t v12, v16, v23, v24, v26;
    struct s_1405cd5d0_34 *v21;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1405cd7e0(a1, &local_30, &local_2c);
    v1 = (struct s_1405cd5d0_32 *)sub_144fe37f0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (uint64_t)&local_2c;
        v3 = 11.0f;
        v4 = 9.8f;
        v5 = 8.0f;
    } else {
        v6 = v1->f0x30_32;
        if (v6 == 0) {
            v2 = (uint64_t)&local_2c;
            v3 = 11.0f;
            v4 = 9.8f;
            v5 = 8.0f;
        } else {
            v7 = *(uint32_u *)(*(uint64_u *)&g_146cd9680 + 104);
            v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (void *)v1->f0x38_64;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & (v6 - 1);
                v15 = v11 + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v7) goto continue_1405cd6aa;
                        v20 = (v14 << 4) | v19;
                        if (v20 == -1) {
                            v2 = (uint64_t)&local_2c;
                            v3 = 11.0f;
                            v4 = 9.8f;
                            v5 = 8.0f;
                            goto break_b12;
                        }
                        v21 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3));
                        if (v21 == NULL) {
                            v2 = (uint64_t)&local_2c;
                            v3 = 11.0f;
                            v4 = 9.8f;
                            v5 = 8.0f;
                            goto break_b12;
                        }
                        v2 = (uint64_t)v21 + 28;
                        v3 = v21->f0x18_f32;
                        v4 = v21->f0x14_f32;
                        v5 = v21->f0xc_f32;
                        goto break_b12;
                    continue_1405cd6aa:
                        v22 = (v18 - 1) & v18;
                        v18 = v22;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v2 = (uint64_t)&local_2c;
                    v3 = 11.0f;
                    v4 = 9.8f;
                    v5 = 8.0f;
                    break;
                }
                v13 = v14 + 1;
            }
        }
    }
break_b12:
    if (0.101f >= as_f32((uint32_t)a2)) {
        v5 = 0.15f;
        v23 = 0;
        v24 = 0x3dced917;
    } else if (!(1.001f >= as_f32((uint32_t)a2))) {
        if (1.501f >= as_f32((uint32_t)a2)) {
            local_30 = as_u32(v5);
            v5 = v4;
            v23 = 0x3f8020c5;
            v24 = 0x3fc020c5;
        } else if (2.001f >= as_f32((uint32_t)a2)) {
            local_30 = as_u32(v4);
            v5 = v3;
            v23 = 0x3fc020c5;
            v24 = 0x40001062;
        } else {
            v25 = *(float_u *)v2;
            local_30 = as_u32(v3);
            v5 = f32_max_x86(v25, as_f32(local_2c));
            v23 = 0x40001062;
            v24 = 0x40400000;
        }
    } else {
        v23 = 0x3dced917;
        v24 = 0x3f8020c5;
    }
    v26 = sub_14541e760(a2, v23, v24, local_30, v5, 0);
    return f32_min_x86(as_f32(local_2c), as_f32((uint32_t)v26));
}
