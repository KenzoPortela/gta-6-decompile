#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a206e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140065eb0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14025cec0.h"
#include "unsorted/1403311d0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140a20530.h"
#include "unsorted/140a213a0.h"
#include "unsorted/140c81290.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140d39250.h"
#include "unsorted/1413956b0.h"
#include "unsorted/141745bf0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/1418d9e50.h"
#include "unsorted/1418d9ea0.h"
#include "unsorted/142703ca0.h"
#include "unsorted/142bed770.h"
#include "unsorted/142bedf70.h"
#include "unsorted/142bf1080.h"
#include "unsorted/142bf1190.h"
#include "unsorted/143707580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e29d60.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145218c30.h"
#include "unsorted/14529f910.h"
#include "unsorted/145309ff0.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453ffbd0.h"

void sub_140a206e0(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_140a206e0_32 *v2;
    void *v5;
    uint64_t v6;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        sub_140a208b0(a1, 1); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_140a208b0(a1, 1); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        sub_140a208b0(a1, 1); return;
    }
    v6 = v3 * v2->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_140a207e0(a1) == 0), 1)) {
        return;
    }
    v7 = *(uint32_u *)(a1->f0x48_64 + 164);
    if (v7 != 0) {
        local_68 = 0;
        sub_1400ff690(((struct s_1400ff690_0 *)(local_58)), ((struct s_1400016d0_33 *)(((char *)(v5)) + v6)), v7, &local_68);
        if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58))) == 0), 0)) {
            return;
        }
        sub_140a20ff0(((struct s_140c86290_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct s_1401013c0_1 *)(local_58)), a1->f0x40_64);
    }
    a1->f0xfc_64 = 3;
    sub_140a20a70(a1, 3, 0xffffffff, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    sub_140a208b0(a1, 3);
    return;
}

int32_t sub_140a207e0(struct class_14633e6b0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v8;
    struct s_140a207e0_32 *v2;
    void *v5, *v6;
    struct s_140a207e0_33 *v7;
    struct s_141745bf0_0 *v9;

    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
    L_b6:
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    if (a1->f0xee_8 != 0) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_140a207e0_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(v6)));
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0x10_32 == 0) {
        return 0;
    }
    v8 = (rdi & 0xffffffffffffff00) | 1;
    if (a1->f0xf2_8 != 1) {
        return v8;
    }
    v9 = (struct s_141745bf0_0 *)sub_140d23460(*(uint32_u *)(((char *)(v6)) + 156));
    if (v9 == NULL) {
        if (1.0f > a1->f0x10_f32) {
            return 0;
        }
    } else if ((uint8_t)sub_141745bf0(v9) != 0) goto L_b6;
    a1->f0xf2_8 = 0;
    return v8;
}

void sub_140a208b0(struct class_14633e6b0 *a1, uint32_t a2)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_140a208b0_32 *v4;
    uint32_t local_fc;
    uint8_t local_f8[208];

    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), a2);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v2 = a1->f0x90_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    sub_142bf1190(a1->f0x8_32, &local_fc);
    v7 = a1->f0xa0_32;
    ((struct class_1462449f0 *)((struct class_1462449f0 *)local_f8))->ctor(*(uint32_u *)a1->f0x40_64, f32_to_i64_trunc(a1->f0xb8_f32), v7, local_fc, ((uint64_t)(((char *)((void *)a1)) + 180)), v3);
    v1->vt->vf1(v1, local_f8, 0, v7);
    class_146209880__dtor((struct class_146209880 *)local_f8);
    return;
}

void sub_140a20990(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140a20990_33 *v2;
    void *v5;
    struct s_140a20990_34 *v6;

    a1->f0x9c_8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140065eb0(*(uint32_u *)(a1->f0x40_64 + 100)) != 0), 0)) {
        v1 = a1->f0x90_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_140a20990_34 *)sub_144e29d60(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        v6->f0x78_8 = v6->f0x78_8 & 0xf7;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140a20a40(a1) != 0), 0)) {
        sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), 1); return;
    }
    return;
}

int32_t sub_140a20a40(struct class_14633e6b0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 100) == 1), 0)) {
        if ((*(uint8_t *)(a1->f0x40_64 + 100) & 0x40) == 0 && a1->f0xf4_8 == 0) {
            return sub_142bef540(a1, 1);
        }
    }
    return 0;
}

void sub_140a20a70(struct class_14633e6b0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v7, v10, v14, v15, v18, v26;
    struct s_140a20a70_32 *v3;
    void *v6, *v16, *v22, *v27;
    struct s_140a20a70_33 *v8, *v19;
    struct s_140a20a70_34 *v9;
    uint64_t v11, v13, v17, v20, v21, v28;
    struct s_140a20a70_35 *v12;
    struct s_140a20a70_36 *v23;
    struct s_140a20a70_37 *v24;
    struct s_140a20a70_38 *v25;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xef_8;
    if (v1 == 1) {
        a1->f0xef_8 = 0;
    }
    a1->f0xf8_32 = a2;
    v2 = a1->f0x90_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if (__builtin_expect(!!((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)), 1)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                local_5c = 0xffffffff;
                local_58 = a2;
                if ((int32_t)a3 < 0) {
                    v7 = 0xffffffff;
                } else {
                    v8 = (struct s_140a20a70_33 *)a1->f0x40_64;
                    if (v8->f0x70_16 <= (uint32_t)a3) {
                        v7 = 0xffffffff;
                    } else {
                        v7 = *(uint32_u *)(v8->f0x68_64 + ((uint64_t)(uint32_t)a3 << 7) + 108);
                        local_5c = v7;
                    }
                }
                v9 = (struct s_140a20a70_34 *)a1->f0x48_64;
                local_54 = a3;
                local_50 = (uint64_t)a1;
                v10 = v9->f0x14_32;
                if (v10 != 0) {
                    v11 = v4 * v3->f0x8_32;
                    v12 = (struct s_140a20a70_35 *)v9->f0x18_64;
                    v13 = (uint64_t)v10 * 96 + (uint64_t)v12;
                    local_48 = v13;
                    v14 = 0;
                    do {
                        v15 = v12->f0x4_32;
                        if (v15 == 0) goto continue_b14;
                        v16 = (void *)v12->f0x8_64;
                        v17 = ((uint64_t)v15 << 2) + ((uint64_t)v15 << 3);
                        do {
                            sub_142bf06b0(((struct s_1400016d0_33 *)(((char *)(v6)) + v11)), ((v7 & ((uint32_t)1 << ((uint8_t)v14 & 0x1f))) != 0) & (a2 == 2), a4, v16, v1);
                            v16 = ((char *)(v16)) + 12;
                            v17 = v17 - 12;
                        } while (v17 != 0);
                    continue_b14:
                        v12 = ((struct s_140a20a70_35 *)(((char *)((void *)v12)) + 96));
                        v14 = v14 + 1;
                    } while ((uint64_t)v12 != v13);
                }
                a3 = (uint32_t)a3;
                if (a4 != 0) {
                    if (a2 == 2) {
                        v18 = 0x3f800000;
                    } else {
                        v18 = 0;
                    }
                    a1->f0x100_32 = v18;
                    a1->f0xfc_32 = a1->f0xf8_32;
                }
            }
        }
    }
    v19 = (struct s_140a20a70_33 *)a1->f0x40_64;
    if (v19->f0x70_16 == 0) {
        return;
    }
    v20 = 0;
    do {
        v21 = v19->f0x68_64 + (v20 << 7);
        v22 = (void *)(v21 + 112);
        v23 = ((struct s_1400095e0_32 *)(*(ptr_u *)v22));
        if (v23 == NULL) goto continue_b31;
        if (v23->f0x4_32 == 0) goto continue_b31;
        v24 = (struct s_140a20a70_37 *)sub_140d39360(*(uint64_u *)(v21 + 64));
        if (v24 == NULL) goto continue_b31;
        v25 = (struct s_140a20a70_38 *)sub_144dd11e0(v24->f0x9c_32);
        if (v25 != NULL) {
            v25->f0x304_32 = v25->f0x304_32 | 0x40100c;
            if (v24->f0x30_8 == 4) {
                sub_145218c30(v24);
                v23 = ((struct s_1400095e0_32 *)(*(ptr_u *)v22));
            }
        }
        v26 = v23->f0x4_32;
        if (v26 == 0) goto continue_b31;
        v27 = (void *)v23->f0x8_64;
        v28 = ((uint64_t)v26 << 2) + ((uint64_t)v26 << 3);
        do {
            sub_142bf06b0(v24, v20 == (uint32_t)a3, a4, v27, v1);
            v27 = ((char *)(v27)) + 12;
            v28 = v28 - 12;
        } while (v28 != 0);
    continue_b31:
        v19 = (struct s_140a20a70_33 *)a1->f0x40_64;
        v20 = v20 + 1;
    } while (v20 < v19->f0x70_16);
    return;
}

void sub_140a20cd0(struct class_14633e6b0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v10;
    void *v2, *v6, *v13;
    struct s_140a20cd0_32 *v3;
    uint64_t v7;
    struct s_140a20cd0_35 *v8;
    float v9, v11;
    struct class_1462b03e0 *v12;
    struct s_140a20cd0_33 *v14;
    int32_t v15;
    struct s_140a20cd0_34 *v16;
    struct s_1418d9ea0_3 *v17;
    uint8_t local_e8[200];

    a1->f0xdc_32 = 0;
    sub_140a20a70(a1, 3, 0xffffffff, (a4 & 0xffffffffffffff00) | 1);
    sub_140a20e70(a1);
    sub_140a211b0(a1);
    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            v2 = ((char *)(v6)) + v4 * v3->f0x8_32;
            v7 = sub_140065eb0(*(uint32_u *)(a1->f0x40_64 + 100));
            if (v6 != NULL && (uint8_t)v7 != 0) {
                v8 = (struct s_140a20cd0_35 *)sub_144e29d60(*(uint32_u *)(((char *)(v2)) + 156));
                if (v8 != NULL) {
                    v8->f0x78_8 = v8->f0x78_8 | 8;
                }
            }
        }
    }
    v9 = a1->f0xb8_f32;
    v10 = a1->f0xa0_32;
    if (v10 != (uint32_t)f32_to_i64_trunc(v9)) {
        v11 = v9;
    } else {
        v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v13 = ((char *)((void *)a1)) + 180;
        ((struct class_146244110 *)((struct class_146244110 *)local_e8))->ctor(*(uint32_u *)a1->f0x40_64, v10, v13, ((uint64_t)(v2)));
        v12->vt->vf1(v12, local_e8, 0, v13);
        class_146209880__dtor((struct class_146209880 *)local_e8);
        v11 = a1->f0xb8_f32;
    }
    v14 = (struct s_140a20cd0_33 *)a1->f0x40_64;
    v15 = f32_to_i32_trunc(v11);
    if (__builtin_expect(!!(*(uint16_u *)(v14->f0x68_64 + ((uint64_t)(uint32_t)v15 << 7) + 32) > 2047), 0)) {
        v16 = (struct s_140a20cd0_34 *)sub_1418d9e50(v14->f0x18_32);
        if (v16 != NULL) {
            v17 = (struct s_1418d9ea0_3 *)sub_1400bf810(v16->f0x8_64, 0, 0);
            if (v17 != NULL) {
                sub_1418d9ea0(v14, (uint32_t)v15, ((struct s_14004af20_35 *)(v16)), v17);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140a20ed0(a1) != 0), 0)) {
        sub_142bedc70(((struct s_1401af5d0_0 *)(a1)), 1);
    }
    return;
}

void sub_140a20e70(struct class_14633e6b0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 2452) = *(uint128_u *)&g_149890ef4;
    sub_140a20e90(a1); return;
}

void sub_140a20e90(struct class_14633e6b0 *a1)
{
    uint32_t v1;
    struct s_141397680_0 *v2;

    v1 = a1->f0x990_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_141397680_0 *)sub_1413975d0(v1);
        if (v2 != NULL) {
            sub_1413975b0(v2);
        }
    }
    a1->f0x990_32 = 0;
    return;
}

int8_t sub_140a20ed0(struct class_14633e6b0 *a1)
{
    struct s_140a20ed0_34 *v1;
    uint8_t v2, v5;
    struct s_145113050_2 *v3;
    uint64_t v4;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 100) == 1 && (*(uint8_t *)(a1->f0x40_64 + 100) & 0x40) == 0), 0)) {
        v1 = (struct s_140a20ed0_34 *)sub_145112f30(a1->f0x90_32);
        v2 = 1;
        if (v1 != NULL) {
            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v3 != NULL) {
                v2 = (uint8_t)sub_145113050(v1->f0x1c_32, ((void *)(v1->f0x20_64)), v3);
            }
        }
        v4 = sub_142bef540(a1, v2);
        v5 = (uint8_t)v4 & v2;
    } else {
        v5 = 0;
    }
    return v5;
}

struct class_146244110 *class_146244110::ctor(uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140a20f30_32 *v3;

    v1 = a5;
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0xa8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    this->f0x10_32 = 411;
    this->vt = ((struct class_146244110_vtbl *)((void *)&g_146244110));
    this->f0xc0_32 = 0x1ffff;
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    this->f0xa8_32 = *(uint32_u *)a4;
    this->f0xac_8 = 0;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    this->f0xc0_32 = v2;
    return this;
}

void sub_140a20ff0(struct s_140c86290_0 *a1, struct s_140c86290_2 *a2, uint64_t a3)
{
    void *v1, *v3, *v10, *v11, *v12, *v15, *v18;
    struct s_140a20ff0_32 *v2;
    struct s_140a20ff0_33 *v4;
    uint64_t v5, v6, v7, v9, v14;
    bool v8;
    uint32_t v13, v16, v17;
    uint64_t local_40;

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_40 = 0;
    v2 = (struct s_140a20ff0_32 *)sub_140c86290(a1, 0x74c3e53, a2, &local_40);
    if (v2 == NULL || local_40 != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (void *)sub_140c84880(0x74c3e53);
    if (v3 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if ((uint8_t)sub_140c832e0() != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149aa4180));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_1464eb790 *)((struct class_1464eb790 *)v11))->ctor(v3, ((struct s_1404e9720_34 *)(a2)), a3);
            v12 = ((char *)(v11)) + 328;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 0x20;
            sub_140c86430(((struct s_1402af490_44 *)(v11)));
            v13 = v2->f0x4_32;
            if (v13 != v2->f0x0_32) {
                v14 = v13;
                v15 = (void *)v2->f0x8_64;
            } else {
                v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                if (v16 < 5) {
                    v17 = v13;
                    v15 = ((char *)((void *)v2)) + 16;
                } else {
                    v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                    v17 = v2->f0x4_32;
                }
                if (v17 != 0) {
                    memcpy(v15, ((void *)(v2->f0x8_64)), (uint64_t)v17 << 3);
                }
                v18 = (void *)v2->f0x8_64;
                if (((v18 == NULL) | ((uint64_t)v2 + 16 == (uint64_t)v18)) == 0) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
                v2->f0x8_64 = (uint64_t)v15;
                v2->f0x0_32 = v16;
                v14 = v2->f0x4_32;
            }
            v2->f0x4_32 = v14 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v11;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}

void sub_140a211b0(struct class_14633e6b0 *a1)
{
    uint32_t v1, v3, v6, v8, v12, v13, v16, v17, v20, v23, v24;
    struct s_140a211b0_32 *v2;
    struct s_140a211b0_33 *v4;
    void *v5, *v7, *v9, *v18, *v25;
    uint64_t v10, v11, v14, v19, v21;
    struct s_140a211b0_34 *v15;
    struct s_140a211b0_35 *v22;

    sub_140a213a0(a1);
    v1 = a1->f0x90_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0 || (v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x0_64 == 0), 1)) {
        return;
    }
    v4 = (struct s_140a211b0_33 *)sub_145112f30(v1);
    if (v4 != NULL) {
        v5 = ((char *)((void *)a1)) + 272;
        if ((uint64_t)v4 + 24 != (uint64_t)v5) {
            a1->f0x114_32 = 0;
            v6 = v4->f0x1c_32;
            if (v6 != 0) {
                v7 = (void *)v4->f0x20_64;
                sub_1418d8b20(((struct s_1409cd730_32 *)(v5)), v6);
                memcpy(((void *)(a1->f0x118_64)), v7, (uint64_t)v6 << 2);
                a1->f0x114_32 = v6;
            }
        }
    }
    v8 = a1->f0x114_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a1->f0x118_64;
    v10 = (uint64_t)v8 << 2;
    v11 = 0;
    v12 = 0;
    for (;;) {
        v13 = *(uint32_u *)(((char *)(v9)) + v11);
        v14 = (uint64_t)v13 & 0x1ffff;
        if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
            if (v15 != NULL) {
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17)) {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) {
                        v12 = v12 + (*(uint8_t *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32 + 48) == 3);
                    }
                }
            }
        }
        v11 = v11 + 4;
        if (v10 != v11) continue;
        v19 = 0;
        for (;;) {
            v20 = *(uint32_u *)(((char *)(v9)) + v19);
            v21 = (uint64_t)v20 & 0x1ffff;
            if (__builtin_expect(!!(v21 != 0x1ffff), 0)) {
                v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                if (v22 != NULL) {
                    v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                    if (((v23 >> 17) & 0x3ff) == v20 >> 22 && (v24 = v22->f0x30_32, (v23 & v24) == v24)) {
                        v25 = (void *)v22->f0x0_64;
                        if (v25 != NULL) {
                            sub_142bf1080(a1, ((struct s_140051d40_34 *)(((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32)), v12);
                        }
                    }
                }
            }
            v19 = v19 + 4;
            if (__builtin_expect(!!(v10 == v19), 1)) {
                return;
            }
        }
    }
}
