#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140626740.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095a0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1120.h"
#include "unsorted/1400f9c40.h"
#include "unsorted/14012d480.h"
#include "unsorted/14013d990.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140264ac0.h"
#include "unsorted/140315760.h"
#include "unsorted/140315990.h"
#include "unsorted/14031ff90.h"
#include "unsorted/1403dbcc0.h"
#include "unsorted/14044d3a0.h"
#include "unsorted/1404f6d30.h"
#include "unsorted/1404f6e60.h"
#include "unsorted/140531240.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1407f5140.h"
#include "unsorted/14089a6e0.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/140a61c70.h"
#include "unsorted/140ae9890.h"
#include "unsorted/140ae9bb0.h"
#include "unsorted/140c90b30.h"
#include "unsorted/140c90ca0.h"
#include "unsorted/140ee35e0.h"
#include "unsorted/140f24540.h"
#include "unsorted/140f24870.h"
#include "unsorted/1410a6630.h"
#include "unsorted/1413a8ce0.h"
#include "unsorted/141516110.h"
#include "unsorted/1417b34a0.h"
#include "unsorted/1420c0240.h"
#include "unsorted/142dc90c0.h"
#include "unsorted/1442b85f0.h"
#include "unsorted/1442ba030.h"
#include "unsorted/1442ba180.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58980.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e71070.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144eda820.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f47310.h"
#include "unsorted/144f566d0.h"
#include "unsorted/144fdddd0.h"
#include "unsorted/144fddde0.h"
#include "unsorted/145097680.h"
#include "unsorted/1450a1260.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1451540e0.h"
#include "unsorted/1451e0ce0.h"
#include "unsorted/145269790.h"
#include "unsorted/145272f60.h"
#include "unsorted/1452b3770.h"
#include "unsorted/1452d9960.h"
#include "unsorted/1452dd750.h"
#include "unsorted/14534ad10.h"
#include "unsorted/14534ad60.h"
#include "unsorted/14534af80.h"
#include "unsorted/1454198d0.h"
#include "unsorted/1455db8cc.h"

void sub_140626740(struct s_140626740_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_140626740_32 *v4;
    struct s_140626740_33 *v5;

    if (a1->f0x17b0_16 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x17a8_64 + (v1 << 3));
            VCALL(v2, 11)(v2);
            v1 = v1 + 1;
        } while (v1 < a1->f0x17b0_16);
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = (struct s_140626740_32 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v3)) + 156));
    if (v4 != NULL) {
        v5 = (struct s_140626740_33 *)v4->f0x1eb0_64;
        if (v5 != NULL) {
            v5->f0x48a_16 = 0;
        }
    }
    sub_140626aa0(a1, ((struct s_1400016d0_33 *)(v3)), v4, 0); return;
}

void class_1465cf0a0::vf11()
{
    struct s_1406267c0_32 *v1;
    struct s_1406267c0_33 *v2;
    struct s_1406267c0_34 *v3;

    v1 = (struct s_1406267c0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1406267c0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1406267c0_34 *)v2->f0x1eb0_64;
    if (v3 != NULL && (v3->f0x48b_8 != 0 || v3->f0x48a_8 == 1)) {
        sub_1404f6e60(this, v1, ((struct s_1404f6e60_2 *)(v3))); return;
    }
    return;
}

void class_1465cf120::vf11()
{
    struct s_140626830_32 *v1;
    struct s_140626830_33 *v2;
    struct s_140626830_34 *v3;

    v1 = (struct s_140626830_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140626830_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_140626830_34 *)v2->f0x1eb0_64;
    if (v3 != NULL) {
        if (v3->f0x48a_8 == 1) {
            sub_140f24540(this, v1, ((struct s_1404ea0d0_0 *)(v3)), this->f0xce_8);
            sub_140f24870(this, ((struct s_14031ff90_0 *)(v3)), this->f0xcd_8, 1);
            this->f0xcd_8 = 0;
        }
        this->f0xce_8 = 0;
    }
    return;
}

void class_1465cedc0::vf11()
{
    struct s_1406268c0_32 *v1, *v13, *v19;
    uint32_t v2, v6, v15, v21;
    struct s_1406268c0_34 *v3;
    void *v4, *v7, *v16, *v22, *v24;
    struct s_1406268c0_35 *v5, *v14, *v20;
    uint64_t v8, v12, v17, v23;
    struct s_1406268c0_36 *v9;
    uint8_t v10, v11;
    struct s_1406268c0_37 *v18;

    v1 = (struct s_1406268c0_32 *)this->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(v1))))) + 156);
    v3 = (struct s_1406268c0_34 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        this->f0x21_8 = 0;
        return;
    }
    v4 = (void *)v3->f0x1eb0_64;
    if (v4 == NULL) {
        this->f0x21_8 = 0;
        return;
    }
    if (((v1 != NULL) & *(uint8_t *)(((char *)(v4)) + 1162)) != 1) {
        this->f0x21_8 = 0;
        return;
    }
    v5 = (struct s_1406268c0_35 *)v1->f0x20_64;
    for (;;) {
        v6 = v5->f0xc_32;
        if (v6 == 0) goto continue_b10;
        v7 = (void *)v5->f0x10_64;
        v8 = 0;
        do {
            v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            if (v9 == NULL) goto continue_b9;
            if ((uint8_t)VCALL(v9, 0)(v9, 0xa5b002e8)   == 0) goto continue_b9;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v4)) + 1164) != 0 || (*(uint8_t *)(((char *)(v4)) + 1165) & 1) != 0), 0)) {
                if (this->f0x21_8 != 1) goto break_b18;
                v10 = 0;
            } else {
                v11 = *(uint8_t *)(((char *)(v4)) + 1166);
                if (__builtin_expect(!!(this->f0x21_8 == 0), 1)) {
                    if (v11 != 0) goto break_b18;
                    goto L_140626995;
                }
                v10 = v11 ^ 1;
            }
            v12 = sub_140627cb0(((struct s_140627cb0_0 *)(v9)));
            if (v10 == 0 && (uint8_t)v12 == 0) goto break_b18;
            if ((uint8_t)v12 == 0) {
            L_140626995:
                if (__builtin_expect(!!((uint8_t)sub_140627cb0(((struct s_140627cb0_0 *)(v9))) == 0), 1)) {
                    sub_1406280e0(((struct s_140627cb0_0 *)(v9)));
                    goto break_b18;
                }
            }
            sub_1406282b0(((struct s_140627cb0_0 *)(v9)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            goto break_b18;
        continue_b9:
            v8 = v8 + 8;
        } while ((uint64_t)v6 << 3 != v8);
    continue_b10:
        v5 = (struct s_1406268c0_35 *)v5->f0x28_64;
        if (v5 == NULL) break;
    }
break_b18:
    v13 = (struct s_1406268c0_32 *)this->f0x10_64;
    if (v13 == NULL) {
        this->f0x21_8 = 0;
        return;
    }
    v14 = (struct s_1406268c0_35 *)v13->f0x20_64;
    for (;;) {
        v15 = v14->f0xc_32;
        if (v15 == 0) goto continue_b25;
        v16 = (void *)v14->f0x10_64;
        v17 = 0;
        do {
            v18 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v16)) + v17)));
            if (v18 == NULL) goto continue_b24;
            if ((uint8_t)VCALL(v18, 0)(v18, 0x2a1cfd65)   != 0) {
                sub_140628070(((struct class_1465cec30 *)(v18)));
                goto break_b28;
            }
        continue_b24:
            v17 = v17 + 8;
        } while ((uint64_t)v15 << 3 != v17);
    continue_b25:
        v14 = (struct s_1406268c0_35 *)v14->f0x28_64;
        if (v14 == NULL) break;
    }
break_b28:
    v19 = (struct s_1406268c0_32 *)this->f0x10_64;
    if (v19 == NULL) {
        this->f0x21_8 = 0;
        return;
    }
    v20 = (struct s_1406268c0_35 *)v19->f0x20_64;
    do {
        v21 = v20->f0xc_32;
        if (v21 == 0) goto continue_b35;
        v22 = (void *)v20->f0x10_64;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(((char *)(v22)) + v23);
            if (v24 != NULL) {
                if ((uint8_t)VCALL(v24, 0)(v24, 0x89ac6d90)   != 0) {
                    this->f0x21_8 = 0;
                    return;
                }
            }
            v23 = v23 + 8;
        } while ((uint64_t)v21 << 3 != v23);
    continue_b35:
        v20 = (struct s_1406268c0_35 *)v20->f0x28_64;
    } while (v20 != NULL);
    this->f0x21_8 = 0;
    return;
}

void sub_140626aa0(void *a1, struct s_140626aa0_1 *a2, struct s_140626aa0_2 *a3, uint64_t a4)
{
    struct s_140626aa0_32 *v1;
    uint64_t v2, v6, v9, v12, v16;
    struct s_140626aa0_1 *v3, *v10, *v15, *v19, *v20, *v21, *v22;
    uint8_t v4, v5, v7, v13, v17, v23;
    uint32_t v8, v11, v14;
    struct s_140626aa0_33 *v18;
    struct s_140627ca0_0 *v24;
    uint64_t local_60;
    uint128_t local_58;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return;
    }
    v1 = (struct s_140626aa0_32 *)a3->f0x6e68_64;
    if (v1 == NULL) {
        return;
    }
    local_60 = (uint64_t)a1;
    sub_1406272d0(a2->f0x9c_32);
    local_58 = 0;
    sub_14534ae00(a2, ((struct s_140007b80_0 *)(&local_58)));
    sub_140626f10(a2->f0x9c_32);
    v2 = sub_140627050(a2, ((struct s_140627050_1 *)(&local_58)));
    v3 = (struct s_140626aa0_1 *)a3->f0x1eb0_64;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = sub_140627870(a2);
        v7 = v6;
        v4 = (uint8_t)sub_1406271e0(a2);
        v5 = (uint8_t)sub_140627580(a2);
        sub_140626f90(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)a4 == 0), 1)) {
                v8 = v1->f0x44_32;
                a2 = (struct s_140626aa0_1 *)v1->f0x48_64;
                v9 = sub_140315760(v8, a2, 0xe68a4a98);
                v7 = 1;
                if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
                    if ((uint8_t)sub_1409c4860(v8, a2, 0xe68a4a98) == 0) goto L_b41;
                }
                v10 = v3;
                goto L_b12;
            }
        L_b41:
            sub_140315990(v1, 0xe68a4a98, 0);
            if (v3 != NULL) {
                v3->f0x470_32 = 0;
                v10 = NULL;
                v7 = 1;
                goto L_b12;
            }
            v3 = NULL;
            v7 = 1;
            v10 = v3;
            goto L_b12;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140315760(v1->f0x44_32, ((void *)(v1->f0x48_64)), 0xe68a4a98) != 0), 0)) {
        sub_14089ac80(v1, 0xe68a4a98);
        if (v3 == NULL) {
            v7 = 0;
            v10 = v3;
            goto L_b12;
        }
        sub_140626fe0(((struct s_140626fe0_0 *)(v3)));
        v3->f0x470_32 = 1;
    } else {
        if (v3 == NULL) {
            v7 = 0;
            v10 = v3;
            goto L_b12;
        }
        sub_140626fe0(((struct s_140626fe0_0 *)(v3)));
    }
    v10 = (struct s_140626aa0_1 *)(uint64_t)(uint32_t)a4;
    v7 = 0;
L_b12:
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v11 = v1->f0x44_32;
        v10 = (struct s_140626aa0_1 *)v1->f0x48_64;
        v12 = sub_140315760(v11, v10, 0xe2e72487);
        v13 = 1;
        if ((uint8_t)v12 == 0) {
            if ((uint8_t)sub_1409c4860(v11, v10, 0xe2e72487) == 0) {
                sub_140315990(v1, 0xe2e72487, 0);
                if (v3 != NULL) {
                    v3->f0x474_32 = 0;
                }
            }
        }
    } else if ((uint8_t)sub_140315760(v1->f0x44_32, ((void *)(v1->f0x48_64)), 0xe2e72487) != 0) {
        sub_14089ac80(v1, 0xe2e72487);
        if (v3 == NULL) {
            v13 = 0;
        } else {
            sub_140626ec0(((struct s_140626ec0_0 *)(v3)));
            v3->f0x474_32 = 1;
            v13 = 0;
        }
    } else if (v3 == NULL) {
        v13 = 0;
    } else {
        sub_140626ec0(((struct s_140626ec0_0 *)(v3)));
        v13 = 0;
    }
    if (v5 != 0) {
        v14 = v1->f0x44_32;
        v15 = (struct s_140626aa0_1 *)v1->f0x48_64;
        v16 = sub_140315760(v14, v15, 0x759b8fb3);
        v17 = 1;
        if ((uint8_t)v16 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1409c4860(v14, v15, 0x759b8fb3) != 0), 1)) {
                v18 = (struct s_140626aa0_33 *)local_60;
            } else {
                sub_140315990(v1, 0x759b8fb3, 0);
                v18 = (struct s_140626aa0_33 *)local_60;
                if (v3 != NULL) {
                    v3->f0x478_32 = 0;
                }
            }
        } else {
            v18 = (struct s_140626aa0_33 *)local_60;
        }
    } else if ((uint8_t)sub_140315760(v1->f0x44_32, ((void *)(v1->f0x48_64)), 0x759b8fb3) != 0) {
        sub_14089ac80(v1, 0x759b8fb3);
        v19 = (struct s_140626aa0_1 *)a3->f0x1eb0_64;
        v18 = (struct s_140626aa0_33 *)local_60;
        if (v19 == NULL) {
            v17 = 0;
        } else {
            sub_140626ee0(v19, 0x12110fe4);
            v19->f0x478_32 = 1;
            v17 = 0;
        }
    } else {
        v20 = (struct s_140626aa0_1 *)a3->f0x1eb0_64;
        v18 = (struct s_140626aa0_33 *)local_60;
        if (v20 == NULL) {
            v17 = 0;
        } else {
            sub_140626ee0(v20, 0x12110fe4);
            v17 = 0;
        }
    }
    if ((uint8_t)sub_140315760(v1->f0x44_32, ((void *)(v1->f0x48_64)), 0xe257dec2) != 0) {
        sub_14089ac80(v1, 0xe257dec2);
        v21 = (struct s_140626aa0_1 *)a3->f0x1eb0_64;
        if (v21 != NULL) {
            sub_140626ee0(v21, 0xc9b4499c);
            v21->f0x47c_32 = 1;
        }
    } else {
        v22 = (struct s_140626aa0_1 *)a3->f0x1eb0_64;
        if (v22 != NULL) {
            sub_140626ee0(v22, 0xc9b4499c);
        }
    }
    v23 = v7 | (v13 | v17);
    if (__builtin_expect(!!(v23 == 0 && v18->f0x17c2_8 != 0), 0)) {
        v24 = (struct s_140627ca0_0 *)v18->f0x17b8_64;
        if (v24 != NULL) {
            sub_140627ca0(v24);
        }
    }
    v18->f0x17c2_8 = v23;
    return;
}

void sub_140626ec0(struct s_140626ec0_0 *a1)
{
    a1->f0x108_64 = 0x407ce5ef407ce5ef;
    a1->f0x110_32 = 0;
    return;
}

void sub_140626ee0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != 0xc9b4499c), 0)) {
        if (a2 != 0x12110fe4) {
            return;
        }
        *(uint8_t *)(((char *)(a1)) + 1152) = 0;
        v1 = 1153;
    } else {
        *(uint8_t *)(((char *)(a1)) + 1154) = 0;
        v1 = 1155;
    }
    *(uint8_t *)(((char *)(a1)) + v1) = 0;
    return;
}

void sub_140626f10(uint32_t a1)
{
    struct s_1450a1410_0 *v1;

    if (sub_144e58980(a1) == 0) {
        v1 = (struct s_1450a1410_0 *)sub_144d9f7c0(a1);
        if ((uint8_t)sub_140626f60(a1) == 0) {
            if ((uint8_t)sub_1454198d0(v1) == 0) {
                sub_1450a1410(v1); return;
            }
        }
    }
    return;
}

int8_t sub_140626f60(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_1450bd950(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (*(uint8_t *)(v1 + 1656) != 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 17) & 1;
    }
    return v2;
}

void sub_140626f90(uint32_t a1)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;

    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
        if ((uint8_t)sub_14044d3a0(v2, 0x9f117fea) != 0) {
            sub_140066b50(v2, 0x9f117fea); return;
        }
    }
    return;
}

void sub_140626fe0(struct s_140626fe0_0 *a1)
{
    uint32_t v1;

    a1->f0x48c_16 = 0;
    a1->f0x48e_8 = 0;
    a1->f0x464_32 = a1->f0x460_32;
    v1 = a1->f0xe0_32;
    a1->f0xdc_32 = a1->f0xd8_32;
    a1->f0xe4_32 = v1;
    a1->f0xf0_64 = a1->f0xe8_64;
    a1->f0xfc_64 = 0x407ce5ef407ce5ef;
    a1->f0x104_32 = 0;
    a1->f0x3d8_32 = 0xbf800000;
    return;
}

int32_t sub_140627050(struct s_140627050_0 *a1, struct s_140627050_1 *a2)
{
    uint32_t v1;
    struct s_140627050_32 *v2;
    uint64_t v3, v4, v6, v7, v8;
    struct s_140066b50_0 *v5;
    struct s_140627050_33 *v9;
    struct s_140627050_37 *v10;
    struct s_140627050_35 *v11;
    struct s_140627050_36 *v12;
    void *v13;
    uint8_t local_31;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e71070(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_140627050_32 *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x17c0_8 != 1) {
        return 0;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
        v6 = sub_140066b50(v5, 0xd3df3a81);
        v7 = sub_14044d3a0(v5, 0xd3df3a81);
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            v4 = 0xd3df3a81;
        } else {
            if (__builtin_expect(!!(((uint8_t)v7 | ((uint8_t)sub_140066b50(v5, 0x810f5e15) ^ 1)) != 0), 1)) {
                v4 = 0x810f5e15;
                goto L_b6;
            }
            v4 = 0x810f5e15;
        }
        if ((uint8_t)sub_1406274b0(a1->f0x9c_32) == 0) {
            return 0;
        }
    }
L_b6:
    local_31 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14534ad60(a1, &local_31) != 0), 0)) {
        if (local_31 != 1) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v8 = sub_1406283a0(a1, a2);
        return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
    }
    v9 = (struct s_140627050_33 *)a2->f0x0_64;
    if (__builtin_expect(!!(v9 == NULL || *(int8_t *)(v9->f0x10_64 + 849) < 0), 0)) {
        v10 = (struct s_140627050_37 *)a2->f0x8_64;
        if (v10 == NULL) {
            return 0;
        }
        if (*(int8_t *)(v10->f0x10_64 + 849) <= -1) {
            return 0;
        }
    }
    v11 = (struct s_140627050_35 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_140627050_36 *)v11->f0x1eb0_64;
    if (v12 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452dd750(v12->f0xd8_32) != 0) {
        if ((uint8_t)sub_140627c50(a1) == 0) {
            return 0;
        }
    }
    v13 = (void *)v12->f0x78_64;
    if (v13 != NULL) {
        if ((uint8_t)sub_145272f60(((char *)(v13)) + 24, 0, 8) != 0) {
            return 0;
        }
        v4 = 0;
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

int32_t sub_1406271e0(struct s_1406271e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140066b50_0 *v3;
    struct s_1406271e0_32 *v4;
    struct s_1406271e0_33 *v5;
    uint8_t local_31[1];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    if ((uint8_t)sub_14534ad60(a1, local_31) == 0) {
        if ((uint8_t)sub_140627a90(a1) == 0) {
            return 0;
        }
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14534ad10(v1) == 0) {
        return 0;
    }
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
        if ((uint8_t)sub_14044d3a0(v3, 0xf617d5c8) != 0) {
            if ((uint8_t)sub_140066b50(v3, 0xf617d5c8) != 0) {
                return 0;
            }
        }
    }
    v4 = (struct s_1406271e0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1406271e0_33 *)v4->f0x1eb0_64;
    if (v5 == NULL || v5->f0x4a6_8 != 0) {
        return 0;
    }
    local_30 = 0;
    local_20 = 0;
    local_28 = 0;
    sub_14534af80(((struct s_14031ff90_0 *)(v5)), 2, 1, &local_20, ((uint64_t)(&local_28)), ((uint64_t)(&local_30)));
    if ((local_28 | local_20) != 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_1406272d0(uint32_t a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    struct s_14004d4a0_0 *v2;
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20;
    uint8_t local_1f;
    uint8_t local_1e;
    uint8_t local_1d;
    uint8_t local_1c;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    if (__builtin_expect(!!((uint8_t)sub_1406274b0(a1) == 0), 1)) {
        return;
    }
    v1 = sub_144e6ea40(a1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v1)));
    if (__builtin_expect(!!((uint8_t)sub_1406274e0(a1) == 0), 0)) {
        if ((uint8_t)sub_140627530(a1) != 0) {
            local_1d = 0;
            sub_140264ac0(v2, 0xa4069dcd, &local_1d, 1);
            local_1e = 0;
            sub_140264ac0(v2, 0x9f117fea, &local_1e, 1);
            local_22 = 0;
            if ((uint8_t)sub_14004d4a0(v2, 0xd3df3a81, &local_22) != 0) {
                if ((local_22 & 1) == 0) {
                    local_22 = 0;
                    if ((uint8_t)sub_14004d4a0(v2, 0xc0a6302c, &local_22) != 0 && (local_22 & 1) != 0) {
                        local_21 = 1;
                        sub_140264ac0(v2, 0xc0a6302c, &local_21, 1);
                    }
                    local_22 = 0;
                    if ((uint8_t)sub_14004d4a0(v2, 0xf617d5c8, &local_22) == 0) goto L_b6;
                    if ((local_22 & 1) == 0) goto L_b6;
                    local_1f = 1;
                    v3 = 0xf617d5c8;
                    v4 = (uint64_t)&local_1f;
                    sub_140264ac0(v2, v3, ((void *)(v4)), 1);
                    goto L_b6;
                }
            }
            local_21 = 1;
            sub_140264ac0(v2, 0xc0a6302c, &local_21, 1);
            local_1f = 1;
            v5 = 0xf617d5c8;
            v6 = (uint64_t)&local_1f;
            sub_140264ac0(v2, v5, ((void *)(v6)), 1);
        }
    } else {
        local_19 = 0;
        sub_140264ac0(v2, 0xc0a6302c, &local_19, 1);
        local_1a = 0;
        sub_140264ac0(v2, 0xf617d5c8, &local_1a, 1);
        local_1b = 0;
        sub_140264ac0(v2, 0xa4069dcd, &local_1b, 1);
        local_1c = 0;
        v7 = 0x9f117fea;
        v8 = (uint64_t)&local_1c;
        sub_140264ac0(v2, v7, ((void *)(v8)), 1);
    }
L_b6:
    local_20 = 0;
    sub_140264ac0(v2, 0xd3df3a81, &local_20, 1);
    return;
}

int32_t sub_1406274b0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1406274e0(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140627530(a1);
}

int8_t sub_1406274e0(uint32_t a1)
{
    struct s_1406274e0_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_1406274e0_32 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x17c3_8 == 0), 1)) {
        v2 = sub_144ef6280(a1);
        if (v2 != 0) {
            v3 = 1;
            if (__builtin_expect(!!((*(uint8_t *)(v2 + 77) & 0x20) != 0 || (*(uint8_t *)(v2 + 217) & 0x20) != 0), 1)) {
                return v3;
            }
        }
        v3 = 0;
    } else {
        v3 = 1;
    }
    return v3;
}

int32_t sub_140627530(uint32_t a1)
{
    struct s_140627530_32 *v1;
    struct s_140627530_33 *v2;
    uint32_t v3;

    v1 = (struct s_140627530_32 *)sub_144eda820(a1);
    v2 = (struct s_140627530_33 *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v3 = 0;
    } else if (v2 == NULL || (v1->f0x10_32 & 0x40000000) == 0) {
        v3 = 0;
    } else {
        v3 = v2->f0x17c8_32 == 0xee3b2d31;
    }
    return v3;
}

int8_t sub_140627580(struct s_140627580_0 *a1)
{
    uint64_t v1, v13;
    struct s_140066b50_0 *v2;
    struct s_140627580_32 *v3;
    struct s_140627580_33 *v4;
    void *v5, *v9, *v17;
    uint32_t v6, v7, v8, v10, v11, v12, v15, v16, v19, v20, v21, v22, v24, v25;
    uint8_t v14;
    uint128_t v18;
    bool v23;

    if (__builtin_expect(!!((uint8_t)sub_140627760(a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
        if (__builtin_expect(!!((uint8_t)sub_14044d3a0(v2, 0xa4069dcd) != 0), 0)) {
            if ((uint8_t)sub_140066b50(v2, 0xa4069dcd) != 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_140627580_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140627580_33 *)v3->f0x1eb0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x4f8_64;
    v6 = v4->f0x4f0_32 - 1;
    v7 = 0x774b77;
    for (;;) {
        v8 = v7 & v6;
        v9 = ((char *)(v5)) + (uint64_t)v8 * 400;
        v10 = movemask8x16(v_eq8x16(*(uint128_u *)v9, u128(0x1818181818181818, 0x1818181818181818)));
        if (v10 == 0) goto continue_140627716;
        v11 = (uint16_t)v10;
        do {
            v12 = ctz32(v11);
            if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v12 * 24) != 0x12110fe4) goto continue_14062770b;
            v13 = ((v8 << 4) | v12) >> 4;
            v14 = 1;
            if (*(uint64_u *)(((char *)(v5)) + v13 * 400 + (uint64_t)(v12 & 0xf) * 24 + 24) != 0) {
                return v14;
            }
            v15 = 0x774b77;
            for (;;) {
                v16 = v15 & v6;
                v17 = ((char *)(v5)) + (uint64_t)v16 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, u128(0x1818181818181818, 0x1818181818181818)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v17)) + 16 + (uint64_t)v21 * 24) == 0x12110fe4) {
                            v22 = v21 | (v16 << 4);
                            v23 = v22 == -1;
                            if (*(uint64_u *)((v23 ? 0 : (v23 ? 0 : (uint64_t)v5 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 16) + 8) + 8) != 0) {
                                return v14;
                            }
                            return 0;
                        }
                        v24 = (v20 - 1) & v20;
                        v20 = v24;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                    v22 = 0xffffffff;
                    break;
                }
                v15 = v16 + 1;
            }
            v23 = v22 == -1;
            if (*(uint64_u *)((v23 ? 0 : (v23 ? 0 : (uint64_t)v5 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v22 & 0xf) * 24 + 16) + 8) + 8) != 0) {
                return v14;
            }
            return 0;
        continue_14062770b:
            v25 = (v11 - 1) & v11;
            v11 = v25;
        } while (v11 != 0);
    continue_140627716:
        v7 = v8 + 1;
    }
}

int32_t sub_140627760(uint32_t a1)
{
    struct s_140627760_32 *v1;
    struct s_140627760_33 *v2;
    void *v3, *v7, *v13, *v14;
    uint32_t v4, v5, v6, v8, v9, v10, v15, v16;
    struct s_140627760_34 *v11;
    struct s_140627760_35 *v12;

    v1 = (struct s_140627760_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140627760_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x4f8_64;
    v4 = v2->f0x4f0_32 - 1;
    v5 = 0x774b77;
    for (;;) {
        v6 = v5 & v4;
        v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
        v8 = movemask8x16(v_eq8x16(*(uint128_u *)v7, u128(0x1818181818181818, 0x1818181818181818)));
        if (v8 == 0) goto continue_140627836;
        v9 = (uint16_t)v8;
        do {
            v10 = ctz32(v9);
            if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v10 * 24) != 0x12110fe4) goto continue_14062782f;
            v11 = ((struct s_14012f060_32 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(((v6 << 4) | v10) >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24 + 24)));
            v12 = (struct s_140627760_35 *)sub_1452b3770(v2, 0, 1, 1);
            if (__builtin_expect(!!(((v12 == NULL) | (v11 == NULL)) != 0), 1)) {
                return 0;
            }
            if ((v12->f0x38_8 & 0x10) == 0) {
                return 0;
            }
            v13 = (void *)v11->f0x140_64;
            if (v13 == NULL) {
                return 0;
            }
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) {
                return 0;
            }
            v15 = *(uint32_u *)v14;
            if (v15 == 0xbd161153 || v15 == 0xcace4d4f || v15 == 0xd4b8be1e) {
                return 1;
            }
            return 0;
        continue_14062782f:
            v16 = (v9 - 1) & v9;
            v9 = v16;
        } while (v9 != 0);
    continue_140627836:
        v5 = v6 + 1;
    }
}

int8_t sub_140627870(struct s_140627870_0 *a1)
{
    uint32_t v1, v6, v10, v12, v15, v16;
    uint64_t v2, v13, v14, v17;
    struct s_140066b50_0 *v3;
    struct s_140627870_33 *v4;
    struct s_140627870_34 *v5;
    void *v7, *v9, *v11;
    struct s_140627870_37 *v8;
    uint8_t local_41[1];
    uint8_t local_40[8];
    uint8_t local_38[16];
    uint64_t local_20;

    if ((uint8_t)sub_14534ad60(a1, local_41) == 0) {
        if ((uint8_t)sub_140627a90(a1) == 0) {
            return 0;
        }
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14534ad10(v1) == 0) {
        return 0;
    }
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
        if (__builtin_expect(!!((uint8_t)sub_14044d3a0(v3, 0xc0a6302c) != 0), 0)) {
            if ((uint8_t)sub_140066b50(v3, 0xc0a6302c) != 0) {
                return 0;
            }
        }
    }
    v4 = (struct s_140627870_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140627870_34 *)v4->f0x1eb0_64;
    if (v5 == NULL) {
        return 0;
    }
    *(uint32_u *)local_38 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_38 = 0;
    }
    v6 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1452d9960(v6, 6, local_38) != 0), 0)) {
        v7 = (void *)sub_144f3a1d0(v6);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = (struct s_140627870_37 *)sub_144f3a100(v7, 0, 0);
            if (v8 != NULL) {
                v9 = (void *)v8->f0x28_64;
                if (v9 != NULL) {
                    if (*(uint32_u *)(((char *)(v9)) + 4) == 8) {
                        v10 = *(uint32_u *)&g_149fefaf8;
                        *(uint32_u *)local_40 = 0x60f4436d;
                        if (v10 != 0) {
                            v11 = *(ptr_u *)&g_149fefb00;
                            v12 = v10 - 1;
                            v13 = v12 & 0x60f4436d;
                            for (;;) {
                                v14 = v13 << 3;
                                v15 = *(uint32_u *)(((char *)(v11)) + v14);
                                if (v15 == 0) break;
                                if (v15 != 0x60f4436d) goto continue_140627a19;
                                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), local_40);
                                v16 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                                if ((int32_t)v16 < 0) break;
                                if (__builtin_expect(!!((*(uint32_u *)(((char *)(v9)) + ((uint64_t)(v16 >> 5) << 2) + 24) >> (v16 & 0x1f)) & 1), 0)) {
                                    return 1;
                                }
                                break;
                            continue_140627a19:
                                v13 = (uint32_t)((v14 + 8) >> 3) & v12;
                            }
                        }
                    }
                }
            }
        }
        if (__builtin_expect(!!(v5->f0x4a8_8 != 1), 0)) {
            return 0;
        }
    }
    local_20 = 0;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)local_40 = 0;
    sub_14534af80(((struct s_14031ff90_0 *)(v5)), 1, 1, local_38, ((uint64_t)(local_40)), ((uint64_t)(&local_20)));
    v17 = *(uint64_u *)local_40 | *(uint64_u *)local_38;
    return v17 != 0;
}

int8_t sub_140627a90(struct s_140627a90_0 *a1)
{
    uint8_t v1;
    uint32_t local_2c;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_14534ae00(a1, ((struct s_140007b80_0 *)(local_28)));
    if (__builtin_expect(!!((uint8_t)sub_140627b70(a1, ((struct s_140627b70_1 *)(*(uint64_u *)local_28))) == 0), 0)) {
        v1 = 0;
    } else {
        sub_140627af0(&local_2c, a1->f0x9c_32, 1);
        v1 = local_2c != 0;
    }
    return v1;
}

void sub_140627af0(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_140627af0_32 *v2;

    if ((uint8_t)sub_1403dbcc0(a2) != 0) {
        if ((uint8_t)sub_141516110(a2) == 0) goto L_140627b44;
    }
    if ((uint8_t)sub_144f566d0(a2) != 0) {
        v1 = 0x438acf8c;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_145269790(a2) != 0) {
            v1 = 0x438acf8c;
            *(uint32_u *)a1 = v1;
            return;
        }
        if ((uint8_t)sub_1451540e0(a2, 1) != 0) {
            v1 = 0x438acf8c;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
L_140627b44:
    v2 = (struct s_140627af0_32 *)sub_144f3a1d0(a2);
    if (v2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v1 = v2->f0x173c_32;
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_140627b70(struct s_1417b34a0_0 *a1, struct s_140627b70_1 *a2)
{
    uint64_t rsi;
    struct s_140627b70_32 *v1;
    uint32_t v2;
    uint16_t v3;
    struct s_140627b70_33 *v4;
    uint64_t v5;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140627b70_32 *)a2->f0x10_64;
    v2 = v1->f0x350_32;
    if ((int16_t)v2 < 0) {
        return 0;
    }
    v3 = a2->f0x118_16;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v4 = ((struct s_140627b70_33 *)(*(ptr_u *)a2->f0x110_64));
        if (__builtin_expect(!!(v4 != NULL && (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2), 0)) {
            if (__builtin_expect(!!((int8_t)v1->f0x34a_8 >= 0 && (v1->f0x35e_8 & 0x20) == 0), 1)) {
                return 0;
            }
        }
    }
    if ((v2 >> 24) & 1) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0x362_8 & 0x20) != 0), 0)) {
        if (a2->f0x38_32 >= v3) {
            return 0;
        }
        v5 = sub_1417b34a0(a1, 0, 0, 0);
        if (__builtin_expect(!!((uint8_t)sub_1407f5c70((uint32_t)v5) != 0), 0)) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

uint64_t class_1466a6a00::vf1()
{
    struct s_140627c20_32 *v1;

    v1 = (struct s_140627c20_32 *)sub_144fddde0(this->f0x40_32, this->f0x44_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144fdddd0(v1->f0x14_32, v1->f0x18_32);
}

int8_t sub_140627c50(struct s_140627c50_0 *a1)
{
    struct s_140627c50_32 *v1;
    uint8_t v2;
    struct s_140627c50_33 *v3;
    uint64_t v4;

    v1 = (struct s_140627c50_32 *)sub_144d9f7c0(a1->f0x9c_32);
    v2 = 1;
    if (v1 != NULL) {
        v3 = (struct s_140627c50_33 *)v1->f0x1eb0_64;
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_1451e0ce0(a1, v3->f0xd8_32, 0)));
            v2 = v4 != 0;
        }
    }
    return v2;
}

void sub_140627ca0(struct s_140627ca0_0 *a1)
{
    a1->f0xe0_32 = 2;
    return;
}

int8_t sub_140627cb0(struct s_140627cb0_0 *a1)
{
    struct s_140627cb0_32 *v1;
    struct s_140627cb0_33 *v2;
    struct s_140627d10_2 *v3;
    uint8_t local_19;

    local_19 = 0;
    v1 = (struct s_140627cb0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    v2 = (struct s_140627cb0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_140627d10_2 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            sub_140627d10(a1, v1, v3, &local_19);
            return local_19 & 1;
        }
    }
    return 0 & 1;
}

void sub_140627d10(struct s_140627d10_0 *a1, struct s_140627d10_1 *a2, struct s_140627d10_2 *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v26, v30;
    uint8_t v6, v9, v23, v24, v27, v29;
    uint64_t v21, v25, v31;
    void *v22;
    struct s_140627d10_32 *v28;
    struct s_140627d10_34 *v32;
    struct s_140627d10_35 *v33;
    uint64_t local_a8;
    uint32_t local_9c;
    uint8_t local_98[80];
    uint64_t local_48;

    if (a1->f0x60_64 == 0) {
        return;
    }
    if (a1->f0x20_64 == 0) {
        return;
    }
    *(uint64_u *)local_98 = 18;
    sub_1442b9f10(a1, a2, ((struct s_1442b9f10_2 *)(local_98)));
    if (a1->f0x80_32 != *(uint32_u *)&local_98[16]) {
        return;
    }
    if (a1->f0x7c_32 != *(uint32_u *)&local_98[12]) {
        return;
    }
    v1 = a1->f0x78_32;
    if (v1 != *(uint32_u *)&local_98[8]) {
        return;
    }
    v2 = *(uint32_u *)&local_98[20];
    v3 = a1->f0x84_32;
    if (v3 != v2) {
        a1->f0x84_32 = v2;
    }
    v4 = *(uint32_u *)&local_98[24];
    v5 = a1->f0x88_32;
    if (__builtin_expect(!!(v5 == v4), 1)) {
        v6 = v3 != v2;
    } else {
        a1->f0x88_32 = v4;
        v6 = 1;
    }
    v7 = *(uint32_u *)&local_98[28];
    if (a1->f0x8c_32 != v7) {
        a1->f0x8c_32 = v7;
        v6 = 1;
    }
    v8 = *(uint32_u *)&local_98[32];
    if (a1->f0x90_32 == v8) {
        v9 = v5 != v4;
    } else {
        a1->f0x90_32 = v8;
        v6 = 1;
        v9 = 1;
    }
    v10 = *(uint32_u *)&local_98[36];
    if (a1->f0x94_32 != v10) {
        a1->f0x94_32 = v10;
        v6 = 1;
    }
    v11 = *(uint32_u *)&local_98[40];
    if (a1->f0x98_32 != v11) {
        a1->f0x98_32 = v11;
        v6 = 1;
    }
    v12 = *(uint32_u *)&local_98[44];
    if (a1->f0x9c_32 != v12) {
        a1->f0x9c_32 = v12;
        v6 = 1;
    }
    v13 = *(uint32_u *)&local_98[48];
    if (a1->f0xa0_32 != v13) {
        a1->f0xa0_32 = v13;
        v6 = 1;
    }
    v14 = *(uint32_u *)&local_98[52];
    if (a1->f0xa4_32 != v14) {
        a1->f0xa4_32 = v14;
        v6 = 1;
    }
    v15 = *(uint32_u *)&local_98[56];
    if (__builtin_expect(!!(a1->f0xa8_32 != v15), 0)) {
        a1->f0xa8_32 = v15;
        v6 = 1;
        v9 = 1;
    }
    v16 = *(uint32_u *)&local_98[60];
    if (a1->f0xac_32 != v16) {
        a1->f0xac_32 = v16;
        v6 = 1;
    }
    v17 = *(uint32_u *)&local_98[64];
    if (a1->f0xb0_32 != v17) {
        a1->f0xb0_32 = v17;
        v6 = 1;
    }
    v18 = *(uint32_u *)&local_98[68];
    if (a1->f0xb4_32 != v18) {
        a1->f0xb4_32 = v18;
        v6 = 1;
    }
    v19 = *(uint32_u *)&local_98[72];
    if (a1->f0xb8_32 != v19) {
        a1->f0xb8_32 = v19;
        v6 = 1;
    }
    v20 = *(uint32_u *)&local_98[76];
    if (a1->f0xbc_32 != v20) {
        a1->f0xbc_32 = v20;
        v6 = 1;
    }
    if (v1 == 0x514622d1 || v1 == 0x239551e3) {
        v21 = sub_1420c0240(((struct s_140051d40_34 *)(a1->f0x8_64)));
    } else {
        v21 = 0;
    }
    if (__builtin_expect(!!(((uint8_t)v21 | v6) != 1), 0)) {
        return;
    }
    local_a8 = 0;
    local_48 = 0;
    sub_1442ba030(a1, ((struct s_140001550_33 *)(local_98)), ((void *)(v6 != 0 ? (uint64_t)&local_a8 : 0)), &local_48);
    v22 = (void *)local_48;
    v23 = (uint64_t)v22 != a3->f0x8_64;
    if (((v22 == NULL) | v23) != 0) {
        v24 = v23;
    } else {
        local_9c = 0xffffffff;
        v25 = ((uint64_t)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)))));
        VCALL(v22, 2)(v22, &local_9c, v25);
        v24 = local_9c != a3->f0x50c_32;
    }
    v26 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v26) != 0 || a3->f0xdc_32 == 0x579ffac8 || a3->f0x100_32 != 0xe6dcf84c) {
        v27 = 0;
    } else {
        v27 = a1->f0x80_32 == 0x981f195b;
    }
    v28 = (struct s_140627d10_32 *)sub_144f3a1d0(v26);
    if (v28 == NULL) {
        v29 = 0;
    } else if ((uint8_t)sub_142dc90e0(v28->f0x8_64) == 0) {
        v29 = 0;
    } else {
        v30 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
        if ((uint8_t)sub_144f47310(v30, 1) == 0) {
            v29 = 0;
        } else {
            v31 = a3->f0x68_64;
            v29 = v31 != a3->f0x70_64;
        }
    }
    if (v6 == 0) {
        if (v24 == 0) {
            return;
        }
    } else if (v9 == 0) {
        v32 = (struct s_140627d10_34 *)a1->f0x20_64;
        v33 = (struct s_140627d10_35 *)local_a8;
        if (((v33 != NULL) & (v32 != NULL)) == 1) {
            if (((v29 | v27 | v24 | (v32->f0x8_32 != v33->f0x8_32)) & 1) == 0) {
                return;
            }
        }
    }
    *(uint8_t *)a4 = 1;
    if (v27 != 0) {
        if (a3->f0x43c_f32 > 0.0f) {
            a3->f0x43c_32 = 0x3e000000;
        }
    }
    return;
}

void sub_140628070(struct s_140628070_0 *a1)
{
    struct s_140628070_32 *v1;
    struct s_140628070_33 *v2;
    struct s_140ae9890_2 *v3;

    v1 = (struct s_140628070_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    v2 = (struct s_140628070_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140ae9890_2 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_140ae9890(a1, v1, v3) != 0) {
                sub_140ae9bb0(a1, v3, 2); return;
            }
        }
    }
    return;
}

void sub_1406280e0(struct s_1406280e0_0 *a1)
{
    uint32_t v1;
    struct s_1406280e0_33 *v2;
    struct s_140c90ba0_1 *v3;

    v1 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
    v2 = (struct s_1406280e0_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_140c90ba0_1 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            sub_140c90ba0(((struct s_14000cce0_38 *)(a1)), v3);
            sub_140c90ca0(a1, v3, 0); return;
        }
    }
    return;
}

int8_t sub_140628140(uint32_t a1)
{
    void *v1, *v3, *v5, *v11, *v13;
    struct s_140628140_32 *v2;
    uint32_t v4, v6, v9, v10, v12, v14, v17, v18;
    uint64_t v7, v8, v15, v16;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (void *)sub_144f3a1d0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140628140_32 *)sub_144f3a0a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x28_64;
    v4 = *(uint32_u *)&g_149fefaf8;
    local_34 = 0xdb555fdf;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149fefb00;
        v6 = v4 - 1;
        v7 = v6 & 0xdb555fdf;
        for (;;) {
            v8 = v7 << 3;
            v9 = *(uint32_u *)(((char *)(v5)) + v8);
            if (__builtin_expect(!!(v9 == 0xdb555fdf), 1)) {
                sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
                v10 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
                if ((int32_t)v10 < 0) break;
                if (__builtin_expect(!!((*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v10 >> 5) << 2) + 24) >> (v10 & 0x1f)) & 1), 0)) {
                    return 1;
                }
                goto L_b13;
            }
            if (v9 == 0) break;
            v7 = (uint32_t)((v8 + 8) >> 3) & v6;
        }
    }
L_b13:
    if ((uint8_t)sub_1450aae20(v2->f0xc4_32) == 0) {
        return 0;
    }
    v11 = (void *)v2->f0x10_64;
    v12 = *(uint32_u *)&g_149fefaf8;
    local_34 = 0xdb555fdf;
    if (v12 == 0) {
        return 0;
    }
    v13 = *(ptr_u *)&g_149fefb00;
    v14 = v12 - 1;
    v15 = v14 & 0xdb555fdf;
    for (;;) {
        v16 = v15 << 3;
        v17 = *(uint32_u *)(((char *)(v13)) + v16);
        if (v17 == 0xdb555fdf) break;
        if (v17 == 0) {
            return 0;
        }
        v15 = (uint32_t)((v16 + 8) >> 3) & v14;
    }
    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_30)), &local_34);
    v18 = *(uint32_u *)(*(uint64_u *)local_30 + ((uint64_t)*(uint32_u *)&local_30[12] << 3) + 4);
    if ((int32_t)v18 >= 0) {
        if (__builtin_expect(!!((*(uint32_u *)(((char *)(v11)) + ((uint64_t)(v18 >> 5) << 2) + 24) >> (v18 & 0x1f)) & 1), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_1406282b0(struct s_1406282b0_0 *a1, uint32_t a2)
{
    struct s_1406282b0_32 *v1;
    struct s_1406282b0_33 *v2;
    struct s_1406282b0_34 *v3;

    a1->f0xd0_32 = *(uint32_u *)&g_14abbef40;
    sub_1410a6730(a1);
    v1 = (struct s_1406282b0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    v2 = (struct s_1406282b0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1406282b0_34 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return;
    }
    v3->f0x3d8_32 = 0xbf800000;
    v3->f0x460_32 = v3->f0x460_32 + 1;
    v3->f0x48c_8 = 1;
    if ((uint8_t)a2 == 0) {
        a1->f0xd5_8 = 1;
    } else if (a1->f0xd5_8 != 0) goto L_140628344;
    v3->f0xec_32 = a1->f0xc0_32;
    a1->f0xc0_32 = v3->f0xe8_32;
L_140628344:
    a1->f0x28_64 = v3->f0x68_64;
    sub_1442ba180(((struct s_14005b720_33 *)(a1)), v1, v3);
    sub_1442ba3c0(a1, v1, v3);
    sub_140c90ca0(a1, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    sub_140ee35e0(((struct s_140051d40_34 *)(a1->f0x8_64)), v3);
    v3->f0x3d4_32 = 0xbf800000;
    return;
}

int32_t sub_1406283a0(struct s_1406283a0_0 *a1, void *a2)
{
    struct s_1406283a0_32 *v1;
    uint32_t v2, v8;
    struct s_1406283a0_33 *v3;
    struct s_1406283a0_34 *v4;
    uint64_t v5, v7;
    struct s_1406283a0_35 *v6;
    uint32_t local_24;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = ((struct s_1406283a0_32 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1406283a0_33 *)sub_144d9f7c0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_1406283a0_34 *)v3->f0x1eb0_64;
    }
    v5 = ((uint64_t)(sub_144f3a1d0(v2)));
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_1406283a0_35 *)sub_145097680(((struct s_140407090_0 *)(v5 + 5136)), 0);
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((uint64_t)(sub_1405354d0(((struct s_1401ee830_0 *)(v6->f0x48_64)), ((struct s_1401ee830_0 *)(v6->f0x70_64)))));
    if (v4 == NULL || v7 == (uint64_t)v1) {
        return 0;
    }
    v8 = v4->f0xd8_32;
    if (v8 != 0x579ffac8) {
        if ((uint8_t)sub_1452dd750(v8) == 0) {
            return 0;
        }
    } else {
        if (*(int8_t *)(v1->f0x10_64 + 849) < 0) {
            return 0;
        }
        if ((uint8_t)sub_1413a8d40(a1) == 0) {
            return 0;
        }
        local_24 = 0xe2a49ad6;
        if ((uint8_t)sub_1413a8ce0(a1, v1, &local_24) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140a61c70(a1->f0x9c_32, 0x2fa32d29, local_24) != 0) {
            return 0;
        }
    }
    return 1;
}
