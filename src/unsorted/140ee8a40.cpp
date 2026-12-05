#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004550.h"
#include "unsorted/140005030.h"
#include "unsorted/140009010.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400601e0.h"
#include "unsorted/140070be0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1411fc3c0.h"
#include "unsorted/1414f3840.h"
#include "unsorted/1441c2690.h"
#include "unsorted/1441c26d0.h"
#include "unsorted/1441c3540.h"
#include "unsorted/1441c38b0.h"
#include "unsorted/1441c5e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145091ff0.h"
#include "unsorted/145210360.h"
#include "unsorted/1452467c0.h"
#include "unsorted/1452b36c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145721630.h"
#include "unsorted/141405270.h"

int32_t sub_140ee8a40(struct s_140ee8a40_0 *a1, uint64_t a2, uint8_t a3)
{
    bool v1, v6;
    uint32_t v2, v5;
    uint8_t v3;
    uint64_t v4;

    v1 = a1->f0x1c_32 - 7 < 0xfffffffe;
    sub_140ee8ab0(a1, a2);
    v2 = a1->f0x1c_32;
    v3 = v2 - 5 < 2;
    if (__builtin_expect(!!((v1 & v3) != 0), 1)) {
        v4 = 0;
        v5 = 0;
    } else {
        if (__builtin_expect(!!((v3 | a3 | v1) != 0), 0)) {
            return 0;
        }
        v6 = v2 == 7;
        v4 = 2 - (uint32_t)v6;
        v5 = v6;
    }
    sub_1441cc180(a1, v4);
    return v5;
}

void sub_140ee8ab0(struct s_140ee8ab0_0 *a1, uint32_t a2)
{
    int32_t v1;
    struct s_140ee8ab0_32 *v2;

    if (a1->f0x41_8 != 1) {
        return;
    }
    sub_140ee8e30(a1);
    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 - 7 < 2), 0)) {
        sub_140ee8de0(a1);
    } else if (v1 == 3) {
        v2 = (struct s_140ee8ab0_32 *)a1->f0x10_64;
        if ((uint8_t)sub_140eeaae0(v2->f0x4_32, ((void *)(v2->f0x8_64))) != 0) {
            sub_1401d69c0(a1);
        }
    } else if (v1 == 2) {
        sub_1401d69c0(a1);
    } else if (v1 == 1) {
        sub_145721630(a1);
    }
    if (a1->f0x1c_32 - 4 <= 2) {
        VCALL(a1, 4)(a1, &g_14ab77e80, a2);
    }
    a1->f0x20_32 = a2;
    return;
}

void sub_140ee8b40(struct s_140ee8b40_0 *a1, uint64_t a2)
{
    struct s_140ee8b40_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t local_30[17];
    uint64_t local_18;

    if (__builtin_expect(!!(a1->f0x40_8 != 0 || a1->f0x1c_32 == 7), 0)) {
        sub_1441cbf80(a1, (a2 & 0xffffffffffffff00) | 1);
    }
    v1 = (struct s_140ee8b40_32 *)a1->f0x8_64;
    if (v1->f0x8_8 != 0) {
        return;
    }
    if ((uint8_t)VCALL(v1, 5)(v1)   != 0) {
        return;
    }
    v2 = a1->f0x1c_32;
    if (v2 > 6 || !(((uint32_t)70 >> (v2 & 0x1f)) & 1)) {
        if (__builtin_expect(!!(v2 - 7 >= 2), 0)) {
            return;
        }
    }
    v3 = *(uint32_u *)&g_14ab7a314;
    local_18 = (uint64_t)a1;
    sub_1411fc3c0(((struct s_1400056a0_0 *)((uint64_t)(~v3 & 1) * 1184 + 0x14ab77eb0)), ((struct s_1400155c0_1 *)(local_30)), &local_18);
    if (*(uint8_t *)&local_30[16] == 1) {
        v4 = *(uint32_u *)&local_30[12];
        *(ptr_u *)((uint64_t)(v4 >> 4) * 144 + *(uint64_u *)local_30 + ((uint64_t)(v4 & 0xf) << 3) + 16) = a1;
    }
    return;
}

void class_1465b4c80::vf4(struct s_1400262f0_0 *a2)
{
    struct class_1465b4c80 *self = this;
    struct s_140ee8c00_33 *v1;
    uint64_t v2, v3, v5, v8, v12;
    int8_t v4, v9;
    void *v6, *v7;
    struct s_140ee8c00_36 *v10;
    uint32_t v11;
    uint8_t local_a0[24];
    uint8_t local_88[9];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_140ee8c00_33 *)self->f0x10_64;
    if (v1->f0x4_32 != 0) {
        *(ptr_u *)&local_a0[16] = self;
        v2 = 8;
        v3 = 0;
        v4 = 4;
        v5 = 0;
        for (;;) {
            v6 = (void *)v1->f0x8_64;
            v7 = ((char *)(v6)) + v2;
            v8 = *(uint64_u *)(((char *)(v7)) - 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint8_t *)v7;
                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)local_a0 = v8;
                if (v10->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v9 = *(uint8_t *)v7;
                *(uint64_u *)local_a0 = v8;
            }
            *(uint8_t *)&local_a0[8] = v9;
            sub_140ee8f10(a2, ((struct s_14007c4d0_32 *)(local_78)), ((struct s_1400601e0_33 *)(local_a0)));
            *(uint64_u *)local_88 = v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)&local_88[8] = v9;
            sub_140ee9160(a2, ((struct s_14007c4d0_32 *)(local_68)), ((struct s_1400601e0_33 *)(local_88)));
            self = ((struct class_1465b4c80 *)(*(ptr_u *)&local_a0[16]));
            v11 = *(uint32_u *)&local_78[12];
            ((uint128_t (*)(FD_ANYARGS))sub_140ee9340)(self->f0x50_64 + v3, v11, *(uint32_u *)&local_68[12],   &v12);
            v4 = (uint8_t)sub_140ee8e80(v4, (uint8_t)v12);
            if (__builtin_expect(!!((uint8_t)v12 == 1), 1)) {
                ((struct class_1465b4cb0 *)(self))->sub_1441c2690((uint32_t)v5, *(uint32_u *)local_78, v11);
            }
            v5 = v5 + 1;
            if (__builtin_expect(!!(v5 >= v1->f0x4_32), 0)) {
                sub_140ee8da0(self, v4); return;
            }
            v2 = v2 + 12;
            v3 = v3 + 8;
        }
    }
    sub_140ee8da0(self, 4); return;
}

void sub_140ee8da0(struct class_1465b4c80 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == 1), 0)) {
        v1 = *(uint32_u *)a1->f0x50_64;
        if (v1 <= 12 && ((uint32_t)4368 >> (v1 & 0x1f)) & 1) {
            a1->f0x1c_32 = 6;
            return;
        }
    } else if (a1->f0x1c_32 == 4) {
        sub_140ee8de0(((struct class_1465b47c0 *)(a1))); return;
    }
    a1->f0x1c_32 = 7;
    return;
}

uint64_t sub_140ee8de0(struct s_140ee8de0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x41_8 != 1), 0)) {
        sub_1414f3840(a1, 0);
    } else {
        sub_140ee8e30(a1);
        if (a1->f0x1c_32 != 3) {
            a1->f0x1c_32 = 4;
        }
    }
    a1->f0x20_32 = 0;
    return VCALL(a1, 5)(a1);
}

void sub_140ee8e30(struct s_140ee8e30_0 *a1)
{
    uint32_t v1;
    struct s_140ee8e70_0 *v2;
    uint64_t v3;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (struct s_140ee8e70_0 *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        do {
            sub_140ee8e70(v2);
            v2 = ((struct s_140005030_32 *)(((char *)((void *)v2)) + 8));
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    a1->f0x40_8 = 0;
    return;
}

void sub_140ee8e70(struct s_140ee8e70_0 *a1)
{
    a1->f0x0_32 = *(uint32_u *)&g_149ab14c0;
    a1->f0x4_32 = 0;
    return;
}

int32_t sub_140ee8e80(uint8_t a1, uint8_t a2)
{
    uint8_t v1, v2;
    uint8_t local_12;
    uint8_t local_11;

    local_11 = a2;
    local_12 = a1;
    sub_140ee8ed0(&local_12, &local_11);
    v1 = local_11;
    v2 = local_12;
    return v2 == 1 ? 1 : (v1 == 1 ? 1 : (v2 < v1 ? (uint32_t)v2 : (uint32_t)v1));
}

void sub_140ee8ed0(void *a1, void *a2)
{
    uint8_t v1, v2, v3;

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)a2;
    *(uint8_t *)a1 = v1 < v2 ? (uint32_t)v1 : (uint32_t)v2;
    v3 = *(uint8_t *)a2;
    *(uint8_t *)a2 = v1 > v3 ? (uint32_t)v1 : (uint32_t)v3;
    return;
}

void class_1465b4e00::vf5()
{
    sub_140ee9690(((struct s_140ee9690_0 *)(((char *)((void *)this)) + 72)));
    this->f0x70_8 = 0;
    return;
}

uint128_t sub_140ee8f10(struct s_140ee8f10_0 *a1, struct s_140ee8f10_1 *a2, struct s_140ee8f10_2 *a3)
{
    uint32_t v1, v2, v4, v5;
    uint128_t v3;
    uint8_t v6;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_140ee90a0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140070be0_0 *)(local_58)), a3->f0x0_32);
    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 != 0xf000), 0)) {
        sub_140ee90a0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140070be0_0 *)(local_48)), v1);
        v2 = a3->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = sub_1441c26d0(a2, v2, a3->f0x8_8, ((struct s_14007c4d0_32 *)(local_58)), ((uint64_t)(local_48)));
    } else {
        v4 = *(uint32_u *)&local_58[8];
        v3 = sub_140ee9030(0xf000, a3->f0x8_8, *(uint32_u *)&local_58[12]);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint32_u *)&local_58[4];
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x0_32 = *(uint32_u *)local_58;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            v5 = *(uint32_u *)&local_58[4];
            a2->f0x0_32 = *(uint32_u *)local_58;
        }
        a2->f0x4_32 = v5;
        a2->f0x8_32 = v4;
        a2->f0xc_32 = v3;
    }
    return v3;
}

uint128_t sub_140ee9030(uint32_t a1, uint8_t a2, uint128_t a3)
{
    uint128_t v1, v2;

    if (__builtin_expect(!!((a2 & 2) != 0 || a1 != 0xf000), 0)) {
        if (a1 != 0xf000) {
            v1 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            a3 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v1)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v1);
        }
        if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
            return a3 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    } else {
        if ((a2 & 1) == 0) {
            return (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)a3)));
        }
        v2 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
        a3 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < as_f32((uint32_t)a3)), 0, 32), u128(0x8000000080000000, 0x8000000080000000), v2);
    }
    return a3;
}

void sub_140ee90a0(uint32_t a1, void *a2, struct s_140ee90a0_2 *a3, uint32_t a4)
{
    struct s_140ee90a0_33 *v1;

    if (a4 != 0xf000) {
        v1 = (struct s_140ee90a0_33 *)sub_1401d6bf0(a1, a2, a4);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            a3->f0x0_32 = v1->f0x28_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a3->f0x4_32 = v1->f0x2c_32;
            a3->f0x8_64 = v1->f0x30_64;
            return;
        }
    }
    a3->f0x0_32 = *(uint32_u *)&g_149ab14c0;
    a3->f0x4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
        a3->f0x4_32 = 0;
    }
    a3->f0x8_64 = 9;
    return;
}

uint128_t sub_140ee9160(struct s_140ee9160_0 *a1, struct s_140ee9160_1 *a2, struct s_140ee9160_2 *a3)
{
    uint32_t v1, v2, v4, v5;
    uint128_t v3;
    uint8_t v6;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_140ee9280(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140070be0_0 *)(local_58)), a3->f0x0_32);
    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 != 0xf000), 0)) {
        sub_140ee9280(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct s_140070be0_0 *)(local_48)), v1);
        v2 = a3->f0x4_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = sub_1441c26d0(a2, v2, a3->f0x8_8, ((struct s_14007c4d0_32 *)(local_58)), ((uint64_t)(local_48)));
    } else {
        v4 = *(uint32_u *)&local_58[8];
        v3 = sub_140ee9030(0xf000, a3->f0x8_8, *(uint32_u *)&local_58[12]);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v5 = *(uint32_u *)&local_58[4];
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            a2->f0x0_32 = *(uint32_u *)local_58;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            v5 = *(uint32_u *)&local_58[4];
            a2->f0x0_32 = *(uint32_u *)local_58;
        }
        a2->f0x4_32 = v5;
        a2->f0x8_32 = v4;
        a2->f0xc_32 = v3;
    }
    return v3;
}

void sub_140ee9280(uint32_t a1, void *a2, struct s_140ee9280_2 *a3, uint32_t a4)
{
    struct s_140ee9280_33 *v1;

    if (a4 != 0xf000) {
        v1 = (struct s_140ee9280_33 *)sub_1401d6bf0(a1, a2, a4);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            a3->f0x0_32 = v1->f0x38_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a3->f0x4_32 = v1->f0x3c_32;
            a3->f0x8_64 = v1->f0x40_64;
            return;
        }
    }
    a3->f0x0_32 = *(uint32_u *)&g_149ab14c0;
    a3->f0x4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
        a3->f0x4_32 = 0;
    }
    a3->f0x8_64 = 9;
    return;
}

uint128_t sub_140ee9340(struct s_140ee9340_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm0;
    int32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19;
    float v9;
    uint64_t v10;
    struct s_140ee9340_0 *v15, *v16, *v20;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 6), 0)) {
        v2 = v1 - 1;
        if (v2 > 14) {
            a1->f0x4_8 = 3;
            a2 = xmm0;
            return a2;
        }
        switch ((uint64_t)v2) {
        case 3:
            if (__builtin_expect(!!(a1->f0x4_8 != 1), 0)) {
                v3 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
                v4 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
                v5 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)a3))), 0, 32);
                v6 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)a2))), 0, 32);
                goto L_b9;
            }
        case 0:
            v7 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            a2 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), as_f32((uint32_t)a2))), 0, 32);
            goto L_b12;
        case 1:
            v8 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v9 = f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)a2));
            v10 = sub_1441c38b0(v9);
            a2 = insert128(v8, as_u32(v9), 0, 32);
            a1->f0x4_8 = v10;
            return a2;
        case 2:
            if (a1->f0x4_8 == 1) {
                a2 = xmm0;
                return a2;
            }
            v11 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v5 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)a3))), 0, 32);
            v6 = insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)a2))), 0, 32);
            goto L_b9;
        case 4:
            if (__builtin_expect(!!(a1->f0x4_8 == 1), 1)) {
                a2 = xmm0;
                return a2;
            }
            v13 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v14 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            a3 = insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)a3))), 0, 32);
            a2 = insert128(v14, as_u32(f32_max_x86(as_f32((uint32_t)v14), as_f32((uint32_t)a2))), 0, 32);
            break;
        case 5:
            a1->f0x4_8 = 3;
            a2 = xmm0;
            return a2;
        case 6:
            v15 = (struct s_140ee9340_0 *)g_1467651cc;
            v10 = sub_140ee94e0(((uint64_t)(v15)));
            a1->f0x4_8 = v10;
            return a2;
        case 7:
            goto L_b12;
        case 8:
            if (a1->f0x4_8 == 1) {
                a2 = xmm0;
                return a2;
            }
            v10 = ((int8_t (*)(FD_ANYARGS))sub_140ee9500)(a2, a3,   &a2);
            a1->f0x4_8 = v10;
            return a2;
        case 9:
            if (a1->f0x4_8 == 1) {
                a2 = xmm0;
                return a2;
            }
            break;
        case 10:
            v16 = (struct s_140ee9340_0 *)g_1467651cc;
            a2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = sub_140ee94e0(((uint64_t)(v16)));
            a1->f0x4_8 = v10;
            return a2;
        case 11:
            a2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b12;
        case 12:
            if (a1->f0x4_8 != 1) {
                a2 = xmm0;
                return a2;
            }
            v17 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v18 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = ((int8_t (*)(FD_ANYARGS))sub_140ee9500)(v18, v17,   &a2);
            a1->f0x4_8 = v10;
            return a2;
        case 13:
            if (a1->f0x4_8 != 1) {
                a2 = xmm0;
                return a2;
            }
            a3 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            a2 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
            break;
        case 14:
            a1->f0x4_8 = 1;
            a2 = xmm0;
            return a2;
        default:
            __unreachable();
        }
        v10 = ((int8_t (*)(FD_ANYARGS))sub_140eeb280)(a2, a3,   &a2);
        a1->f0x4_8 = v10;
        return a2;
    }
    v19 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = a1;
    a2 = insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)a2))), 0, 32);
    v10 = sub_140ee94e0(((uint64_t)(v20)));
    a1->f0x4_8 = v10;
    return a2;
L_b9:
    v10 = ((int8_t (*)(FD_ANYARGS))sub_140ee9500)(v6, v5,   &a2);
    a1->f0x4_8 = v10;
    return a2;
L_b12:
    v10 = sub_140eea0c0(a2);
    a1->f0x4_8 = v10;
    return a2;
}

uint64_t sub_140ee94e0(uint64_t a1)
{
    uint128_t xmm0;

    return sub_140ee94f0((a1 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)xmm0) > 0.0f));
}

uint64_t sub_140ee94f0(uint64_t a1)
{
    uint32_t v1;

    v1 = ((a1 & 0xffffffffffffff00) | ((uint8_t)a1 ^ 1)) << 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 + 1);
}

int8_t sub_140ee9500(uint128_t a1, uint128_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_140ee9540(a1) != 0), 0)) {
        v1 = sub_140ee9540(a2);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140ee9540(float a1)
{
    return a1 >= 0.5f;
}

void class_1465b4e00::vf4(struct s_1400262f0_0 *a2, uint32_t a3)
{
    struct class_1465b5060 *v1;
    uint64_t v2;
    uint16_t v3, v5;
    void *v4;
    uint8_t local_31[1];

    v1 = (struct class_1465b5060 *)this->f0x8_64;
    v2 = a3;
    if ((uint8_t)v1->vt->vf1(v1, 0xe6e5085b)   == 0) {
        this->f0x1c_32 = 8;
    } else {
        v3 = this->f0x68_16;
        v4 = ((char *)((void *)this)) + 72;
        if (((v3 != 0) | (this->f0x60_32 != 0)) != 1) {
            sub_140ee9660(((struct s_140ee9690_0 *)(v4)), ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 16)), v2);
            v5 = this->f0x68_16;
        } else if ((uint8_t)sub_140ee9650(this->f0x1c_32, v3) == 0) {
            v5 = v3;
        } else {
            sub_140ee9660(((struct s_140ee9690_0 *)(v4)), ((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 16)), v2);
            v5 = this->f0x68_16;
        }
        if (v1->f0x14_32 <= v5) {
            this->f0x1c_32 = 8;
        } else {
            sub_140eea280(((struct s_140eea0e0_0 *)(v4)), local_31, ((struct s_1400095e0_32 *)(((uint32_t)((uint64_t)v5 * 3) << 4) + v1->f0x18_64)), ((struct s_1400095e0_32 *)(this->f0x10_64)), ((uint64_t)(a2)), a3);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            sub_140ee9740(this, local_31, v1, a2, a3);
        }
    }
    this->f0x70_8 = (uint8_t)sub_140ee96d0(this->f0x2c_32, ((void *)(this->f0x30_64)));
    return;
}

int8_t sub_140ee9650(uint32_t a1, uint16_t a2)
{
    return (a1 == 4) & (a2 == 0);
}

void sub_140ee9660(struct s_140ee9690_0 *a1, struct s_140eea0e0_1 *a2, uint32_t a3)
{
    sub_140ee9690(a1);
    sub_140eea0e0(((struct s_140eea0e0_0 *)(a1)), a2, a3); return;
}

int32_t sub_140ee9690(struct s_140ee9690_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_140ee9690(((struct s_140ee9690_0 *)(v1)));
    }
    a1->f0xc_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x1d_64 = 0;
    return 0;
}

int8_t sub_140ee96d0(uint32_t a1, void *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    float v4;
    uint8_t v5;

    if (a1 != 0) {
        v1 = a2;
        for (;;) {
            v2 = *(uint32_u *)v1;
            v3 = sub_1452b36c0(v2);
            v4 = *(float_u *)(((char *)(v1)) + 4);
            v1 = ((char *)(v1)) + 8;
            v5 = (f32_lessgreater(v4, 0.0f) | f32_unordered(v4, 0.0f)) & (((~v2 & 0xf00000) != 0) & (uint8_t)v3);
            if ((((uint64_t)v1 == (uint64_t)a2 + ((uint64_t)a1 << 3)) | v5) == 1) {
                return v5;
            }
        }
    }
    return 0;
}

void sub_140ee9740(struct class_1465b4e00 *a1, void *a2, struct class_1465b5060 *a3, struct s_140ee8f10_0 *a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t v2, v3, v4;

    v1 = a5;
    v2 = *(uint8_t *)a2;
    v3 = v2;
    if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
        sub_140ee9850(a1, v1); return;
    }
    if ((uint8_t)sub_140eeaaa0(a1) != 0) {
        sub_140ee9850(a1, v1); return;
    }
    if ((v2 & 0x10) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint8_t *)a2;
        }
        sub_1441c3540(a1, v3, a3, a4, a5); return;
    }
    v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((v2 & 8) != 0) {
        if (v4 == 0) {
            sub_1455db994();
            v3 = *(uint8_t *)a2;
        }
        sub_1441c35c0(a1, v3, a3, a4, v1);
        return;
    }
    if (v4 == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)a2;
    }
    sub_1441c3600(a1, v3, a3, a4); return;
}

int32_t sub_140ee9850(struct class_1465b4e00 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0x68_16 == 0) {
        if (a1->f0x60_32 == a2) {
            v1 = 4;
            a1->f0x1c_32 = v1;
            return v1;
        }
    }
    v1 = 8;
    a1->f0x1c_32 = v1;
    return v1;
}

void class_1465b4c80::vf5()
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint32_t v1;
    void *v2;
    uint128_t v3, v11, v18, v23, v26, v28, v31, v39, v40, v44, v53, v72, v77, v81, v84, v92, v96, v105;
    v256_t v4, v5, v8, v10, v12, v16, v17, v22, v25, v27, v29, v30, v32, v33, v36, v41, v42, v43, v46,
        v47, v50, v51, v52, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v71, v76,
        v79, v80, v82, v83, v85, v86, v89, v93, v94, v95, v98, v99, v102, v103, v104, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118;
    uint64_t v6, v7, v9, v13, v14, v15, v19, v20, v21, v24, v34, v35, v37, v38, v45, v48, v49, v54, v68,
        v69, v70, v73, v74, v75, v78, v87, v88, v90, v91, v97, v100, v101, v106;

    v1 = this->f0x4c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x50_64;
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = concat256_128(ymm12h, xmm12);
    v5 = v_eq32x8(v4, v4);
    v6 = (uint64_t)v1 + 0x1fffffffffffffff;
    v7 = v6 & 0x1fffffffffffffff;
    v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
    v9 = 0;
    do {
        v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v11 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
        v12 = or256(v10, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
        v14 = v_truncsats32to16x4(v3 ^ (((uint128_t)v13 << 64) | v13));
        v15 = v_truncsats16to8x8(((uint128_t)v14 << 64) | v14);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 4) = 0;
        }
        if (((uint8_t)(v15 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 12) = 0;
        }
        v16 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v18 = extract32_256(v_shuffle16x16(v17, v17, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v19 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v18, v18, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v19 << 64) | v19) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 20) = 0;
        }
        v20 = v_truncsats32to16x4(extract128_256(v17, 128));
        v21 = v_truncsats32to16x4(v3 ^ (((uint128_t)v20 << 64) | v20));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v21 << 64) | v21) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 28) = 0;
        }
        v22 = or256(v10, v256(0x7, 0x6, 0x5, 0x4));
        v23 = v_sgt64x2(trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
        v24 = v_truncsats32to16x4(v23);
        v25 = zext256_128(v3 ^ (((uint128_t)v24 << 64) | v24));
        v26 = v_truncsats32to16x8(v8);
        v27 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v25, v25, 1, 1, 1, 1)));
        v28 = extract16_256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 36) = 0;
        }
        v29 = zext256_128(v3 ^ v_shuffle16x8(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6));
        v30 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
        v31 = extract32_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 44) = 0;
        }
        v32 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v33 = concat256_128(v_truncsats32to16x8(v32), v26);
        v34 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v34 << 64) | v34) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 52) = 0;
        }
        v35 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v32, v32, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 60) = 0;
        }
        v36 = or256(v10, v256(0xb, 0xa, 0x9, 0x8));
        v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
        v38 = v_truncsats32to16x4(v3 ^ (((uint128_t)v37 << 64) | v37));
        v39 = ((uint128_t)v38 << 64) | v38;
        v40 = v_truncsats16to8x16(v8);
        v41 = concat256_128(v40, v_truncsats16to8x16(v_zext16to32x8(v39)));
        if ((extract8_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 68) = 0;
        }
        v42 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v39), zext256_128(v39), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 76) = 0;
        }
        v43 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v44 = extract32_256(v_shuffle16x16(v43, v43, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v45 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v44, v44, 0, 0, 0, 0));
        v46 = zext256_128(((uint128_t)v45 << 64) | v45);
        v47 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v46, v46, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 84) = 0;
        }
        v48 = v_truncsats32to16x4(extract128_256(v43, 128));
        v49 = v_truncsats32to16x4(v3 ^ (((uint128_t)v48 << 64) | v48));
        v50 = zext256_128(((uint128_t)v49 << 64) | v49);
        v51 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v50, v50, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 92) = 0;
        }
        v52 = or256(v10, v256(0xf, 0xe, 0xd, 0xc));
        v53 = v_sgt64x2(trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
        v54 = v_truncsats32to16x4(v53);
        v55 = zext256_128(v3 ^ (((uint128_t)v54 << 64) | v54));
        v56 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)), v26);
        v57 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v56, v56, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 100) = 0;
        }
        v58 = zext256_128(v3 ^ v_shuffle16x8(v53, v53, 0, 1, 2, 3, 4, 5, 4, 6));
        v59 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v58, v58, 1, 1, 1, 1)), v26);
        v60 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 108) = 0;
        }
        v61 = v_sgt64x4(xor256(v52, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v62 = concat256_128(v_truncsats32to16x8(v61), v26);
        v63 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v62, v62, 0, 2, 1, 3))), v26);
        v64 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 116) = 0;
        }
        v65 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v26);
        v66 = concat256_128(v40, v_truncsats16to8x16(v_shuffle64x4(v65, v65, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 124) = 0;
        }
        v67 = or256(v10, v256(0x13, 0x12, 0x11, 0x10));
        v68 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v67) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
        v69 = v_truncsats32to16x4(v3 ^ (((uint128_t)v68 << 64) | v68));
        v70 = v_truncsats16to8x8(((uint128_t)v69 << 64) | v69);
        if (((uint8_t)v70 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 132) = 0;
        }
        if (((uint8_t)(v70 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 140) = 0;
        }
        v71 = v_sgt64x4(xor256(v67, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v72 = extract32_256(v_shuffle16x16(v71, v71, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v73 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v72, v72, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v73 << 64) | v73) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 148) = 0;
        }
        v74 = v_truncsats32to16x4(extract128_256(v71, 128));
        v75 = v_truncsats32to16x4(v3 ^ (((uint128_t)v74 << 64) | v74));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v75 << 64) | v75) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 156) = 0;
        }
        v76 = or256(v10, v256(0x17, 0x16, 0x15, 0x14));
        v77 = v_sgt64x2(trunc128_256(v76) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
        v78 = v_truncsats32to16x4(v77);
        v79 = zext256_128(v3 ^ (((uint128_t)v78 << 64) | v78));
        v80 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v79, v79, 1, 1, 1, 1)));
        v81 = extract16_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 164) = 0;
        }
        v82 = zext256_128(v3 ^ v_shuffle16x8(v77, v77, 0, 1, 2, 3, 4, 5, 4, 6));
        v83 = concat256_128(v26, v_truncsats32to16x8(v_shuffle64x4(v82, v82, 1, 1, 1, 1)));
        v84 = extract32_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v84, v84, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 172) = 0;
        }
        v85 = v_sgt64x4(xor256(v76, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v86 = concat256_128(v_truncsats32to16x8(v85), v26);
        v87 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 180) = 0;
        }
        v88 = v_truncsats32to16x4(v3 ^ extract128_256(v_shuffle16x16(v85, v85, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 188) = 0;
        }
        v89 = or256(v10, *(v256_u *)&g_145fc3c80);
        v90 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v89) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
        v91 = v_truncsats32to16x4(v3 ^ (((uint128_t)v90 << 64) | v90));
        v92 = ((uint128_t)v91 << 64) | v91;
        v93 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v92)), v40);
        if ((extract8_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 196) = 0;
        }
        v94 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v92), zext256_128(v92), 1, 1, 1, 1)), v40);
        if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 204) = 0;
        }
        v95 = v_sgt64x4(xor256(v89, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v96 = extract32_256(v_shuffle16x16(v95, v95, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v97 = v_truncsats32to16x4(v3 ^ v_shuffle32x4(v96, v96, 0, 0, 0, 0));
        v98 = zext256_128(((uint128_t)v97 << 64) | v97);
        v99 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v98, v98, 1, 1, 1, 1)), v40);
        if ((extract8_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 212) = 0;
        }
        v100 = v_truncsats32to16x4(extract128_256(v95, 128));
        v101 = v_truncsats32to16x4(v3 ^ (((uint128_t)v100 << 64) | v100));
        v102 = zext256_128(((uint128_t)v101 << 64) | v101);
        v103 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v102, v102, 1, 1, 1, 1)), v40);
        if ((extract8_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 220) = 0;
        }
        v104 = or256(v10, *(v256_u *)&g_145fc3c60);
        v105 = v_sgt64x2(trunc128_256(v104) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
        v106 = v_truncsats32to16x4(v105);
        v107 = zext256_128(v3 ^ (((uint128_t)v106 << 64) | v106));
        v108 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v107, v107, 1, 1, 1, 1)), v26);
        v109 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v108, v108, 0, 2, 1, 3)), v40);
        if ((extract8_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 228) = 0;
        }
        v110 = zext256_128(v3 ^ v_shuffle16x8(v105, v105, 0, 1, 2, 3, 4, 5, 4, 6));
        v111 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v26);
        v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 0, 2, 1, 3)), v40);
        if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 236) = 0;
        }
        v113 = v_sgt64x4(xor256(v104, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
        v114 = concat256_128(v_truncsats32to16x8(v113), v26);
        v115 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle64x4(v114, v114, 0, 2, 1, 3))), v26);
        v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 0, 2, 1, 3)), v40);
        if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 244) = 0;
        }
        v117 = concat256_128(v_truncsats32to16x8(xor256(v5, v_shuffle16x16(v113, v113, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v26);
        v118 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v117, v117, 0, 2, 1, 3)), v40);
        if ((extract8_256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + (v9 << 3) + 252) = 0;
        }
        v9 = v9 + 32;
    } while (v7 - ((uint32_t)v6 & 0x1f) + 32 != v9);
    return;
}

uint64_t sub_140eea0c0(uint128_t a1)
{
    uint64_t v1;

    v1 = sub_140ee9540(a1);
    return sub_140ee94f0((uint32_t)v1);
}

int8_t sub_140eea0e0(struct s_140eea0e0_0 *a1, struct s_140eea0e0_1 *a2, uint64_t a3)
{
    uint16_t v1;
    uint32_t v2, v6, v7, v9, v11, v15;
    struct s_140eea0e0_33 *v3, *v21;
    uint64_t v4, v10, v12, v14, v18, v19;
    void *v5, *v8, *v16, *v17, *v20;
    struct s_140eea0e0_32 *v13;

    if (a1->f0x1c_32 == 0) {
        a1->f0x1c_32 = a3;
    }
    a1->f0x18_32 = a3;
    v1 = a1->f0x20_16;
    v2 = a2->f0x4_32;
    if (__builtin_expect(!!(v2 <= v1), 0)) {
        v3 = (struct s_140eea0e0_33 *)a1->f0x0_64;
        if (v3 != NULL) {
            sub_140ee9690(((struct s_140ee9690_0 *)(v3)));
        }
    } else {
        v4 = a2->f0x8_64 + ((uint32_t)((uint64_t)v1 * 3) << 4);
        v5 = (void *)(v4 + 4);
        v6 = *(uint32_u *)v5;
        v7 = a1->f0xc_32;
        if (v7 < v6) {
            if (__builtin_expect(!!(a1->f0x8_32 < v6), 0)) {
                v8 = (void *)sub_144d9c140(4, (uint64_t)v6 << 3);
                v9 = a1->f0xc_32;
                if (v9 != 0) {
                    memcpy(v8, ((void *)(a1->f0x10_64)), (uint64_t)v9 << 3);
                }
                v10 = a1->f0x10_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                a1->f0x10_64 = (uint64_t)v8;
                a1->f0x8_32 = v6;
                v11 = a1->f0xc_32;
                a3 = (uint32_t)a3;
            } else {
                v11 = v7;
                v8 = (void *)a1->f0x10_64;
            }
            if (v11 != v6) {
                v12 = (uint64_t)v11 << 3;
                v13 = ((struct s_1400554e0_0 *)(((char *)(v8)) + v12));
                v14 = ((uint64_t)v6 << 3) - v12;
                do {
                    if (v13 != NULL) {
                        v13->f0x0_32 = 0;
                        v13->f0x4_8 = 0;
                    }
                    v13 = ((struct s_1400554e0_0 *)(((char *)((void *)v13)) + 8));
                    v14 = v14 - 8;
                } while (v14 != 0);
            }
        }
        a1->f0xc_32 = v6;
        v15 = *(uint32_u *)v5;
        if (v15 != 0) {
            v16 = (void *)a1->f0x10_64;
            v17 = *(ptr_u *)(v4 + 8);
            v18 = 0;
            do {
                v19 = v18 << 3;
                v20 = ((char *)(v16)) + v19;
                *(uint32_u *)v20 = *(uint32_u *)(((char *)(v17)) + v19 + 4);
                *(uint8_t *)(((char *)(v20)) + 4) = 0;
                v18 = v18 + 1;
            } while (v15 != v18);
        }
        if (__builtin_expect(!!(*(uint32_u *)(v4 + 20) == 0), 1)) {
            return v2 > v1;
        }
        v21 = (struct s_140eea0e0_33 *)a1->f0x0_64;
        if (v21 == NULL) {
            v21 = (struct s_140eea0e0_33 *)sub_144f97130(40);
            if (v21 != NULL) {
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x1d_64 = 0;
            }
            a1->f0x0_64 = (uint64_t)v21;
        }
        sub_140ee9660(((struct s_140ee9690_0 *)(v21)), ((struct s_1400095e0_32 *)(v4 + 16)), (uint32_t)a3);
    }
    return v2 > v1;
}

int32_t sub_140eea280(struct s_140eea280_0 *a1, void *a2, struct s_140eea280_2 *a3, struct s_140eea280_3 *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v6, v11;
    uint64_t v2, v5, v7, v9, v10;
    struct s_140ee8f10_0 *v3;
    uint8_t v4, v12, v14;
    uint16_t v8;
    void *v13;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[24];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)a2 = 0;
    }
    v1 = a1->f0xc_32;
    if (v1 != a3->f0x4_32) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 1;
        v2 = v1;
    } else {
        v3 = (struct s_140ee8f10_0 *)a5;
        v4 = 5;
        *(ptr_u *)&local_58[16] = a2;
        if (v1 != 0) {
            v5 = 0;
            v6 = v1;
            do {
                v7 = v5 << 3;
                v8 = *(uint16_u *)(a3->f0x8_64 + v7);
                if (a4->f0x4_32 > v8) {
                    v9 = a4->f0x8_64 + (uint64_t)v8 * 12;
                    *(uint64_u *)local_58 = *(uint64_u *)v9;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint8_t *)&local_58[8] = *(uint8_t *)(v9 + 8);
                    v10 = sub_140eea550(((struct s_1400554e0_0 *)(v7 + a1->f0x10_64)), ((struct s_140004550_1 *)(local_58)), v3);
                    v4 = (uint8_t)sub_140eea480(v4, (uint8_t)v10);
                    v6 = a1->f0xc_32;
                }
                v5 = v5 + 1;
            } while (v5 < v6);
        }
        v11 = a6;
        sub_140eea740(((struct s_140eea740_0 *)(a1)), local_58, ((struct s_140eea740_2 *)(a3)), v4, v11);
        v12 = *(uint8_t *)local_58;
        v13 = *(ptr_u *)&local_58[16];
        *(uint8_t *)v13 = v12;
        sub_140eea610(((struct s_140eea610_0 *)(a1)), local_58, ((struct s_14035c1a0_32 *)(a3)), ((uint64_t)(a4)), ((uint64_t)(v3)), v11);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_5a = *(uint8_t *)local_58;
            if (v14 == 0) {
                sub_1455db994();
            }
        } else {
            local_5a = *(uint8_t *)local_58;
        }
        local_59 = v12;
        v2 = sub_140eea4e0(v13, &local_59, &local_5a);
    }
    return v2;
}

int32_t sub_140eea480(uint8_t a1, uint8_t a2)
{
    int8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_a;
    uint8_t local_9;

    local_9 = a2;
    local_a = a1;
    sub_140ee8ed0(&local_a, &local_9);
    v1 = local_9;
    v2 = (uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | v1);
    if (__builtin_expect(!!((v1 & 0xfe) != 4), 0)) {
        if (__builtin_expect(!!(v1 == 3), 1)) {
            v3 = (v2 & 0xffffffffffffff00) | 3;
        } else {
            v3 = v1 == 0 ? (uint32_t)v1 : (local_a != 0 ? (uint32_t)v1 : 2);
        }
    } else {
        v3 = (v2 & 0xffffffffffffff00) | local_a;
    }
    return v3;
}

int8_t sub_140eea4e0(void *a1, void *a2, void *a3)
{
    struct s_140eea4e0_33 *v1;
    uint8_t v2, v3, v4, v5;

    v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (__builtin_expect(!!(v1->f0x8_8 == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v1);
    }
    v2 = *(uint8_t *)a2;
    v3 = *(uint8_t *)a3;
    if ((v2 & 0x10) != 0) {
        v4 = v3 & 0x10;
    } else {
        v4 = 0;
    }
    v5 = ((v3 | v2) & 0xef) | v4;
    *(uint8_t *)a1 = v5;
    return v5;
}

uint64_t sub_140eea550(struct s_140ee9340_0 *a1, struct s_140eea550_1 *a2, struct s_140ee8f10_0 *a3)
{
    uint8_t local_58[9];
    uint8_t local_48[9];
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint64_u *)local_48 = a2->f0x0_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)&local_48[8] = a2->f0x8_8;
    sub_140ee8f10(a3, ((struct s_14007c4d0_32 *)(local_38)), ((struct s_1400601e0_33 *)(local_48)));
    *(uint64_u *)local_58 = a2->f0x0_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)&local_58[8] = a2->f0x8_8;
    sub_140ee9160(a3, ((struct s_14007c4d0_32 *)(local_28)), ((struct s_1400601e0_33 *)(local_58)));
    return sub_140ee9340(a1, *(uint32_u *)&local_38[12], *(uint32_u *)&local_28[12]);
}

void sub_140eea610(struct s_140eea610_0 *a1, void *a2, struct s_140eea610_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4;
    struct s_140eea610_35 *v2;
    uint16_t v3;
    void *v5;
    uint8_t v6, v7, v8;
    uint8_t local_31;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)a2 = 0;
    }
    v1 = a3->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140eea610_35 *)a1->f0x0_64;
        v3 = v2->f0x20_16;
        if (v1 > v3) {
            v4 = a6;
            v5 = ((char *)((void *)a3)) + 16;
            sub_140eea280(v2, &local_31, ((struct s_1400095e0_32 *)(((uint32_t)((uint64_t)v3 * 3) << 4) + a3->f0x18_64)), ((struct s_1400095e0_32 *)(a4)), a5, v4);
            v6 = local_31;
            *(uint8_t *)a2 = v6;
            if ((v6 & 8) != 0) {
                sub_1441c3890(((struct s_140eea0e0_0 *)(a1->f0x0_64)), ((struct s_1400095e0_32 *)(v5)), v4);
                v7 = v6 & 0xf7;
            } else {
                if ((v6 & 0x10) == 0) {
                    return;
                }
                if ((uint8_t)sub_1441c38a0(((struct s_140eea0e0_0 *)(a1)), ((struct s_1400095e0_32 *)(v5)), v4) == 0) {
                    return;
                }
                v7 = v6 & 0xe7;
            }
            *(uint8_t *)a2 = v7;
            return;
        }
        v8 = *(uint8_t *)a2;
    } else {
        v8 = *(uint8_t *)a2;
    }
    v7 = v8 | 0x10;
    *(uint8_t *)a2 = v7;
    return;
}

void sub_140eea740(struct s_140eea740_0 *a1, void *a2, struct s_140eea740_2 *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v15;
    uint8_t v2, v3, v5, v6, v7, v8, v10, v12, v13, v16, v17, v19, v20;
    struct s_140eea740_42 *v4;
    struct s_140eea740_41 *v9;
    struct s_140eea740_36 *v11;
    void *v14;
    struct s_140eea740_34 *v18;

    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((uint8_t)sub_140eea9f0(a1->f0x18_32, a1->f0x1c_32, ((struct s_140eeaa10_2 *)(a3)), v1) == 0), 0)) {
        if (__builtin_expect(!!(a4 == 1), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v2 = a3->f0x2a_8;
                v3 = v2;
                v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint8_t *)a2 = v2;
                if (v4->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v5 = a3->f0x2a_8;
                *(uint8_t *)a2 = v5;
                v3 = v5;
            }
            if ((uint8_t)sub_140eea9e0(v3) != 0) {
                return;
            }
            v6 = v3 | 0x10;
            *(uint8_t *)a2 = v6;
            return;
        }
        if (__builtin_expect(!!((a4 & 0xfd) == 0), 1)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v7 = a3->f0x2c_8;
                v8 = v7;
                v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint8_t *)a2 = v7;
                if (v9->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v10 = a3->f0x2c_8;
                *(uint8_t *)a2 = v10;
                v8 = v10;
            }
            if ((uint8_t)sub_140eea9e0(v8) != 0) {
                return;
            }
            v6 = v8 | 2;
            *(uint8_t *)a2 = v6;
            return;
        }
        v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v12 = v11->f0x8_8;
        if (a1->f0x24_8 == 1) {
            v13 = v12;
            goto L_b21;
        }
        if (v12 == 0) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint32_u *)&g_146e08b2c;
            v16 = a3->f0x2c_8;
            goto L_b29;
        }
        v16 = a3->f0x2c_8;
    } else {
        if (__builtin_expect(!!(a4 == 1), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v17 = a3->f0x2b_8;
            *(uint8_t *)a2 = v17;
            if ((v17 & 0xa) != 0) {
                a1->f0x24_8 = 1;
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_140eea9e0(v17) != 0) {
                return;
            }
            *(uint8_t *)a2 = v17 | 0x10;
            return;
        }
        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v19 = v18->f0x8_8;
        if (a1->f0x24_8 == 1) {
            v13 = v19;
            goto L_b21;
        }
        if (__builtin_expect(!!(v19 == 0), 0)) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint32_u *)&g_146e08b2c;
            v16 = a3->f0x2d_8;
            goto L_b29;
        }
        v16 = a3->f0x2d_8;
    }
    *(uint8_t *)a2 = v16;
    goto L_b7;
L_b29:
    v20 = *(uint8_t *)(*(uint64_u *)(((char *)(v14)) + (v15 << 3)) + 8);
    *(uint8_t *)a2 = v16;
    if (v20 == 0) {
        sub_1455db994();
    }
L_b7:
    if ((uint8_t)sub_140eea9e0(v16) != 0) {
        return;
    }
    v6 = v16 | 1;
    *(uint8_t *)a2 = v6;
    return;
L_b21:
    if (v13 == 0) {
        sub_1455db994();
    }
    *(uint8_t *)a2 = (a3->f0x2b_8 & 0xed) | 0x10;
    return;
}

int8_t sub_140eea9e0(uint8_t a1)
{
    return (a1 & 0x1b) != 0;
}

int8_t sub_140eea9f0(uint32_t a1, uint64_t a2, struct s_140eeaa10_2 *a3, uint32_t a4)
{
    bool v1;

    v1 = (uint32_t)sub_140eeaa10(a1, a2, a3) + a1 <= a4;
    return v1;
}

uint64_t sub_140eeaa10(uint32_t a1, uint32_t a2, struct s_140eeaa10_2 *a3)
{
    uint16_t v1;
    uint128_t v2, v3;
    uint64_t v4;

    v1 = a3->f0x24_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_145210e10)(a3->f0x20_32, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(a1 - a2) / (float)(int32_t)(uint32_t)v1)), 0, 32),   &v2);
        v3 = v_sitof32x4(v_zext16to32x4((uint64_t)a3->f0x26_32));
        v4 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)(~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32))), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3))));
    } else {
        v4 = a3->f0x28_16;
    }
    return v4;
}

int8_t sub_140eeaaa0(struct class_1465b4e00 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140ee9650(a1->f0x1c_32, a1->f0x68_16) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140eeabe0(((struct s_140ee9690_0 *)(((char *)((void *)a1)) + 72)));
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v1 = (uint8_t)v2 == 3;
        } else {
            v1 = 1;
        }
    }
    return v1;
}

int8_t sub_140eeaae0(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v5, v7;
    uint8_t v6;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = 0;
            for (;;) {
                v3 = *(uint64_u *)(((char *)(a2)) + v2);
                v4 = sub_140eeabb0(v3, v3 >> 32);
                if ((uint8_t)v4 == 0) {
                    return v4;
                }
                if (__builtin_expect(!!(v1 * 12 - 12 == v2), 1)) {
                    return v4;
                }
                v2 = v2 + 12;
            }
        }
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(((char *)(a2)) + v5);
            if (v6 == 0) {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            v4 = sub_140eeabb0((uint32_t)v7, v7 >> 32);
            if ((uint8_t)v4 == 0) {
                return v4;
            }
            if (v1 * 12 - 12 == v5) {
                return v4;
            }
            v5 = v5 + 12;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_140eeabb0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140eeac50(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a2 != 0xf000), 0)) {
            return sub_140eeac50(a2);
        }
        v2 = 1;
    }
    return v2;
}

int32_t sub_140eeabe0(struct s_140eeabe0_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = (rax & 0xffffffffffffff00) | 5;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        v2 = (rax & 0xffffffffffffff00) | 5;
        do {
            v2 = sub_140eea480((uint8_t)v2, *(uint8_t *)(((char *)(v3)) + v4 + 4));
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
    }
    v5 = a1->f0x0_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = sub_140eeabe0(((struct s_140ee9690_0 *)(v5)));
        return sub_140eea480((uint8_t)v2, (uint8_t)v6);
    }
    return v2;
}

int8_t sub_140eeac50(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v24;
    void *v2, *v10, *v22, *v25;
    uint128_t v7, v11;
    uint64_t v19, v21, v26;
    uint8_t v20;
    float v23, v27;

    v1 = *(uint32_u *)&g_14ab77e80;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14ab77e88;
        v3 = v1 << 4;
    } else {
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v2 = *(ptr_u *)&g_14ab77e88;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = ((char *)(v2)) + (uint64_t)v9 * 1936;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 120) != a1) goto continue_140eead81;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        goto L_b9;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        goto L_b9;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 1936 + (v3 & 0xf)))) goto L_b9;
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b9;
                        }
                        v3 = v17;
                    }
                continue_140eead81:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
    }
L_b9:
    v19 = v1 & 0xfffffff;
    v20 = 1;
    v21 = (uint64_t)(v3 >> 4) * 1936 + (v3 & 0xf) * 120;
    if (__builtin_expect(!!(v21 == v19 * 1936), 1)) {
        return v20;
    }
    v22 = ((char *)(v2)) + (v21 + 16);
    if ((*(uint8_t *)(((char *)(v22)) + 116) & 2) != 0) {
        return 0;
    }
    v23 = *(float_u *)(((char *)(v22)) + 60);
    if (v23 != 0.0f) {
        return 0;
    }
    v24 = *(uint32_u *)(((char *)(v22)) + 84);
    if (v24 == 0) {
        return v20;
    }
    v25 = *(ptr_u *)(((char *)(v22)) + 88);
    v26 = 0;
    for (;;) {
        v27 = *(float_u *)(((char *)(v25)) + v26 + 12);
        v20 = 0.0f == v27;
        if (v27 != 0.0f) {
            return v20;
        }
        if (((uint64_t)v24 << 4) - 16 == v26) {
            return v20;
        }
        v26 = v26 + 16;
    }
}

void sub_140eeae10(uint32_t a1, struct s_140eeae10_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v9, v12, v19, v22, v24;
    uint8_t v2, v11;
    struct s_140eeae10_32 *v4, *v16;
    uint32_t v5, v14, v15, v18, v20, v21, v23;
    uint16_t v7;
    void *v8, *v13;
    bool v10;
    struct s_140eeae10_34 *v17;
    uint8_t local_118[44];
    uint8_t local_ec[12];
    uint8_t local_e0[16];
    uint8_t local_c8[17];

    if (__builtin_expect(!!(a2->f0x58_32 == a3), 1)) {
        return;
    }
    a2->f0x20_64 = 0;
    a2->f0x58_32 = a3;
    a2->f0x5c_32 = 0;
    if (__builtin_expect(!!(a2->f0x14_32 == 0), 1)) {
        sub_140eeb120(a1); return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct class_1465b47c0 *)(*(ptr_u *)(a2->f0x18_64 + (v1 << 3))));
        v5 = v4->f0x1c_32;
        if (v5 < 3) goto continue_b14;
        if (__builtin_expect(!!(v5 - 3 > 3), 0)) {
            v6 = v5;
        } else {
            v3 = (uint32_t)sub_140ee8a40(v4, a3, v2 & 1);
            v6 = v4->f0x1c_32;
        }
        if ((uint32_t)(v6 - 7) > 0xfffffffd) {
            a2->f0x5c_32 = a2->f0x5c_32 + 1;
            v6 = v4->f0x1c_32;
        }
        if (v4->f0x40_8 == 0) {
            if ((uint32_t)v6 != 7) {
                if ((uint32_t)(v6 - 4) > 2) goto L_b12;
                v2 = (uint32_t)v6 != 4 ? 1 : (uint32_t)v2;
                goto L_b12;
            }
        }
        if ((v2 & 1) != 0) {
            if (v1 == 0) {
                v2 = 1;
            } else {
                v7 = v4->f0x18_16;
                v8 = (void *)a2->f0x18_64;
                v9 = 1;
                for (;;) {
                    v10 = v7 == *(uint16_u *)(*(uint64_u *)(((char *)(v8)) + (v9 << 3) - 8) + 24);
                    v2 = v10;
                    if (v9 >= v1) break;
                    if (!v10) break;
                    v9 = v9 + 1;
                }
            }
            v2 = v2 ^ 1;
        }
        v11 = 1;
        if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
            v2 = v11;
        } else {
            a2->f0x20_64 = (uint64_t)v4;
            if (v1 == 0) {
                v2 = v11;
            } else {
                v12 = 0;
                do {
                    v13 = (void *)a2->f0x18_64;
                    *(uint64_u *)&local_ec[4] = v12;
                    sub_1414f3840(((struct class_1465b47c0 *)(*(uint64_u *)(((char *)(v13)) + (v12 << 3)))), 0);
                    v12 = *(uint64_u *)&local_ec[4] + 1;
                } while (v1 != v12);
                v6 = v4->f0x1c_32;
                v2 = v11;
            }
        }
    L_b12:
        if ((uint32_t)v6 > 6 || !(((uint32_t)70 >> ((uint32_t)v6 & 0x1f)) & 1)) goto continue_b14;
        v14 = *(uint32_u *)&g_14ab7a314;
        *(ptr_u *)local_e0 = v4;
        sub_1411fc3c0(((struct s_1400056a0_0 *)(((char *)((void *)&g_14ab77eb0)) + (uint64_t)(~v14 & 1) * 1184)), ((struct s_1400155c0_1 *)(local_c8)), local_e0);
        if (*(uint8_t *)&local_c8[16] == 1) {
            v15 = *(uint32_u *)&local_c8[12];
            *(ptr_u *)((uint64_t)(v15 >> 4) * 144 + *(uint64_u *)local_c8 + ((uint64_t)(v15 & 0xf) << 3) + 16) = v4;
        }
    continue_b14:
        v1 = v1 + 1;
    } while (v1 < a2->f0x14_32);
    v16 = (struct s_140eeae10_32 *)a2->f0x20_64;
    if (v16 != NULL) {
        *(uint64_u *)local_c8 = 32;
        v17 = (struct s_140eeae10_34 *)v16->f0x10_64;
        sub_1452467c0(v17->f0x4_32, ((void *)(v17->f0x8_64)), ((struct s_140001550_33 *)(local_c8)));
        v18 = *(uint32_u *)&local_c8[4];
        if (v18 != 0) {
            v19 = 0;
            do {
                v20 = *(uint32_u *)(local_118 + v19 + 88);
                *(uint32_u *)local_ec = v20;
                sub_145091ff0(((struct s_140003fc0_0 *)(&g_14ab77e80)), ((struct s_1400155c0_1 *)(local_e0)), local_ec);
                v21 = *(uint32_u *)&local_e0[12];
                v16 = (struct s_140eeae10_32 *)a2->f0x20_64;
                v22 = (uint64_t)(v21 & 0xf) * 120 + ((uint64_t)(v21 >> 4) * 1936 + *(uint64_u *)local_e0);
                if (*(uint64_u *)(v22 + 56) == (uint64_t)v16) goto continue_140eeb052;
                if (*(uint32_u *)(v22 + 112) == a3) {
                    return;
                }
                sub_140eeae10(v20, ((struct s_140eeae10_1 *)(v22 + 24)), a3);
                return;
            continue_140eeb052:
                v19 = v19 + 4;
            } while ((uint64_t)v18 << 2 != v19);
        }
        sub_1441cbf80(v16, (uint32_t)((v3 & 0xffffffffffffff00) | (((uint8_t)v3 ^ 1) & 1)));
        if (*(uint32_u *)(a2->f0x20_64 + 28) - 7 > 1) {
            return;
        }
        v23 = *(uint32_u *)&local_c8[4];
        if (v23 == 0) {
            return;
        }
        v24 = 0;
        do {
            sub_140eeb120(*(uint32_u *)(local_118 + v24 + 88));
            v24 = v24 + 4;
        } while ((uint64_t)v23 << 2 != v24);
        return;
    }
    if ((v2 & 1) != 0) {
        return;
    }
    sub_140eeb120(a1); return;
}

uint64_t sub_140eeb120(uint32_t a1)
{
    uint32_t v1, v5, v10, v12, v13;
    uint64_t v2, v3, v4, v11, v14;
    void *v6, *v7;
    struct s_140eeb120_32 *v8;
    struct s_140eeb120_33 *v9;
    uint8_t local_108[36];
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint8_t local_c8[16];

    *(uint32_u *)local_e0 = a1;
    sub_145091ff0(((struct s_140003fc0_0 *)(&g_14ab77e80)), ((struct s_1400155c0_1 *)(local_c8)), local_e0);
    v1 = *(uint32_u *)&local_c8[12];
    v2 = (uint64_t)(v1 & 0xf) * 120;
    v3 = (uint64_t)(v1 >> 4) * 1936 + *(uint64_u *)local_c8;
    *(uint64_u *)local_c8 = 32;
    v4 = v2 + v3;
    v5 = *(uint32_u *)(v4 + 44);
    if (v5 != 0) {
        v6 = *(ptr_u *)(v4 + 48);
        v7 = v6;
        do {
            v8 = ((struct class_1465b47c0 *)(*(ptr_u *)v7));
            v9 = (struct s_140eeb120_33 *)v8->f0x10_64;
            sub_1452467c0(v9->f0x4_32, ((void *)(v9->f0x8_64)), ((struct s_140001550_33 *)(local_c8)));
            v10 = *(uint32_u *)&local_c8[4];
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(local_108 + v11 + 72);
                    if (v12 == a1) goto continue_b5;
                    local_e4 = v12;
                    sub_145091ff0(((struct s_140003fc0_0 *)(&g_14ab77e80)), ((struct s_1400155c0_1 *)(local_e0)), &local_e4);
                    v13 = *(uint32_u *)&local_e0[12];
                    v14 = (uint64_t)(v13 & 0xf) * 120 + ((uint64_t)(v13 >> 4) * 1936 + *(uint64_u *)local_e0);
                    if (*(uint32_u *)(v14 + 116) == 0) goto continue_b5;
                    if (__builtin_expect(!!((uint64_t)v8 != *(uint64_u *)(v14 + 56)), 1)) {
                        v2 = v14 + 24;
                        goto continue_b8;
                    }
                continue_b5:
                    v11 = v11 + 4;
                } while ((uint64_t)v10 << 2 != v11);
            }
            if (v8->f0x1c_32 == 7) {
                sub_1441cc180(v8, 2);
            }
            v2 = sub_140ee8de0(v8);
        continue_b8:
            v7 = ((char *)(v7)) + 8;
            *(uint32_u *)&local_c8[4] = 0;
        } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    }
    *(uint64_u *)(v4 + 56) = 0;
    *(uint32_u *)(v4 + 116) = 0;
    return v2;
}

int8_t sub_140eeb280(uint128_t a1, uint128_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_140eeb2c0(a1) != 0) {
        v1 = sub_140eeb2c0(a2);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140eeb2c0(uint128_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140ee9540(a1) ^ 1;
    return v1;
}

void class_1465b4f20::vf4(struct s_1400262f0_0 *a2)
{
    struct class_1465b5140 *v1;
    struct s_140eeb2d0_33 *v2;
    uint64_t v3, v5, v8;
    uint8_t v4, v9;
    void *v6, *v7;
    struct s_140eeb2d0_35 *v10;
    float v11;
    uint32_t v12;
    uint8_t local_78[9];
    uint8_t local_68[16];

    v1 = (struct class_1465b5140 *)this->f0x8_64;
    if ((uint8_t)v1->vt->vf1(v1, 0x260998fc)   == 0) {
        this->f0x1c_32 = 8;
        return;
    }
    v2 = (struct s_140eeb2d0_33 *)this->f0x10_64;
    if (v2->f0x4_32 != 0) {
        v3 = 8;
        v4 = 4;
        v5 = 0;
        for (;;) {
            v6 = (void *)v2->f0x8_64;
            v7 = ((char *)(v6)) + v3;
            v8 = *(uint64_u *)(((char *)(v7)) - 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = *(uint8_t *)v7;
                v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)local_78 = v8;
                if (v10->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                v9 = *(uint8_t *)v7;
                *(uint64_u *)local_78 = v8;
            }
            *(uint8_t *)&local_78[8] = v9;
            sub_140ee8f10(a2, ((struct s_14007c4d0_32 *)(local_68)), ((struct s_1400601e0_33 *)(local_78)));
            v11 = *(float_u *)&local_68[12];
            v12 = *(uint32_u *)&local_68[8];
            this->f0x48_f32 = v11;
            if (v12 == 5 || (v12 - 3 >= 2 && v11 >= this->f0x4c_f32)) {
                v4 = (uint8_t)sub_140ee8e80(v4, 1);
                ((struct class_1465b4cb0 *)(this))->sub_1441c2690((uint32_t)v5, *(uint32_u *)local_68, v11);
            } else {
                v4 = (uint8_t)sub_140ee8e80(v4, 0);
            }
            v5 = v5 + 1;
            if (v5 >= v2->f0x4_32) {
                sub_140eeb450(this, v4); return;
            }
            v3 = v3 + 12;
        }
    }
    sub_140eeb450(this, 4); return;
}

void sub_140eeb450(struct class_1465b4f20 *a1, uint8_t a2)
{
    if (a2 == 1 || a1->f0x1c_32 != 4) {
        a1->f0x1c_32 = 7;
        return;
    }
    sub_140ee8de0(((struct class_1465b47c0 *)(a1))); return;
}
