#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/140001000.h"
#include "unsorted/14001a900.h"
#include "unsorted/140066af0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401331f0.h"
#include "unsorted/1401337d0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14034f950.h"
#include "unsorted/140668d50.h"
#include "unsorted/140674cd0.h"
#include "unsorted/14092e930.h"
#include "unsorted/140962fb0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140cd9740.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141169ae0.h"
#include "unsorted/141c39670.h"
#include "unsorted/14467b4c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f47580.h"
#include "unsorted/144f68b80.h"
#include "unsorted/1452e3b70.h"
#include "unsorted/1452fb8a0.h"
#include "unsorted/14570d680.h"

int8_t sub_140b2ce50(struct class_14665f830 *a1, struct s_140b2ce50_1 *a2, struct s_140b2cf10_2 *a3)
{
    struct s_140b2ce50_32 *v1;
    uint64_t v2;
    struct s_140b2ce50_33 *v3;
    void *v4;

    if ((uint8_t)sub_140b2cf10(a1, a2, a3) == 0) {
        return 0;
    }
    v1 = (struct s_140b2ce50_32 *)sub_141169b70(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140cd9b90(v1->f0x8_64, a3) == 0) {
        if ((uint8_t)sub_14570d680(v1, a3) == 0) {
            return 0;
        }
    }
    v2 = sub_14467b4c0(a2, a3);
    if (v2 != 0) {
        v3 = (struct s_140b2ce50_33 *)sub_144da10f0(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x658_64;
            VCALL(v4, 8)(v4, v2, 1);
            VCALL(&v3->f0x640_64, 5)((void *)v3 + 1600);
            return 1;
        }
    }
    return 0;
}

int32_t sub_140b2cf10(struct class_14665f830 *a1, struct s_140b2cf10_1 *a2, struct s_140b2cf10_2 *a3)
{
    uint32_t v1, v2, v4, v6, v9;
    struct s_140b2cf10_32 *v3;
    struct s_140b2cf10_33 *v5;
    struct s_144f01450_0 *v7;
    uint64_t v8;
    struct s_140b2cf10_34 *v10;
    struct s_140b2cf10_35 *v11;
    struct s_140b2cf10_36 *v12;
    uint32_t local_2c;

    if ((int8_t)a1->f0x35c_8 < 0) {
        v1 = 0;
    L_b3:
        return v1;
    }
    if ((uint8_t)sub_140b2d0b0(a2->f0x9c_32) == 0) {
        return 0;
    }
    sub_1401331f0(&local_2c, a2);
    v2 = local_2c;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140b2cf10_32 *)sub_140c5f790(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x70_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = *(ptr_u *)&g_149e40a68;
    if (sub_141c39670(v5->f0x168_64, v5->f0x170_16, v4) == 0) {
        return 0;
    }
    v6 = a2->f0x9c_32;
    if ((a1->f0x342_8 & 0x40) != 0) {
        v7 = (struct s_144f01450_0 *)sub_144f013e0(v6);
        if (v7 != NULL) {
            if (sub_144f01450(v7) != 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)sub_144e92640(sub_144da10f0(v6) + 288, 451) != -1) {
        return 0;
    }
    if ((uint8_t)sub_140cd9b60(v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47580(a2->f0x9c_32, 0, 0) != 0) {
        return 0;
    }
    v8 = sub_144f68b80(a3->f0x9c_32);
    if (v8 != 0) {
        v9 = *(uint32_u *)sub_140081740(v8, v2);
        v10 = (struct s_140b2cf10_34 *)sub_1452fb8a0(v9, 0);
        if (v10 != NULL) {
            if ((uint8_t)sub_1401337d0(v10->f0x2b50_32, v2) != 0) {
                return 0;
            }
        }
    }
    v11 = (struct s_140b2cf10_35 *)sub_144ef6380(a2->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_140b2cf10_36 *)v11->f0x40_64;
        if (v12 != NULL) {
            if ((uint8_t)sub_140674cd0(v12->f0x7d0_32, v12->f0x7d8_64, a3) != 0) {
                v1 = (uint32_t)sub_140f8e930(a2, a3);
                goto L_b3;
            }
        }
    }
    return 0;
}

int8_t sub_140b2d0b0(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1452e3b70(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1 >> 7;
    }
    return v2;
}
