#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14052faa0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057810.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140101200.h"
#include "unsorted/14019a000.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/140427a00.h"
#include "unsorted/140447870.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140622d30.h"
#include "unsorted/140622f00.h"
#include "unsorted/140622f70.h"
#include "unsorted/140623310.h"
#include "unsorted/140623460.h"
#include "unsorted/1406234e0.h"
#include "unsorted/1406741c0.h"
#include "unsorted/14068d840.h"
#include "unsorted/1406c5210.h"
#include "unsorted/1407f3b00.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d1a020.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141093220.h"
#include "unsorted/141208cd0.h"
#include "unsorted/1416c3920.h"
#include "unsorted/141f6b830.h"
#include "unsorted/1423163f0.h"
#include "unsorted/142a48490.h"
#include "unsorted/142a4a4c0.h"
#include "unsorted/142a5dd10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1451889f0.h"
#include "unsorted/1452f3130.h"
#include "unsorted/1452f31d0.h"
#include "unsorted/14530d380.h"
#include "unsorted/1453494b0.h"
#include "unsorted/145507240.h"
#include "unsorted/145943db0.h"
#include "unsorted/145b5a690.h"
#include "unsorted/145eaa320.h"

int8_t sub_14052faa0(struct s_14052faa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v18, v19, v20;
    void *v5, *v9, *v16;
    uint128_t v6, v10;
    uint64_t v17;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint32_t)(uint16_t)a2 * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x8_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint16_u *)(((char *)(v9)) + 16 + v13 * 48) != (uint16_t)a2) goto continue_14052fb49;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(((char *)(v5)) + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 24))) == 0) {
                    return 0;
                }
                v15 = a1->f0x0_32;
                v16 = (void *)a1->f0x8_64;
                v17 = sub_145b5a690(v15, v16, (uint16_t)a2);
                if ((uint32_t)v17 == -1) {
                    v18 = v15;
                } else {
                    sub_142a4a9e0(a1, (uint32_t)v17, a2);
                    v18 = a1->f0x0_32;
                    v16 = (void *)a1->f0x8_64;
                }
                sub_140530ab0(v18, v16);
                v19 = rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
                a1->f0x42_16 = a1->f0x42_16 & (uint16_t)v19;
                return 1;
            continue_14052fb49:
                v20 = (v12 - 1) & v12;
                v12 = v20;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

uint64_t sub_14052fbe0(uint32_t a1, void *a2, struct class_14658ff50 *a3, uint16_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;
    uint64_t v14;

    ((struct class_1461ac380 *)((struct class_1461ac380 *)a3))->ctor();
    a3->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
    if (a1 == 0) {
        return (uint64_t)&g_14658ff50;
    }
    v1 = (uint32_t)a4 * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = ((char *)(a2)) + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint16_u *)(((char *)(v7)) + 16 + v11 * 48) != a4) goto continue_14052fcac;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return v12;
                }
                return sub_14052fcd0(((struct s_14052fd40_0 *)(a3)), ((struct s_14052fd10_1 *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 784 + (v11 & 0xf) * 48 + 24)));
            continue_14052fcac:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = v6;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}

uint64_t sub_14052fcd0(struct s_14052fd40_0 *a1, struct s_14052fd10_1 *a2)
{
    return sub_14052fce0(a1, a2);
}

uint64_t sub_14052fce0(struct s_14052fd40_0 *a1, struct s_14052fd10_1 *a2)
{
    return ((uint64_t)(sub_14052fd10(a1, a2)));
}

struct class_1461ac380 *class_1461ac380::ctor()
{
    this->vt = ((struct class_1461ac380_vtbl *)((void *)&g_1461ac380));
    this->f0x8_64 = 0;
    return this;
}

struct s_14052fd40_0 *sub_14052fd10(struct s_14052fd40_0 *a1, struct s_14052fd10_1 *a2)
{
    if ((void *)a1 != a2) {
        sub_14052fd40(a1, a2->f0x8_64);
    }
    return a1;
}

void sub_14052fd40(struct s_14052fd40_0 *a1, uint64_t a2)
{
    sub_1452f3130(a1);
    a1->f0x8_64 = a2;
    sub_14052fd70(a1); return;
}

void sub_14052fd70(struct s_14052fd70_0 *a1)
{
    struct s_14052fd70_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_14052fd70_33 *v4;
    uint32_t v5, v6;
    uint8_t local_30[16];
    uint8_t local_20[16];

    v1 = (struct s_14052fd70_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_14530d770(((struct s_14530d770_0 *)(v1)), local_30);
    v2 = *(ptr_u *)local_30;
    if (v2 == NULL) {
        v3 = a1->f0x8_64 + 8;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    } else {
        ((struct class_1461ad240 *)((struct class_1461ad240 *)local_20))->ctor(*(uint32_u *)(a1->f0x8_64 + 20));
        VCALL(v2, 4)(v2, local_20);
    }
    v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_30[8]));
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    return;
}

struct class_1461ad240 *class_1461ad240::ctor(uint32_t a2)
{
    ((struct class_1461ad040 *)((struct class_1461ad040 *)this))->ctor(a2);
    this->vt = ((struct class_1461ad240_vtbl *)((void *)&g_1461ad240));
    return this;
}

int32_t class_1461ac2c0::vf4(struct s_140014c20_0 *a2)
{
    struct s_14052fe20_32 *v1;

    v1 = (struct s_14052fe20_32 *)this->f0x8_64;
    sub_14052fe50(v1->f0x58_32, ((void *)(v1->f0x60_64)), a2->f0x8_32);
    return 0;
}

void sub_14052fe50(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14052fe50_32 *v1;

    v1 = (struct s_14052fe50_32 *)sub_144eba870(a1, a2, a3);
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    return;
}

int32_t sub_14052fe70(struct s_14052fe70_0 *a1, struct s_14052fe70_1 *a2, uint64_t a3)
{
    struct s_14052fe70_32 *v1, *v14;
    struct s_14052fe70_33 *v2, *v3;
    uint8_t v4, v10;
    uint128_t v5, v13, v20;
    void *v6, *v19;
    struct s_1406741e0_0 *v7, *v21;
    struct s_144e36e50_0 *v8;
    struct s_14052fe70_34 *v9;
    struct s_14052fe70_35 *v11;
    float v12, v15, v16, v17;
    struct s_144e36e50_0 *v18, *v25;
    bool v22;
    uint64_t v23, v24, v27, v28;
    uint32_t v26;
    uint8_t local_e0[8];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14052fe70_32 *)a2->f0x10_64;
    v2 = (struct s_14052fe70_33 *)a2->f0x18_64;
    sub_14068d8a0(local_d8);
    v3 = (uint8_t)VCALL(v2, 0)(v2, local_d8, a3)   != 0 ? v2 : NULL;
    v4 = v3->f0x1c_8;
    v5 = insert128(*(uint128_t *)(((char *)((void *)a1)) + 208), as_u32(a1->f0xd8_f32 * v3->f0x10_f32), 64, 32);
    if (v4 == 1) {
        v6 = (void *)a1->f0xb0_64;
        VCALL(v6, 18)(v6, a2);
        sub_14052fbe0(v1->f0x0_32, ((void *)(v1->f0x8_64)), ((struct class_14658ff50 *)(local_d8)), 2);
        v7 = (struct s_1406741e0_0 *)a2->f0x8_64;
        *(uint128_t *)local_c8 = v5;
        sub_1407f3b00(v7, ((struct s_140008a30_3 *)(local_e0)), local_c8, 0);
        v8 = ((struct s_14052fd70_32 *)(*(ptr_u *)&local_d8[8]));
        local_98 = *(uint64_u *)local_e0;
        sub_140622f70(v8, &local_98);
        class_1461ac380__dtor((struct class_1461ac380 *)local_d8);
    }
    sub_140623310(a1, v1, a2);
    v9 = (struct s_14052fe70_34 *)v3->f0x20_64;
    v10 = v9->f0x48_8;
    sub_1453494b0(a1->f0x24_32, ((void *)(a1->f0x28_64)), a2);
    sub_1406234e0(a1, local_e0, v1, a2, a2->f0x25_8, 0x3f800000);
    if (v10 == 1) {
        sub_142a5e7a0(v9, *(uint32_u *)local_e0);
    }
    v11 = (struct s_14052fe70_35 *)a1->f0x78_64;
    v12 = a1->f0xe8_f32 * a2->f0x20_f32;
    if (v11 == NULL) {
        v13 = 0x3f800000;
    } else {
        v13 = v11->f0x14_32;
    }
    v14 = (struct s_14052fe70_32 *)a2->f0x10_64;
    v15 = v12 * as_f32((uint32_t)v13);
    v16 = v14->f0x3c_f32;
    v14->f0x3c_f32 = v15;
    v17 = v16 - v15;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f), insert128(v13, as_u32(f32_fma(-v12, as_f32((uint32_t)v13), -0.0f)), 0, 32), (uint128_t)as_u32(v15)))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) || a2->f0x24_8 == 1) {
        v18 = (struct s_144e36e50_0 *)v14->f0x18_64;
        local_a8 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
        sub_140623460(v18, &local_a8);
    }
    v19 = (void *)a1->f0xb0_64;
    VCALL(v19, 6)(v19, local_c8, 0);
    *(float_u *)&local_c8[8] = *(float_u *)&local_c8[8] * v3->f0x10_f32;
    v20 = v_fadd32x4(v5, *(uint128_u *)local_c8);
    v21 = (struct s_1406741e0_0 *)a2->f0x8_64;
    v22 = *(uint8_t *)(a2->f0x18_64 + 8) == 3;
    v23 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)v22;
    if (!v22 && v4 != 0) {
        *(uint128_t *)local_d8 = v20;
        v24 = sub_1406741e0(v21, local_d8);
        v23 = ((uint64_t)(uint32_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 ^ 1);
    }
    local_88 = v20;
    sub_1407f3b00(v21, ((struct s_140008a30_3 *)(local_d8)), &local_88, v23);
    v25 = (struct s_144e36e50_0 *)v1->f0x18_64;
    local_b8 = *(uint64_u *)local_d8;
    sub_140622f70(v25, &local_b8);
    v26 = a1->f0x114_16;
    v27 = ((uint32_t)(*(uint8_t *)(a2->f0x18_64 + 8) == 4) << 12) + (((((((v26 >> 6) & 1) + ((uint64_t)((v26 >> 3) & 1) << 1)) << (*(uint8_t *)&g_14999ab4c & 0x3f)) + a1->f0x119_8) << 13) + (int32_t)a1->f0x144_32);
    v28 = sub_140622f00(((struct s_14005bce0_43 *)(v1)), v27);
    if (v10 != 0) {
        sub_142a5e7e0(v9, v27);
        sub_142a5e830(v9, a1->f0x144_32);
        sub_142a5e870(v9);
        v28 = (uint32_t)v28;
    }
    return v28;
}

uint64_t sub_1405301b0(void *a1, uint8_t a2)
{
    return sub_141208cd0(((struct s_14052fd40_0 *)(((char *)(a1)) + 16)), a2, 1);
}

struct class_1461ac360 *class_1461ac360::deleting_dtor(uint32_t a2)
{
    sub_1405301f0(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1405301f0(struct class_1461ac360 *a1)
{
    uint16_t v1, v2;
    struct s_145eaa320_1 *v3;
    struct s_1405301f0_32 *v4;
    uint32_t v5;

    sub_140530260(a1);
    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = v1;
        for (;;) {
            v3 = ((struct s_140eadcd0_37 *)(*(ptr_u *)a1->f0x20_64));
            if (v3 != NULL) {
                sub_145eaa320(a1, v3);
                v2 = a1->f0x28_16;
            }
            if (v2 == 0) break;
        }
    }
    v4 = (struct s_1405301f0_32 *)a1->f0x40_64;
    if (v4 != NULL) {
        v5 = v4->f0xc_32;
        v4->f0xc_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 2)(v4);
        }
    }
    ((struct class_1461afd20 *)((struct class_1461afd20 *)a1))->dtor(); return;
}

void sub_140530260(struct s_140530260_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_1405302b0(((struct s_14005bce0_43 *)(a1)));
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3);
        if (v4 != 0) {
            sub_140530260(((struct class_1461ac360 *)(v4)));
        }
        v3 = v3 + 8;
        if ((uint32_t)v1 << 3 == v3) break;
    }
    return;
}

void sub_1405302b0(struct s_1405302b0_0 *a1)
{
    if (a1->f0x30_64 != 0) {
        sub_1405302e0(((char *)((void *)a1)) + 48);
        a1->f0x30_64 = 0;
    }
    return;
}

void sub_1405302e0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 13)(v1, 1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

struct class_1461ac4d0 *class_1461ac4d0::vf13(uint32_t a2)
{
    this->sub_140530370();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1461ac3e0 *sub_140530340(struct class_1461ac3e0 *a1, uint32_t a2)
{
    ((struct class_1461ac3e0 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_1461ac4d0::sub_140530370()
{
    struct s_145189ef0_0 *v1;
    struct s_140530370_32 *v2;
    uint64_t v3;

    this->sub_1405303b0();
    v1 = (struct s_145189ef0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_145189ef0(v1);
    }
    v2 = (struct s_140530370_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_64;
        v2->f0x18_64 = v3 - 1;
        if (v3 == 1) {
            sub_1402bd1e0(v2); return;
        }
    }
    return;
}

void class_1461ac4d0::sub_1405303b0()
{
    struct s_145189ef0_0 *v1;
    struct s_1405303b0_32 *v2;
    uint64_t v3;

    if (this->f0x10_64 == 0) {
        return;
    }
    this->sub_141f6b830();
    v1 = (struct s_145189ef0_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_145189ef0(v1);
    }
    this->f0x18_64 = 0;
    v2 = (struct s_1405303b0_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_64;
        v2->f0x18_64 = v3 - 1;
        if (v3 == 1) {
            sub_1402bd1e0(v2);
        }
    }
    this->f0x10_64 = 0;
    return;
}

void class_1461ac3e0::dtor()
{
    this->vt = ((struct class_1461ac3e0_vtbl *)((void *)&g_1461ac3e0));
    this->sub_140530500();
    if ((this->f0x28_8 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(((char *)((void *)this)) + 16)), ((struct s_140595c10_1 *)(this->f0x30_64)));
        this->f0x20_64 = 0;
    }
    this->f0x28_32 = 0;
    return;
}

void class_1461afd20::dtor()
{
    uint16_t v1, v2;
    struct s_145eaa320_1 *v3;
    struct s_1423163f0_0 *v4;
    uint64_t v5;
    uint64_t local_18;

    this->vt = ((struct class_1461afd20_vtbl *)((void *)&g_1461afd20));
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = v1;
        for (;;) {
            v3 = ((struct s_140eadcd0_37 *)(*(ptr_u *)this->f0x20_64));
            if (v3 != NULL) {
                sub_145eaa320(((struct class_1461ac360 *)(this)), v3);
                v2 = this->f0x28_16;
            }
            if (v2 == 0) break;
        }
    }
    v4 = (struct s_1423163f0_0 *)this->f0x18_64;
    if (v4 != NULL) {
        sub_1423163f0(v4, this);
    }
    if (this->f0x2a_16 != 0) {
        v5 = this->f0x20_64;
        sub_144fc9930(&local_18, 0);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        sub_144fd9d80(local_18);
    }
    this->vt = ((struct class_1461afd20_vtbl *)((void *)&g_146625370));
    return;
}

void class_1461ac3e0::sub_140530500()
{
    uint128_t xmm0;
    uint32_t v1, v5;
    void *v2;
    uint8_t v3, v6;
    uint64_t v4;
    uint8_t local_48[40];

    v1 = this->f0x28_32;
    v2 = ((char *)((void *)this)) + 16;
    if ((v1 & 0x8f) != 10) {
        v3 = v1;
    } else {
        *(uint128_t *)local_48 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)&local_48[16] = 0;
        *(uint32_u *)&local_48[24] = 0;
        v4 = sub_140595c10(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 24))), ((struct s_140595c10_1 *)(this->f0x30_64)), ((void *)("parent")), ((struct s_14041f4b0_38 *)(local_48)));
        v5 = *(uint32_u *)&local_48[24];
        if ((((v5 & 0x8f) == 10) & (uint8_t)v4) != 1) {
            v6 = v5;
        } else {
            sub_140ead860(((struct class_14663e450 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_48[16] + 8) + 24))), ((struct class_14663e700 *)(*(uint64_u *)&local_48[32])), 0, ((void *)("removeChild")), ((uint64_t)(v2)), 1);
            v6 = *(uint32_u *)&local_48[24];
        }
        if ((v6 & 0x40) != 0) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
        }
        v3 = this->f0x28_32;
    }
    if ((v3 & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(v2)), ((struct s_140595c10_1 *)(this->f0x30_64)));
        this->f0x20_64 = 0;
    }
    this->f0x28_32 = 0;
    return;
}

void sub_1405305f0(struct s_1405305f0_0 *a1, uint64_t a2, struct s_1405305f0_2 *a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v12, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v28, v29, v30, v34, v49, v50, v51, v52, v56, v57;
    uint8_t v5, v31;
    void *v8, *v13, *v27, *v33, *v44, *v46, *v47, *v54, *v61, *v62, *v63, *v64, *v66, *v68;
    uint128_t v14, v55;
    uint64_t v20, v21, v32, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v48, v53, v58, v60, v65;
    uint16_t v59;
    struct s_1416c3920_0 *v67;
    struct class_1461ac380 *v69;
    uint16_t local_ae;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[56];

    v1 = a6;
    local_ac = a4;
    v2 = (uint32_t)(uint16_t)a2 * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = (uint16_t)a2;
    for (;;) {
        v7 = a1->f0x0_32;
        v8 = (void *)a1->f0x8_64;
        if (v7 == 0) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v4 >> 7;
            for (;;) {
                v12 = v11 & (v7 - 1);
                v13 = ((char *)(v8)) + (uint64_t)v12 * 784;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        local_ae = a2;
                        if (*(uint16_u *)(((char *)(v13)) + v17 * 48 + 16) == (uint16_t)a2) {
                            v18 = v7 << 4;
                            v19 = v17 | (v12 << 4);
                            if (v19 == v18) {
                                v20 = v7;
                                goto break_b15;
                            }
                            v21 = v19;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)((uint32_t)v21 >> 4) * 784 + ((uint32_t)v21 & 0xf)))) {
                                    v20 = v7;
                                    goto break_b15;
                                }
                                if (v18 - 1 == (uint32_t)v21) {
                                    v20 = v7;
                                    goto break_b15;
                                }
                                v21 = (uint32_t)(v21 + 1);
                            }
                        }
                        a2 = local_ae;
                        v22 = (v16 - 1) & v16;
                        if (v22 == 0) break;
                        v16 = v22;
                    }
                }
                v23 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v23 != 0) break;
                v11 = v12 + 1;
            }
            v24 = a1->f0x4_32;
            if (v24 != v7 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v13)) + v25) = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v12 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 784 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v31 = ((uint32_t)a5 << 5) | ((uint32_t)1 << (local_ac & 0x1f));
                v32 = (v29 & 0xf) * 48 + ((uint64_t)v27 + (uint64_t)(v29 >> 4) * 784);
                v33 = (void *)(v32 + 24);
                *(uint16_u *)(v32 + 16) = a2;
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v33))->ctor_2(a3->f0x8_64);
                *(ptr_u *)v33 = (void *)&g_14658ff50;
                *(uint128_u *)(v32 + 40) = 0;
                *(uint32_u *)(v32 + 56) = v1;
                *(uint8_t *)(v32 + 60) = v31;
                v8 = (void *)a1->f0x8_64;
                v20 = a1->f0x0_32;
                break;
            }
            v9 = v24;
            v10 = v7;
        }
        v34 = v9 << 1;
        local_ae = a2;
        *(ptr_u *)&local_a0[48] = a3;
        *(uint32_u *)&local_a0[12] = v6;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 784;
        sub_144fc9930(local_a0, 0);
        v42 = sub_144d9c140(16, v41);
        sub_144fd9d80(*(uint64_u *)local_a0);
        a1->f0x8_64 = v42;
        a1->f0x0_32 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
            v43 = v43 + 784;
        } while (v41 != v43);
        if (v10 != 0) {
            *(ptr_u *)&local_a0[24] = ((char *)(v8)) + (uint64_t)v10 * 784;
            v44 = v8;
            for (;;) {
                *(ptr_u *)&local_a0[16] = ((char *)(v44)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v44)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b32;
                    v47 = (void *)a1->f0x8_64;
                    v48 = v45 * 48;
                    v49 = a1->f0x0_32 - 1;
                    v50 = (uint32_t)*(uint16_u *)(*(uint64_u *)&local_a0[16] + v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (v52 >> 7) & v49;
                    for (;;) {
                        v54 = ((char *)(v47)) + v53 * 784;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v53 = ((uint32_t)v53 + 1) & v49;
                    }
                    v57 = ctz32(v56);
                    v58 = v48 + *(uint64_u *)&local_a0[16];
                    *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v52 & 0x7f;
                    v59 = *(uint16_u *)v58;
                    v60 = v57 * 48;
                    local_a8 = v60;
                    v61 = ((char *)(v54)) + v60;
                    v62 = ((char *)(v61)) + 24;
                    v63 = (void *)(v58 + 8);
                    *(ptr_u *)&local_a0[32] = v62;
                    *(ptr_u *)&local_a0[40] = v63;
                    *(uint16_u *)(((char *)(v61)) + 16) = v59;
                    ((struct class_1461ac380 *)((struct class_1461ac380 *)v62))->ctor_4(((struct class_1461ac380 *)(v63)));
                    v64 = (void *)(v58 + 24);
                    *(ptr_u *)*(uint64_u *)&local_a0[32] = (void *)&g_14658ff50;
                    v65 = local_a8;
                    local_a8 = (uint64_t)v64;
                    v66 = ((char *)(v54)) + v65;
                    sub_142a48490(((struct s_140003fc0_0 *)(((char *)(v66)) + 40)), ((struct s_140003fc0_0 *)(v64)));
                    v67 = (struct s_1416c3920_0 *)local_a8;
                    *(uint32_u *)(((char *)(v66)) + 56) = *(uint32_u *)(v58 + 40);
                    *(uint8_t *)(((char *)(v66)) + 60) = *(uint8_t *)(v58 + 44);
                    *(uint8_t *)v46 = 128;
                    sub_1416c3920(v67);
                    v68 = (void *)(v58 + 32);
                    sub_145507240(((void *)(*(uint64_u *)v68)));
                    v69 = ((struct class_1461ac380 *)(*(ptr_u *)&local_a0[40]));
                    *(uint64_u *)v68 = 0;
                    class_1461ac380__dtor(v69);
                continue_b32:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = ((char *)(v44)) + 784;
                if ((uint64_t)v44 == *(uint64_u *)&local_a0[24]) break;
            }
        }
        sub_144fc9930(local_a0, 0);
        v6 = *(uint32_u *)&local_a0[12];
        a3 = ((struct s_140007210_32 *)(*(ptr_u *)&local_a0[48]));
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        sub_144fd9d80(*(uint64_u *)local_a0);
        a2 = local_ae;
        v1 = a6;
    }
break_b15:
    a1->f0x42_16 = a1->f0x42_16 | (uint16_t)((uint32_t)1 << ((uint8_t)v6 & 0x1f));
    sub_140530ab0(v20, v8);
    return;
}

void sub_140530ab0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v6, v9;
    uint64_t v4, v5, v7;
    void *v8;
    struct s_140530ab0_32 *v10;
    struct s_140530ab0_33 *v11;
    struct s_140530ab0_34 *v12;
    struct s_140530ab0_35 *v13;
    struct s_140530ab0_36 *v14;
    struct s_140530ab0_37 *v15;
    struct s_140530ab0_38 *v16;
    struct s_140530ab0_39 *v17;
    struct s_140530ab0_40 *v18;
    struct s_140530ab0_41 *v19;
    struct s_140530ab0_42 *v20;
    struct s_140530ab0_43 *v21;
    struct s_140530ab0_44 *v22;
    struct s_140530ab0_45 *v23;
    struct s_140530ab0_46 *v24;
    uint8_t local_a8[152];

    v1 = a1 << 4;
    *(v256_u *)&local_a8[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 784 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 784;
    v5 = (uint64_t)(v2 >> 4) * 784 + (v2 & 0xf) * 48;
    if (v5 == v4) {
        v6 = 0;
    } else {
        v7 = v5 + 16;
        do {
            v8 = ((char *)(a2)) + v7;
            *(ptr_u *)(local_a8 + ((uint64_t)*(uint16_u *)v8 << 3) + 32) = ((char *)(v8)) + 8;
            if (v2 == v1) {
                v9 = v1;
                goto continue_b14;
            }
            v9 = v2 + 1;
            for (;;) {
                if (v9 >= v1) {
                    if (v9 == v1) {
                        v9 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 784 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        continue_b14:
            v7 = (uint64_t)(v9 >> 4) * 784 + (v9 & 0xf) * 48 + 16;
            v2 = v9;
        } while (v7 != v4 + 16);
        v10 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[32]));
        if (v10 != NULL) {
            if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v10))) == 0 || (v10->f0x24_8 & 4) != 0) {
                v6 = 0;
            } else {
                sub_1410932b0(((struct s_14052fd40_0 *)(v10)), 0);
                v6 = 1;
            }
        } else {
            v6 = 0;
        }
    }
    v11 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[40]));
    if (v11 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v11))) != 0 && (v11->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v11)), v6);
            v6 = v6 + 1;
        }
    }
    v12 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[48]));
    if (v12 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v12))) != 0 && (v12->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v12)), v6);
            v6 = v6 + 1;
        }
    }
    v13 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[56]));
    if (v13 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v13))) != 0 && (v13->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v13)), v6);
            v6 = v6 + 1;
        }
    }
    v14 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[64]));
    if (v14 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v14))) != 0 && (v14->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v14)), v6);
            v6 = v6 + 1;
        }
    }
    v15 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[72]));
    if (v15 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v15))) != 0 && (v15->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v15)), v6);
            v6 = v6 + 1;
        }
    }
    v16 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[80]));
    if (v16 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v16))) != 0 && (v16->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v16)), v6);
            v6 = v6 + 1;
        }
    }
    v17 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[88]));
    if (v17 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v17))) != 0 && (v17->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v17)), v6);
            v6 = v6 + 1;
        }
    }
    v18 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[96]));
    if (v18 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v18))) != 0 && (v18->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v18)), v6);
            v6 = v6 + 1;
        }
    }
    v19 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[104]));
    if (v19 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v19))) != 0 && (v19->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v19)), v6);
            v6 = v6 + 1;
        }
    }
    v20 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[112]));
    if (v20 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v20))) != 0 && (v20->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v20)), v6);
            v6 = v6 + 1;
        }
    }
    v21 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[120]));
    if (v21 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v21))) != 0 && (v21->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v21)), v6);
            v6 = v6 + 1;
        }
    }
    v22 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[128]));
    if (v22 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v22))) != 0 && (v22->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v22)), v6);
            v6 = v6 + 1;
        }
    }
    v23 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[136]));
    if (v23 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v23))) != 0 && (v23->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v23)), v6);
            v6 = v6 + 1;
        }
    }
    v24 = ((struct s_14005d3e0_34 *)(*(ptr_u *)&local_a8[144]));
    if (v24 != NULL) {
        if ((uint8_t)sub_1406c5210(((struct s_14052fd40_0 *)(v24))) != 0 && (v24->f0x24_8 & 4) == 0) {
            sub_1410932b0(((struct s_14052fd40_0 *)(v24)), v6); return;
        }
    }
    return;
}
