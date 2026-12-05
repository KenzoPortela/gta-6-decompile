#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140283410.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140062b50.h"
#include "unsorted/140358c00.h"
#include "unsorted/140470af0.h"
#include "unsorted/141ff94d0.h"
#include "unsorted/1430f42b0.h"
#include "unsorted/145122010.h"
#include "unsorted/1452984a0.h"
#include "unsorted/145298520.h"
#include "unsorted/145298530.h"

void sub_140283410(struct s_140283410_0 *a1, void *a2)
{
    uint64_t v1, v6, v11, v13, v14, v17, v23;
    uint8_t v2, v20;
    float v3, v4, v7, v8;
    uint128_t v5, v9;
    uint32_t v10, v12, v18;
    uint16_t v15;
    void *v16, *v21, *v22;
    struct s_140283410_32 *v19;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b0[600];

    v1 = sub_1452984a0(a1, 0.9f);
    if ((uint32_t)v1 == 0) {
        v2 = 0;
    } else {
        if (a1->f0x113_8 == 1) {
            if (a1->f0x111_8 != 1) {
                v3 = a1->f0x100_f32;
                if (1000000.0f > v3) {
                    v4 = *(float_u *)&g_14a951c9c * 4.0f;
                    v5 = *(uint128_t *)((void *)a1 + 112);
                    local_2d8 = *(uint128_t *)((void *)a1 + 160);
                    local_2c8 = v5;
                    v6 = sub_141ff95f0(&local_2c8, &local_2d8);
                    if (!(v4 > v3)) {
                        v7 = (v3 - v4) / (1000000.0f - v4);
                        if ((uint8_t)v6 != 0) {
                            v8 = 4.0f;
                        } else {
                            v8 = 9.0f;
                        }
                        if ((uint32_t)f32_to_i64_trunc(f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32))), v8, 1.0f)) == 0) {
                            v2 = 0;
                            goto L_b18;
                        }
                    } else if ((uint8_t)v6 != 0) {
                        v2 = 0;
                        goto L_b18;
                    }
                }
            } else {
                v9 = *(uint128_t *)((void *)a1 + 112);
                local_2f8 = *(uint128_t *)((void *)a1 + 160);
                local_2e8 = v9;
                if ((uint8_t)sub_141ff95f0(&local_2e8, &local_2f8) != 0) {
                    v2 = 0;
                    goto L_b18;
                }
                if ((uint8_t)sub_1430f52a0((uint16_t)a1->f0xb8_32, 30) == 0) {
                    v2 = 0;
                    goto L_b18;
                }
            }
        }
        sub_140470e60(a1, local_2b0);
        if ((int32_t)v1 < 1) {
            sub_145122010(a1, (uint32_t)v1, local_2b0, a2);
        } else {
            sub_145298530(a1, (uint32_t)v1, local_2b0, a2);
        }
        v2 = 1;
    }
L_b18:
    v10 = *(uint32_u *)&g_14abbef40;
    if (v10 <= a1->f0xc8_32) {
        a1->f0x113_8 = 1;
        return;
    }
    if (a1->f0x111_8 != 0) {
        a1->f0x113_8 = 1;
        return;
    }
    v11 = sub_1403639b0();
    a1->f0xc8_32 = f32_to_i64_trunc((float)(int32_t)v11 * 60.0f / a1->f0xe0_f32 + (float)(int64_t)(uint64_t)v10);
    v12 = (uint32_t)sub_145298520(a1);
    if (v12 < 2) {
        a1->f0x113_8 = 1;
        return;
    }
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v14;
    v15 = a1->f0x8_16;
    if (v15 == 0) {
        a1->f0x113_8 = 1;
        return;
    }
    v16 = (void *)a1->f0x0_64;
    v17 = 0;
    v18 = 0;
    do {
        v19 = *(ptr_u *)(v16 + (v17 << 3));
        v20 = v19->f0x5c_8;
        if (v20 == 0) goto continue_b29;
        v21 = (void *)v19->f0x8_64;
        v22 = v21 + 24;
        v23 = 0;
        do {
            if (*(uint8_t *)v22 != 2) goto continue_b28;
            if (v18 == f32_to_i32_trunc((float)(int32_t)v12 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v14 & 0x7fff))) {
                sub_141ff98b0(v21, v23, 0);
                if (v2 == 0) {
                    sub_140470e60(a1, local_2b0);
                }
                sub_145298530(a1, 1, local_2b0, a2);
                a1->f0x113_8 = 1;
                return;
            }
            v18 = v18 + 1;
        continue_b28:
            v23 = v23 + 1;
            v22 = v22 + 28;
        } while (v20 != v23);
    continue_b29:
        v17 = v17 + 1;
    } while (v17 != v15);
    a1->f0x113_8 = 1;
    return;
}
