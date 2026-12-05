#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/140113c30.h"
#include "unsorted/14034fc10.h"
#include "unsorted/142787450.h"
#include "unsorted/142787490.h"
#include "unsorted/142d70550.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144ffa120.h"
#include "unsorted/1452080b0.h"
#include "unsorted/145226dc0.h"
#include "unsorted/145570500.h"
#include "unsorted/145570540.h"

float sub_1400804c0(struct s_1400804c0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1;
    float v2, v3, v5, v6, v7, v8, v9;
    uint32_t v4;

    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1->f0x1c0_32, (uint32_t)v1) >= 0x240c8400) {
        a1->f0x1c0_32 = (uint32_t)sub_144fd53c0();
    }
    if (as_f32((uint32_t)a2) > 0.0f) {
        a1->f0x1fc_32 = a2;
    }
    if (as_f32((uint32_t)a3) > 0.0f) {
        a1->f0x200_32 = a3;
    }
    v2 = a1->f0x1e8_f32;
    if (!(v2 >= 1.0f)) {
        sub_142787450(a1, a2, a4);
        v2 = a1->f0x1e8_f32;
    }
    v3 = a1->f0x1f4_f32;
    if (!(v2 >= 1.0f) || v3 >= 1.0f) {
        v4 = as_u32(v3);
    } else {
        sub_142787510(a1, a3, a4);
        v4 = a1->f0x1f4_32;
    }
    if (as_f32(v4) >= 1.0f) {
        sub_1452080b0(a1, 1);
    }
    if ((a1->f0x215_8 & 2) != 0) {
        a1->f0x1f8_32 = 0x3f800000;
        a1->f0x214_8 = a1->f0x214_8 | 0x80;
        a1->f0x216_8 = a1->f0x216_8 & 0xfd;
    } else {
        v5 = a1->f0x1fc_f32;
        v6 = a1->f0x200_f32;
        v7 = v6 + v5;
        if (!(v7 > 0.0f)) {
            return v6;
        }
        v8 = f32_fma(v6, a1->f0x1f4_f32, v5 * a1->f0x1e8_f32);
        v9 = f32_max_x86(v7 - v8, 0.0f);
        a1->f0x1f8_f32 = v8 / v7;
        if (*(float_u *)&g_14a943dbc >= v9) {
            a1->f0x214_8 = a1->f0x214_8 | 0x80;
        }
        if (!(5.0f >= v9)) {
            v4 = as_u32(v9);
        } else {
            a1->f0x216_8 = a1->f0x216_8 | 2;
            v4 = as_u32(v9);
        }
    }
    return as_f32(v4);
}

uint64_t sub_140080650(struct s_140080650_0 *a1, struct s_140080650_1 *a2, struct s_140080650_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v5, v6, v8, v16, v18, v19;
    bool v3;
    uint16_t v4, v12, v13, v14, v22, v23;
    uint64_t v7, v11;
    struct s_144ffa120_0 *v9;
    float v10;
    struct s_140080650_33 *v15;
    struct s_140080650_34 *v17;
    void *v20, *v21;

    a1->f0x0_16 = 0;
    v1 = a2->f0x30_8;
    v2 = (uint32_t)(uint8_t)sub_145570500(v1, a2->f0x9c_32) << 2;
    a1->f0x0_16 = v2;
    v3 = a3 == NULL;
    if (v3 || (~a3->f0xa4_32 & 0x7ffe) == 0) {
        v4 = v2;
    } else {
        v5 = a3->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) == 0) {
            v4 = v2;
        } else {
            v6 = v2 | 2;
            a1->f0x0_16 = v6;
            v4 = v6;
        }
    }
    v7 = sub_145570540(a2->f0xa0_32, a2->f0xa4_32, a3);
    if ((uint8_t)v7 != 0) {
        v8 = (uint32_t)v4 | 1;
        a1->f0x0_16 = v8;
        v7 = v8;
    }
    if (((v1 != 3) | v3) != 0) {
        v9 = (struct s_144ffa120_0 *)((v7 & 0xffffffffffffff00) | (uint8_t)v3);
    } else {
        v9 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
        if (v9 != NULL) {
            v9 = (struct s_144ffa120_0 *)sub_144ffa120(v9, a3);
            if (v9 != NULL) {
                v10 = *(float_u *)((void *)v9 + 476);
                if (v10 >= *(float_u *)&g_14a943dd0) {
                    v9 = (struct s_144ffa120_0 *)(((uint64_t)v9 & 0xffffffffffff0000) | 16);
                    a1->f0x0_16 = a1->f0x0_16 | (uint16_t)(uint64_t)v9;
                } else {
                    v9 = (struct s_144ffa120_0 *)(((uint64_t)v9 & 0xffffffffffff0000) | 8);
                    if (v10 >= *(float_u *)&g_14a943dcc) {
                        a1->f0x0_16 = a1->f0x0_16 | (uint16_t)(uint64_t)v9;
                    }
                }
            }
        }
    }
    if (v3 || a2->f0x30_8 != 3) {
        return (uint64_t)v9;
    }
    if ((uint8_t)sub_14034fc10(a2, a3) == 0) {
        v11 = sub_142d72550(a2, a3);
        v12 = 64;
        if ((uint8_t)v11 != 0) {
            v13 = v12;
            a1->f0x0_16 = a1->f0x0_16 | v13;
        } else if ((uint8_t)sub_140113c30(a2, a3) != 0) {
            v14 = 128;
            a1->f0x0_16 = a1->f0x0_16 | v14;
        }
        if ((uint8_t)sub_142d72880(a2, a3) != 0) {
            a1->f0x1_8 = a1->f0x1_8 | 1;
            if (a3->f0x30_8 == 3) {
                v15 = (struct s_140080650_33 *)sub_145226dc0(a3->f0x9c_32);
                if (v15 != NULL) {
                    v16 = v15->f0x664_32;
                    if (v16 != 0x1ffff) {
                        v17 = *(ptr_u *)&g_14abb6918;
                        v18 = v16 & 0x1ffff;
                        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                        if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                            v20 = (void *)v17->f0x0_64;
                            if (v20 != NULL) {
                                v21 = v20 + v18 * v17->f0x8_32;
                                if ((uint8_t)sub_142d72550(a2, v21) != 0) {
                                    a1->f0x0_16 = a1->f0x0_16 | v12;
                                } else if ((uint8_t)sub_140113c30(a2, v21) != 0) {
                                    v22 = 128;
                                    a1->f0x0_16 = a1->f0x0_16 | v22;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v23 = 32;
        a1->f0x0_16 = a1->f0x0_16 | v23;
    }
    if ((uint8_t)sub_142d72970(a2, a3) != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 2;
    }
    v9 = (struct s_144ffa120_0 *)sub_142d72c50(a2->f0x9c_32, a3);
    if ((uint8_t)(uint64_t)v9 != 0) {
        a1->f0x1_8 = a1->f0x1_8 | 4;
    }
    return (uint64_t)v9;
}
