#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140307190.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014250.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019db0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140057970.h"
#include "unsorted/140070440.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14010b1d0.h"
#include "unsorted/140137420.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/140204900.h"
#include "unsorted/140229980.h"
#include "unsorted/140291a00.h"
#include "unsorted/1402e7620.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403d2730.h"
#include "unsorted/1407fe850.h"
#include "unsorted/1425c61f0.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/1432857e0.h"
#include "unsorted/1438a2e80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/1451a6750.h"
#include "unsorted/1451cae60.h"
#include "unsorted/145220e00.h"
#include "unsorted/1452dd410.h"
#include "unsorted/145503b80.h"
#include "unsorted/1456b24d0.h"
#include "unsorted/1456b24e0.h"
#include "unsorted/1456b24f0.h"
#include "unsorted/1456b2540.h"
#include "unsorted/1456b2570.h"
#include "unsorted/1456b25a0.h"
#include "unsorted/1456b25c0.h"
#include "unsorted/1456b2690.h"
#include "unsorted/1456b26c0.h"
#include "unsorted/1456b26f0.h"
#include "unsorted/1456bdf20.h"
#include "unsorted/1458bea80.h"
#include "unsorted/145953540.h"

void sub_140307190(void)
{
    sub_1451cae60();
    sub_140307760();
    sub_1403071d0();
    sub_140307320(*(uint64_u *)&g_14875b5a0);
    sub_1403071f0(*(uint8_t *)(*(uint64_u *)&g_148fdc570 + 28)); return;
}

int32_t sub_1403071d0(void)
{
    *(uint16_u *)&g_14840647e = 0;
    *(uint16_u *)&g_14840647c = 0;
    *(uint16_u *)&g_148406478 = 0;
    *(uint16_u *)&g_14840d918 = 0;
    return 0;
}

uint64_t sub_1403071f0(uint8_t a1)
{
    uint64_t rax;
    uint64_t v1, v6, v8, v11, v13;
    uint8_t v2;
    struct s_1403071f0_32 *v3;
    struct s_1403071f0_33 *v4;
    struct s_1403071f0_34 *v5;
    int64_t v7, v20;
    struct s_1403071f0_35 *v9;
    struct s_1403071f0_36 *v10;
    uint32_t v12, v14, v18, v19;
    uint16_t v15, v16, v17;

    v1 = *(uint64_u *)&g_1484d5f40;
    v2 = (v1 != 0) & a1;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_1403071f0_32 *)sub_1432857e0();
    v4 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)v3->f0xc_32 * 24 + 528);
    v5 = (struct s_1403071f0_34 *)sub_144db8000(v1);
    if ((int32_t)v4->f0x24_32 < 1) {
        return (uint64_t)v5;
    }
    v6 = 30;
    v7 = 0;
    do {
        v8 = v4->f0x28_64 + v6;
        v9 = *(ptr_u *)(v8 - 22);
        if (v9 == NULL) goto continue_b15;
        v10 = *(ptr_u *)(v8 - 30);
        if (v10 == NULL || v10->f0x30_8 != 3) goto continue_b15;
        if (__builtin_expect(!!((*(uint8_t *)v8 & 0xf) == 0), 0)) {
            v11 = *(uint64_u *)&g_1484d5f40 + 144;
            *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
        } else {
            v12 = *(uint32_u *)(*(uint64_u *)&g_1484d5f40 + 144);
            if (v12 >= *(uint32_u *)(sub_144db8000(*(uint64_u *)&g_1484d5f40) + 112)) {
                *(uint16_u *)v8 = ((uint32_t)*(uint16_u *)v8 & 0xffffffe0) | 0x10;
            } else {
                v13 = *(uint64_u *)&g_1484d5f40 + 144;
                *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
            }
        }
        if (v5->f0x62_8 != 1) goto continue_b15;
        v14 = v9->f0xac8_32;
        if ((v14 >> 12) & 1) {
            v15 = 4096;
        } else {
            v16 = *(uint16_u *)v8;
            if (((uint8_t)v16 & 0xf) == 0) {
                v17 = 0;
                v18 = v17 | (v14 & 0xffffefff);
                v9->f0xac8_16 = v18;
                goto continue_b15;
            }
            v15 = 4096;
        }
        v19 = v15 | (v14 & 0xffffefff);
        v9->f0xac8_16 = v19;
    continue_b15:
        v20 = (int32_t)v4->f0x24_32;
        v7 = v7 + 1;
        v6 = v6 + 32;
    } while (v7 < v20);
    return v20;
}

void sub_140307320(struct s_140307320_0 *a1)
{
    uint32_t v1, v5, v6, v8, v10, v11, v17, v22, v27, v28, v29, v30, v31, v32, v35, v37;
    void *v2, *v3, *v4, *v12, *v14, *v16, *v19, *v34, *v36;
    uint64_t v7, v13, v18, v21, v25, v26, v38;
    struct s_140307320_33 *v9;
    struct s_140307320_34 *v15, *v33;
    int8_t v20;
    uint128_t v23;
    struct s_140307320_32 *v24;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint8_t local_2e0[49];
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[16];

    if (__builtin_expect(!!(a1->f0x568_32 == 0), 1)) {
        return;
    }
    v1 = a1->f0x564_32;
    v2 = (void *)a1 + (int64_t)(int32_t)(v1 != 7 ? v1 + 1 : 0) * 160;
    v3 = v2 + 96;
    v4 = v2 + 120;
    v5 = *(uint32_u *)v4;
    if ((uint8_t)sub_1407ff480((uint8_t)v5, 48) != 0) {
        v6 = *(uint32_u *)(v2 + 108);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = v5;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = v5;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                if (((v10 >> 17) & 0x3ff) != v6 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) {
                    v8 = v5;
                } else {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 == NULL) {
                        v8 = v5;
                    } else {
                        v13 = (uint32_t)v7 * v9->f0x8_32;
                        *(ptr_u *)local_240 = v3;
                        *(ptr_u *)local_260 = local_240;
                        *(ptr_u *)&local_260[8] = (void *)sub_1458bea80;
                        *(ptr_u *)&local_260[16] = (void *)sub_1456bdf20;
                        *(ptr_u *)&local_260[24] = (void *)sub_145955790;
                        v14 = v12 + v13;
                        sub_1456b26f0(*(uint64_u *)(v14 + 40), *(uint16_u *)(v14 + 50), local_260);
                        v8 = *(uint32_u *)v4;
                    }
                }
            }
        }
    } else {
        v8 = v5;
    }
    if (__builtin_expect(!!(v8 == 6), 1)) {
        if ((uint8_t)sub_1456b2540() == 0) {
            return;
        }
        *(uint32_u *)local_240 = *(uint32_u *)(v2 + 104);
        *(uint64_u *)&local_240[8] = 0;
        v15 = (struct s_140307320_34 *)a1->f0x58_64;
        if (v15 != NULL) {
            v16 = (void *)a1->f0x50_64;
            v17 = (uint32_t)sub_140366350(a1->f0x48_32, v16, v15->f0xc_32);
            if (v17 != -1) {
                v18 = ((v17 & 0xf) << 5) + ((uint64_t)v16 + (uint64_t)(v17 >> 4) * 528);
                v19 = (void *)(v18 + 24);
                v20 = *(uint8_t *)(v18 + 39);
                v21 = *(uint64_u *)v19;
                *(uint64_u *)&local_240[8] = v20 != -128 ? (v21 == 0 ? v21 : (v20 > -1 ? v21 : (uint64_t)v19)) : 0;
            }
        }
        *(ptr_u *)local_280 = local_2e0;
        *(ptr_u *)&local_280[8] = (void *)sub_1426081c0;
        *(ptr_u *)&local_280[16] = (void *)sub_1456bdf20;
        *(ptr_u *)local_2e0 = v3;
        *(ptr_u *)&local_280[24] = (void *)sub_145955790;
        sub_140308240(local_240, local_280);
    } else {
        if (v8 != 5) {
            return;
        }
        if ((uint8_t)sub_1456b24e0() == 0) {
            return;
        }
        v22 = *(uint32_u *)&g_147667184;
        if (v22 != 0) {
            v23 = *(uint128_t *)&g_147666b40;
            *(uint64_u *)&local_2e0[40] = 0x1000000;
            *(uint8_t *)&local_2e0[48] = 0;
            *(uint32_u *)&local_2e0[4] = 0xffffffff;
            *(uint64_u *)&local_2e0[32] = 0xffffffffffffffff;
            local_298 = v23;
            v24 = (struct s_140307320_32 *)&g_147667190;
            v25 = 0;
            do {
                local_2e4 = 1;
                local_2e8 = 1;
                local_2ec = 1;
                local_2f0 = 0;
                v26 = sub_1451a72e0(v24);
                sub_1451a7320(v24, &local_2f0, &local_2e8, &local_2ec, &local_2e4);
                v27 = (uint32_t)sub_1456b25c0(v24->f0x340_64);
                if (__builtin_expect(!!(v27 != -1), 1)) {
                    sub_1456b2570((uint32_t)v25, (uint64_t)(v27 & 0xf) * 152 + ((uint64_t)(v27 >> 4) * 2448 + *(uint64_u *)&g_147669018) + 24);
                    v28 = v25;
                } else {
                    v28 = 0xffffffff;
                }
                v29 = local_2f0;
                v30 = local_2e8;
                *(uint32_u *)&local_2e0[12] = v26;
                v31 = local_2ec;
                *(uint32_u *)&local_2e0[16] = v29;
                *(uint32_u *)&local_2e0[20] = v30;
                v32 = local_2e4;
                *(uint32_u *)&local_2e0[24] = v31;
                *(uint32_u *)&local_2e0[28] = v32;
                *(uint32_u *)&local_2e0[8] = v25;
                *(uint32_u *)local_2e0 = v28;
                sub_1402e7620(local_240, v24, &local_298, local_2e0);
                local_2a8 = v_shuffle32x4(*(uint128_t *)((void *)v24 + 16), (uint128_t)v24->f0x44_32, 0, 1, 2, 4);
                sub_1456b24f0((uint32_t)v25, local_240, &local_2a8);
                v25 = v25 + 1;
                v24 = (void *)v24 + 976;
            } while ((v22 < 8 ? v22 : 8) != v25);
        }
        v33 = (struct s_140307320_34 *)a1->f0x58_64;
        if (v33 != NULL) {
            v34 = (void *)a1->f0x20_64;
            v35 = (uint32_t)sub_140308120(a1->f0x18_32, v34, v33->f0x0_32);
            if (v35 != -1) {
                sub_1456b24d0(*(uint32_u *)(v34 + (uint64_t)(v35 >> 4) * 6416 + (uint64_t)(v35 & 0xf) * 400 + (uint64_t)*(uint32_u *)(v2 + 232) * 48 + 32));
                v33 = (struct s_140307320_34 *)a1->f0x58_64;
                if (v33 == NULL) goto L_b29;
            }
            v36 = (void *)a1->f0x40_64;
            v37 = (uint32_t)sub_1403081b0(a1->f0x38_32, v36, v33->f0x8_32);
            if (v37 != -1) {
                v38 = (v37 & 0xf) * 48 + ((uint64_t)v36 + (uint64_t)(v37 >> 4) * 784);
                sub_1456b2690(*(uint32_u *)(v38 + 52), *(uint32_u *)(v38 + 48));
            }
        }
    L_b29:
        sub_1456b26c0();
        sub_1456b25a0();
    }
    return;
}

void sub_140307760(void)
{
    if (*(uint32_u *)&g_14908f0dc != 0) {
        if ((*(uint64_u *)&g_14908f0d0 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f0c0);
        }
    }
    if (*(uint32_u *)&g_14908f124 != 0) {
        if ((*(uint64_u *)&g_14908f118 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f108);
        }
    }
    if (*(uint32_u *)&g_14908f16c != 0) {
        if ((*(uint64_u *)&g_14908f160 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f150);
        }
    }
    if (*(uint32_u *)&g_14908f1b4 != 0) {
        if ((*(uint64_u *)&g_14908f1a8 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f198);
        }
    }
    if (*(uint32_u *)&g_14908f1fc != 0) {
        if ((*(uint64_u *)&g_14908f1f0 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f1e0);
        }
    }
    if (*(uint32_u *)&g_14908f244 != 0) {
        if ((*(uint64_u *)&g_14908f238 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f228);
        }
    }
    if (*(uint32_u *)&g_14908f28c != 0) {
        if ((*(uint64_u *)&g_14908f280 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f270);
        }
    }
    if (*(uint32_u *)&g_14908f2d4 != 0) {
        if ((*(uint64_u *)&g_14908f2c8 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f2b8);
        }
    }
    if (*(uint32_u *)&g_14908f31c != 0) {
        if ((*(uint64_u *)&g_14908f310 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f300);
        }
    }
    if (*(uint32_u *)&g_14908f364 != 0) {
        if ((*(uint64_u *)&g_14908f358 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f348);
        }
    }
    if (*(uint32_u *)&g_14908f3ac != 0) {
        if ((*(uint64_u *)&g_14908f3a0 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f390);
        }
    }
    if (*(uint32_u *)&g_14908f3f4 != 0) {
        if ((*(uint64_u *)&g_14908f3e8 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f3d8);
        }
    }
    if (*(uint32_u *)&g_14908f43c != 0) {
        if ((*(uint64_u *)&g_14908f430 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f420);
        }
    }
    if (*(uint32_u *)&g_14908f484 != 0) {
        if ((*(uint64_u *)&g_14908f478 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f468);
        }
    }
    if (*(uint32_u *)&g_14908f4cc != 0) {
        if ((*(uint64_u *)&g_14908f4c0 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f4b0);
        }
    }
    if (*(uint32_u *)&g_14908f514 != 0) {
        if ((*(uint64_u *)&g_14908f508 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f4f8);
        }
    }
    if (*(uint32_u *)&g_14908f55c != 0) {
        if ((*(uint64_u *)&g_14908f550 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f540);
        }
    }
    if (*(uint32_u *)&g_14908f5a4 != 0) {
        if ((*(uint64_u *)&g_14908f598 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f588);
        }
    }
    if (*(uint32_u *)&g_14908f5ec != 0) {
        if ((*(uint64_u *)&g_14908f5e0 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f5d0);
        }
    }
    if (*(uint32_u *)&g_14908f634 != 0) {
        if ((*(uint64_u *)&g_14908f628 & 0x3fffe0000) == 0) {
            sub_1438a3750(&g_14908f618); return;
        }
    }
    return;
}

uint64_t sub_140307bd0(struct s_140307bd0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_140307bd0_32 *v3;
    uint128_t v6, v12;
    void *v8, *v9, *v10;
    struct s_1452dd410_0 *v11;
    uint32_t local_24;

    v1 = a1->f0x284_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (__builtin_expect(!!(((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)), 1)) {
                v6 = a1->f0x290_64;
                v7 = (uint32_t)v2 * v3->f0x8_32;
                v8 = (void *)v3->f0x0_64;
                a1->f0x290_64 = v_shuffle32x4(v6 & 0x1fffff, v6 | u128(0x1fffff001fffff, 0x1fffff001fffff), 0, 5, 2, 3);
                if (v8 == NULL) {
                    v9 = (void *)a1 + 656;
                    *(uint32_u *)v9 = 0x1fffff;
                    return v7;
                }
                v10 = v8 + v7;
                if (*(uint64_u *)(v10 + 40) == 0) {
                    v9 = (void *)a1 + 656;
                    *(uint32_u *)v9 = 0x1fffff;
                    return v7;
                }
                v7 = sub_1452dd410(v10, &local_24);
                a1->f0x290_32 = (local_24 << 21) | (uint32_t)v7;
                if (*(uint16_u *)(v10 + 146) == 0xffff) {
                    return v7;
                }
                v11 = *(ptr_u *)(v10 + 128);
                if (v11 == NULL) {
                    return v7;
                }
                v7 = sub_1452dd410(v11, &local_24);
                a1->f0x294_32 = (a1->f0x294_32 & 0xffe00000) | (uint32_t)v7;
                return v7;
            }
        }
    }
    v12 = a1->f0x290_64;
    a1->f0x290_64 = v_shuffle32x4(v12 & 0x1fffff, v12 | u128(0x1fffff001fffff, 0x1fffff001fffff), 0, 5, 2, 3);
    v9 = (void *)a1 + 656;
    v7 = 0x1fffff;
    *(uint32_u *)v9 = 0x1fffff;
    return v7;
}

void sub_140307d40(void)
{
    *(uint8_t *)&g_1487bab68 = *(uint8_t *)&g_1487bab68 ^ 1;
    return;
}

void sub_140307d50(struct s_140307d50_0 *a1, struct s_140307d50_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;
    uint32_t local_4c;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 1)) {
                    v13 = v10 + 16;
                    local_48 = (uint64_t)v13;
                    v14 = (uint16_t)v12;
                    for (;;) {
                        v15 = ctz32(v14);
                        local_4c = v15;
                        if (__builtin_expect(!!(*(uint64_u *)(v13 + (v15 << 4)) == v2), 0)) {
                            v16 = v1 << 4;
                            v17 = v15 | (v9 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v5;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b12;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b12:
        sub_1451cc010(a1, v24 << 1);
    }
    return;
}

void sub_140307f60(uint32_t a1)
{
    void *v1, *v8, *v10, *v17, *v25;
    uint32_t v2, v3, v7, v15, v19, v21, v22, v23;
    uint64_t v4, v5, v6, v9, v11, v12, v13, v14, v16;
    uint128_t v18, v20;
    v256_t v24;

    v1 = *(ptr_u *)&g_1488cd7e8;
    v2 = *(uint32_u *)&g_1488cd7e0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1040;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1488cd7e8 = v5;
    *(uint32_u *)&g_1488cd7e0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1040;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 - 1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + 16 + (v9 << 6);
            v12 = *(uint64_u *)v11;
            v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = (v15 >> 7) & v7;
            v17 = (void *)(v5 + v16 * 1040);
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v7;
                    v17 = (void *)(v5 + v16 * 1040);
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v17 + v23) = (uint8_t)v15 & 0x7f;
            v24 = *(v256_u *)v11;
            v25 = v17 + (v23 << 6);
            *(v256_u *)(v25 + 48) = *(v256_u *)(v11 + 32);
            *(v256_u *)(v25 + 16) = v24;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 1040;
    } while ((uint64_t)v8 != (uint64_t)v2 * 1040 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

int32_t sub_140308120(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 6416;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + 16 + (uint64_t)v8 * 400) == a3) {
                    return v8 | (v3 << 4);
                }
                v9 = (v7 - 1) & v7;
                v7 = v9;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            v10 = 0xffffffff;
            break;
        }
        v2 = v3 + 1;
    }
    return v10;
}

int32_t sub_1403081b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 784;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + 16 + v8 * 48) == a3) {
                    return v8 | (v3 << 4);
                }
                v9 = (v7 - 1) & v7;
                v7 = v9;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            v10 = 0xffffffff;
            break;
        }
        v2 = v3 + 1;
    }
    return v10;
}

void sub_140308240(struct s_140308240_0 *a1, uint64_t a2)
{
    uint128_t xmm8;
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v16, v17, v18, v20, v23, v24, v25, v26, v27, v28, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v63, v65, v68, v69, v70,
        v104, v105, v106, v127, v137;
    uint64_t v2, v29, v30, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v61, v62, v66,
        v77, v78, v86, v102, v103, v111, v112, v114, v117, v126, v131, v134, v138, v139, v140, v141, v143,
        v145, v147, v148;
    void *v4, *v8, *v14, *v21, *v64, *v71, *v72, *v73, *v74, *v75, *v76, *v81, *v82, *v83, *v84, *v85,
        *v89, *v113, *v130, *v142, *v144;
    uint128_t v5, v9, v22, v60, v67, v92, v95, v121, v123, v124;
    bool v15, v107;
    uint8_t v19;
    v256_t v57, v58, v79, v80, v87, v88, v93, v94, v96, v97, v100, v115, v116, v118, v119, v120, v122,
        v128, v129, v132, v133, v135, v136;
    struct s_140308240_32 *v90;
    struct s_144fb0380_0 *v91;
    struct s_140308240_33 *v98;
    uint16_t v99;
    int32_t v101, v108, v109, v110, v125, v149;
    struct s_140308240_34 *v146;
    uint64_t local_1d0;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[32];
    uint8_t local_178[256];

    if (*(uint32_u *)&g_147666994 == 1) {
        return;
    }
    v1 = *(uint32_u *)&g_147666a28;
    local_1c0 = a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x0_32;
        v4 = *(ptr_u *)&g_147666a30;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = v3 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v4 + (uint64_t)v7 * 2320;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + v12 * 144) != v3) goto continue_1403082e9;
                    if ((v12 | (v7 << 4)) == -1) {
                        v2 = v1;
                        goto break_b12;
                    }
                    sub_1426081f0(v3);
                    v2 = *(uint32_u *)&g_147666a28;
                    goto break_b12;
                continue_1403082e9:
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (__builtin_expect(!!(movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0), 1)) {
                v2 = v1;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b12:
    local_1b8 = (uint64_t)a1;
    *(v256_u *)local_198 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v14 = *(ptr_u *)&g_147666a30;
        v15 = (uint32_t)v2 == 0;
        if (v15) {
            v16 = 0;
        } else {
            v17 = a1->f0x0_32;
            v18 = v2 - 1;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = (v17 >> 7) & v18;
            for (;;) {
                v21 = v14 + (uint64_t)v20 * 2320;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(v21 + 16 + v25 * 144) != v17) goto continue_1403083ad;
                        v26 = (uint32_t)v2 << 4;
                        v27 = v25 | (v20 << 4);
                        if (v27 == v26) {
                            v28 = v26;
                            v29 = v28 >> 4;
                            v30 = v28 & 0xf;
                            goto break_b73;
                        }
                        v31 = v27;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v31 >> 4) * 2320 + (v31 & 0xf)))) goto continue_14030891e;
                            v32 = v31;
                            v29 = v32 >> 4;
                            v30 = v32 & 0xf;
                            goto break_b73;
                        continue_14030891e:
                            v33 = v31 + 1;
                            v31 = v33;
                        } while (v26 != v31);
                        v34 = v26;
                        v29 = v34 >> 4;
                        v30 = v34 & 0xf;
                        goto break_b73;
                    continue_1403083ad:
                        v35 = (v24 - 1) & v24;
                        v24 = v35;
                    } while (v24 != 0);
                }
                v36 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v36 != 0) break;
                v20 = (v20 + 1) & v18;
            }
            v37 = *(uint32_u *)&g_147666a2c;
            if (v37 != (uint32_t)v2 * 1392 / 100) {
                v38 = ctz32(v36);
                v39 = (uint32_t)v2 << 4;
                v40 = (v20 << 4) | v38;
                *(uint8_t *)(v21 + v38) = v19;
                *(uint32_u *)&g_147666a2c = v37 + 1;
                if (v40 == v39) {
                    v41 = v39;
                } else {
                    v42 = v40;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v42 >> 4) * 2320 + (v42 & 0xf)))) {
                            v41 = v42;
                            goto L_b93;
                        }
                        v43 = v42 + 1;
                        v42 = v43;
                    } while (v39 != v42);
                    v41 = v39;
                }
            L_b93:
                v44 = v41 & 0xf;
                v29 = v41 >> 4;
                v45 = v44 * 144 + (v29 * 2320 + (uint64_t)v14);
                *(uint32_u *)(v45 + 16) = a1->f0x0_32;
                *(uint128_u *)(v45 + 104) = 0;
                *(uint64_u *)(v45 + 120) = 0;
                *(uint32_u *)(v45 + 152) = 0x3fffff;
                *(uint16_u *)(v45 + 156) = 0;
                *(uint128_u *)(v45 + 128) = 0;
                *(uint64_u *)(v45 + 144) = 0;
                v30 = v44;
                break;
            }
            v16 = v37;
        }
        v46 = v16 << 1;
        v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
        v48 = (v47 >> 1) | v47;
        v49 = (v48 >> 2) | v48;
        v50 = (v49 >> 4) | v49;
        v51 = (v50 >> 8) | v50;
        v52 = ((v51 >> 16) | v51) + 1;
        v53 = v52 >> 4;
        v54 = v53 * 2320;
        v55 = sub_144d9c140(16, v54);
        *(uint64_u *)&g_147666a30 = v55;
        *(uint32_u *)&g_147666a28 = (uint32_t)(v52 >> 4);
        v56 = 0;
        do {
            *(uint64_u *)(v55 + v56) = 0x8080808080808080;
            *(uint64_u *)((void *)(v55 + v56) + 8) = 0x8080808080808080;
            v56 = v56 + 2320;
        } while (v54 != v56);
        local_1b0 = (uint64_t)v14;
        if (!v15) {
            v57 = concat256_128(__clobbered_ymm8h, xmm8);
            v58 = v_eq32x8(v57, v57);
            local_1a8 = (uint64_t)(uint32_t)v2 * 2320 + (uint64_t)v14;
            v59 = __clobbered_r8;
            xmm8 = trunc128_256(v58);
            v60 = extract128_256(v58, 128);
            do {
                local_1d0 = (uint64_t)v14;
                local_1a0 = (uint64_t)v14 + 16;
                v61 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v14 + v61))) goto continue_b62;
                    v62 = local_1a0 + v61 * 144;
                    v63 = *(uint32_u *)v62;
                    v64 = (void *)((v62 + 23) & 0xfffffffffffffff0);
                    local_1c4 = ((uint64_t)v63 & 0xffffffffffffff00) | ((uint8_t)v63 & 0x7f);
                    v65 = ((uint32_t)v53 - 1) & (v63 >> 7);
                    do {
                        v66 = *(uint64_u *)&g_147666a30 + (uint64_t)v65 * 2320;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        if (v68 == 0) goto continue_b61;
                        v69 = ctz32(v68);
                        *(uint8_t *)(v66 + v69) = local_1c4;
                        v70 = *(uint32_u *)v62;
                        v71 = (void *)(v66 + v69 * 144);
                        v72 = v71 + 16;
                        *(uint32_u *)v72 = v70;
                        v73 = v71 + 104;
                        *(v256_u *)v73 = v256(0, 0, 0, 0);
                        v74 = v71 + 120;
                        *(v256_u *)v74 = v256(0, 0, 0, 0);
                        v75 = v71 + 152;
                        *(uint32_u *)v75 = 0x3fffff;
                        v76 = v71 + 156;
                        *(uint16_u *)v76 = 0;
                        if (__builtin_expect(!!((uint64_t)v72 == v62), 0)) {
                            v77 = v70;
                        } else {
                            v78 = *(uint64_u *)(v62 + 96);
                            if (v78 == 0) {
                                v77 = v70;
                            } else {
                                ((fn_t)v78)(((uint64_t)v71 + 39) & 0xfffffffffffffff0, v64, v59, u128(0x1, 0x0));
                                v79 = concat256_128(__clobbered_ymm8h, xmm8);
                                v80 = v_eq32x8(v79, v79);
                                v77 = __clobbered_rdx;
                                v59 = __clobbered_r8;
                                xmm8 = trunc128_256(v80);
                                v60 = extract128_256(v80, 128);
                            }
                            v81 = (void *)(v62 + 88);
                            *(uint64_u *)v73 = *(uint64_u *)v81;
                            *(uint64_u *)(v71 + 112) = v78;
                            v82 = (void *)(v62 + 104);
                            *(uint64_u *)v74 = *(uint64_u *)v82;
                            v83 = (void *)(v62 + 136);
                            *(uint32_u *)v75 = *(uint32_u *)v83;
                            v84 = (void *)(v62 + 112);
                            *(uint64_u *)(v71 + 128) = *(uint64_u *)v84;
                            *(uint128_u *)(v71 + 136) = *(uint128_u *)(v62 + 120);
                            v85 = (void *)(v62 + 140);
                            *(uint8_t *)v76 = *(uint8_t *)v85;
                            *(uint8_t *)(v71 + 157) = *(uint8_t *)(v62 + 141);
                            v86 = *(uint64_u *)v82;
                            if (v86 != 0) {
                                ((fn_t)v86)(v64, v77, v59, u128(0x1, 0x0));
                                v87 = concat256_128(__clobbered_ymm8h, xmm8);
                                v88 = v_eq32x8(v87, v87);
                                v77 = __clobbered_rdx;
                                v59 = __clobbered_r8;
                                xmm8 = trunc128_256(v88);
                                v60 = extract128_256(v88, 128);
                            }
                            v14 = (void *)local_1d0;
                            *(uint128_u *)v81 = 0;
                            *(uint64_u *)v82 = 0;
                            *(uint32_u *)v83 = 0x3fffff;
                            *(uint16_u *)v85 = 0;
                            *(uint64_u *)(v62 + 128) = 0;
                            *(uint128_u *)v84 = 0;
                        }
                        *(uint8_t *)(v14 + v61) = 128;
                        v89 = (void *)(v62 + 128);
                        v90 = *(ptr_u *)v89;
                        if (__builtin_expect(!!(v90 != NULL), 0)) {
                            v91 = *(ptr_u *)v90->f0x30_64;
                            if (*(uint8_t *)(v62 + 140) != 1) {
                                sub_1425c61f0(v91);
                                v92 = 0;
                                v93 = concat256_128(v92, xmm8);
                                v94 = v_eq32x8(v93, v93);
                                v59 = __clobbered_r8;
                                xmm8 = trunc128_256(v94);
                                v60 = extract128_256(v94, 128);
                                v77 = __clobbered_rdx;
                            } else if (v91 != NULL) {
                                sub_144fb0380(v91);
                                v95 = __clobbered_ymm8h;
                                v96 = concat256_128(v95, xmm8);
                                v97 = v_eq32x8(v96, v96);
                                v59 = __clobbered_r8;
                                xmm8 = trunc128_256(v97);
                                v60 = extract128_256(v97, 128);
                                v77 = __clobbered_rdx;
                            }
                            v98 = *(ptr_u *)v89;
                            *(uint64_u *)v98->f0x30_64 = 0;
                            v99 = v98->f0x28_16;
                            if (v99 != 0) {
                                v100 = *(v256_u *)local_198;
                                v77 = v98->f0x20_64;
                                v101 = (uint32_t)v99 - 1;
                                v102 = (uint32_t)v101;
                                v103 = 0;
                                for (;;) {
                                    v104 = v102 + v103;
                                    v105 = v104 >> 1;
                                    v106 = *(uint32_u *)(v77 + ((uint64_t)v105 << 2));
                                    if (v106 == 0xa6700457) break;
                                    v107 = v106 < 0xa6700457;
                                    v108 = v107 ? (uint32_t)v102 : v105 - 1;
                                    v109 = v107 ? v105 + 1 : (uint32_t)v103;
                                    if (v109 > v108) {
                                        v59 = (uint32_t)v109;
                                        v14 = (void *)local_1d0;
                                        goto L_b54;
                                    }
                                    v102 = (uint32_t)v108;
                                    v103 = (uint32_t)v109;
                                }
                                v110 = (uint16_t)(v104 >> 1);
                                v59 = (uint16_t)(v104 >> 1);
                                v111 = (uint16_t)v101;
                                if (__builtin_expect(!!(v101 > v110), 0)) {
                                    v112 = v59 + 1;
                                    v113 = (void *)(v77 + (v59 << 2) + 4);
                                    v114 = (v112 <= v111 ? v111 : v112) - v59;
                                    v115 = zext256_64(v114 - 1);
                                    v116 = xor256(v_shuffle64x4(v115, v115, 0, 0, 0, 0), v100);
                                    v117 = 0;
                                    do {
                                        v118 = v_shuffle64x4(zext256_64(v117), zext256_64(v117), 0, 0, 0, 0);
                                        v119 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v118, v256(0x7, 0x6, 0x5, 0x4)), v100), v116)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v118, v256(0x3, 0x2, 0x1, 0x0)), v100), v116)));
                                        v120 = xor256(concat256_128(v60, xmm8), v_shuffle64x4(v119, v119, 0, 2, 1, 3));
                                        v121 = ((uint128_t)v_truncsats32to16x4(extract128_256(v120, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v120));
                                        v122 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v121, v121, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=read",   v117,   v113,   trunc128_256(v122),   extract128_256(v122, 128),   &v123,   &v124);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v117,   v113,   trunc128_256(v122),   v124,   extract128_256(v122, 128),   v123);
                                        v117 = v117 + 8;
                                    } while (((v114 + 7) & 0xfffffffffffffff8) != v117);
                                }
                                v98->f0x28_16 = v101;
                                *(uint32_u *)(v77 + (v111 << 2)) = 0;
                                v14 = (void *)local_1d0;
                                v125 = (uint32_t)v98->f0x38_16 - 1;
                                if (v125 > v110) {
                                    do {
                                        v126 = v98->f0x30_64 + (v59 << 3);
                                        *(uint64_u *)v126 = *(uint64_u *)(v126 + 8);
                                        v59 = v59 + 1;
                                    } while ((uint32_t)v125 != v59);
                                    v77 = (uint32_t)v125;
                                }
                                v98->f0x38_16 = v125;
                                *(uint64_u *)(v98->f0x30_64 + ((uint64_t)(uint16_t)v125 << 3)) = 0;
                                v98 = *(ptr_u *)v89;
                            }
                        L_b54:
                            v127 = v98->f0x18_32;
                            v98->f0x18_32 = v127 - 1;
                            if (v127 == 1) {
                                VCALL(v98, 0)(v98, 1, v59, u128(0x1, 0x0));
                                v128 = concat256_128(__clobbered_ymm8h, xmm8);
                                v129 = v_eq32x8(v128, v128);
                                v59 = __clobbered_r8;
                                xmm8 = trunc128_256(v129);
                                v77 = __clobbered_rdx;
                                v60 = extract128_256(v129, 128);
                            }
                            *(uint64_u *)v89 = 0;
                        }
                        v130 = (void *)(v62 + 120);
                        v131 = *(uint64_u *)v130;
                        if (v131 != 0) {
                            sub_144d9c130(v131);
                            v132 = concat256_128(__clobbered_ymm8h, xmm8);
                            v133 = v_eq32x8(v132, v132);
                            *(uint64_u *)v130 = 0;
                            v77 = __clobbered_rdx;
                            v59 = __clobbered_r8;
                            xmm8 = trunc128_256(v133);
                            v60 = extract128_256(v133, 128);
                        }
                        v134 = *(uint64_u *)(v62 + 104);
                        if (__builtin_expect(!!(v134 != 0), 1)) {
                            ((fn_t)v134)(v64, v77, v59, u128(0x1, 0x0));
                            v135 = concat256_128(__clobbered_ymm8h, xmm8);
                            v136 = v_eq32x8(v135, v135);
                            v59 = __clobbered_r8;
                            xmm8 = trunc128_256(v136);
                            v60 = extract128_256(v136, 128);
                        }
                    continue_b61:
                        v137 = *(uint32_u *)&g_147666a28;
                        v65 = (v65 + 1) & (v137 - 1);
                    } while ((uint16_t)v68 == 0);
                    v53 = v137;
                continue_b62:
                    v61 = v61 + 1;
                } while (v61 != 16);
                v14 = v14 + 2320;
            } while ((uint64_t)v14 != local_1a8);
        }
        v138 = local_1b0;
        a1 = (struct s_140308240_0 *)local_1b8;
        if (v138 == 0) {
            v2 = (uint32_t)v53;
        } else {
            sub_144d9c130(v138);
            v2 = *(uint32_u *)&g_147666a28;
        }
    }
break_b73:
    v139 = a1->f0x8_64;
    v140 = ((uint32_t)(v30 * 9) << 4) + ((uint64_t)v14 + v29 * 2320);
    if (v139 != 0) {
        sub_144e4cc20(local_178, "%s/studiocache/%s/%d", "T:\\", v139, a1->f0x0_32);
        v141 = strlen(local_178);
        v142 = (void *)sub_144f97130((uint32_t)(v141 + 1));
        *(ptr_u *)(v140 + 136) = v142;
        if (v142 != NULL) {
            v143 = (uint32_t)v141;
            memcpy(v142, local_178, v143);
            *(uint8_t *)(v142 + v143) = 0;
        }
        *(uint8_t *)(v140 + 157) = 1;
    }
    v144 = (void *)(v140 + 120);
    v145 = *(uint64_u *)v144;
    if (v145 != 0) {
        ((fn_t)v145)((v140 + 39) & 0xfffffffffffffff0);
    }
    v146 = (struct s_140308240_34 *)local_1c0;
    v147 = v146->f0x0_64;
    if (!(v147 == 0)) {
        ((fn_t)v146->f0x10_64)((v140 + 39) & 0xfffffffffffffff0, v147);
        *(uint64_u *)(v140 + 104) = v146->f0x8_64;
        *(uint64_u *)(v140 + 112) = v146->f0x10_64;
        *(uint64_u *)v144 = v146->f0x18_64;
    } else {
        v148 = v146->f0x8_64;
        if (v148 == 0) {
            *(uint128_u *)(v140 + 104) = 0;
        } else {
            *(uint64_u *)((v140 + 39) & 0xfffffffffffffff0) = v148;
            *(ptr_u *)(v140 + 104) = (void *)sub_1403d2910;
            *(ptr_u *)(v140 + 112) = (void *)sub_145220e00;
        }
        *(uint64_u *)v144 = 0;
    }
    v149 = *(uint32_u *)&g_147666990;
    *(uint32_u *)&g_147666990 = v149 == 0 ? 0 : v149 - 1;
    *(uint32_u *)&g_147666994 = *(uint32_u *)&g_147666994 + 1;
    *(uint32_u *)(g_147666988 + ((int64_t)v149 << 2)) = a1->f0x0_32;
    return;
}
