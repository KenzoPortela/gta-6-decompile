#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410110f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/14006fe50.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/14012c050.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140448460.h"
#include "unsorted/1420602a0.h"
#include "unsorted/143869da0.h"
#include "unsorted/1438849c0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145082f80.h"
#include "unsorted/145405fa0.h"
#include "unsorted/145406060.h"

struct s_140089a50_32 *class_146545240::vf20(struct s_140089a50_32 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v3, v11;
    struct s_1410110f0_33 *v4;
    struct s_1410110f0_34 *v5;
    uint8_t v6;
    uint32_t v7;
    void *v8;
    float v9;
    struct s_141011230_0 *v10;
    struct s_1410110f0_36 *v12;
    uint16_t v13;

    v1 = *(uint64_u *)a4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0x3f800000;
        a2->f0x0_64 = v3;
        return a2;
    }
    v4 = ((struct s_1410110f0_33 *)(*(ptr_u *)v2));
    if (v4 == NULL) {
        v3 = 0x3f800000;
        a2->f0x0_64 = v3;
        return a2;
    }
    if ((v4->f0x154_8 & 1) == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1410110f0_34 *)v4->f0x48_64;
    }
    v6 = v5->f0x30_8;
    if (v6 == 2) {
        v7 = v5->f0x9c_32;
        v8 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
        if ((uint8_t)sub_145405fa0(v8, v7) == 0) {
            v3 = 0x3f4ccccd;
            a2->f0x0_64 = v3;
            return a2;
        }
        v9 = this->f0x124_f32;
        if (v9 >= 0.0f) {
            a2->f0x0_f32 = v9;
            a2->f0x4_32 = 0;
            return a2;
        }
        v10 = (struct s_141011230_0 *)sub_145406060(v7);
        if (v10 != NULL) {
            sub_141011230(v10, a2, ((struct s_1400016d0_33 *)(v8)));
            return a2;
        }
        v3 = 0x3f4ccccd;
        a2->f0x0_64 = v3;
        return a2;
    }
    if (v6 != 4) {
        v3 = 0x3f800000;
        a2->f0x0_64 = v3;
        return a2;
    }
    v11 = v4->f0xf8_64;
    if ((uint16_t)(v1 >> 32) != 0xfffe) {
        v12 = ((struct s_14012c050_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
        if (v12->f0x10_8 == 6) {
            if (v12->f0x88_64 != 0) {
                v13 = (uint16_t)sub_1403dc2f0(v4, v1 >> 32);
                if (v13 == 0xffff) {
                    v3 = 0x3f800000;
                    a2->f0x0_64 = v3;
                    return a2;
                }
                v11 = v11 & *(uint64_u *)(v12->f0x88_64 + ((uint32_t)v13 << 4));
            }
        }
    }
    if (((uint8_t)v11 & 0x20) != 0) {
        v3 = 0x3f666666;
        a2->f0x0_64 = v3;
        return a2;
    }
    v3 = 0x3f800000;
    a2->f0x0_64 = v3;
    return a2;
}

void sub_141011230(struct s_141011230_0 *a1, struct s_141011230_1 *a2, struct s_141011230_2 *a3)
{
    void *v1, *v9, *v13;
    struct s_141011230_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v20;
    float v4, v21;
    uint128_t v10, v14, v22;
    struct s_141011230_34 *v19;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141011230_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = 0.0f;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v2->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & (v3 - 1);
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_1410112f1;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v4 = 0.0f;
                        goto break_b11;
                    }
                    v19 = ((struct s_1400f9c40_32 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                    if (v19 == NULL || v19->f0x38_8 != 1) {
                        v4 = 0.0f;
                        goto break_b11;
                    }
                    v4 = as_f32((uint32_t)sub_1438849c0(sub_1420602a0(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v1)) + 56))), a3), ((struct s_1402cd640_37 *)(v19))));
                    goto break_b11;
                continue_1410112f1:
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
    v21 = a1->f0x994_f32;
    if ((uint8_t)sub_145082f80(((struct s_140aee4c0_36 *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 248)))) != 0) {
        v22 = sub_143883540(((struct s_1400016d0_33 *)(v1)), a3);
        if (a3->f0x38_64 != 0) {
            v21 = as_f32((uint32_t)v22) * v21;
            v4 = f32_fma(as_f32((uint32_t)v22), v4 + -1.0f, 1.0f);
        }
    }
    a2->f0x0_f32 = v21;
    a2->f0x4_f32 = v4;
    return;
}
