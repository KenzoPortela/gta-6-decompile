#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14019b070.h"
#include "unsorted/140a2e1d0.h"
#include "unsorted/140a2e200.h"
#include "unsorted/1411c66f0.h"
#include "unsorted/14142c790.h"
#include "unsorted/14142c7a0.h"
#include "unsorted/141995f70.h"
#include "unsorted/141996230.h"
#include "unsorted/1421a4720.h"
#include "unsorted/1422e1bd0.h"

int32_t sub_14019b070(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_14019b070_32 *v1;
    int64_t v2, v3, v7, v8, v21, v25;
    uint64_t v4, v5, v11, v14, v18, v20;
    int32_t v6, v10, v19, v22, v26;
    uint16_t v9;
    uint32_t v12, v13, v17;
    uint128_t v15, v23;
    float v16;
    double v24;
    uint8_t local_20[8];

    v1 = (struct s_14019b070_32 *)a5;
    v2 = *(uint64_u *)a4;
    if (__builtin_expect(!!(a3 != 5), 0)) {
        if (__builtin_expect(!!(a3 < 15), 0)) {
            switch ((uint64_t)a3) {
            case 0:
                v3 = sub_14142c7a0(a1);
                break;
            case 1:
                v3 = sub_1422e31f0(a1);
                break;
            case 14:
                v4 = a2 - 1;
                if (v4 > 7) {
                    v3 = v2;
                    return (uint32_t)(v2 != v3) + 1;
                }
                switch (v4) {
                case 0:
                    break;
                case 1:
                    v3 = sub_1421a4720(a1);
                    *(uint64_u *)a4 = v3;
                    return (uint32_t)(v2 != v3) + 1;
                case 2: case 4: case 5: case 6:
                    v3 = v2;
                    return (uint32_t)(v2 != v3) + 1;
                case 3:
                    v3 = sub_1411c66f0(a1);
                    *(uint64_u *)a4 = v3;
                    return (uint32_t)(v2 != v3) + 1;
                case 7:
                    v3 = sub_141996220(a1);
                    *(uint64_u *)a4 = v3;
                    return (uint32_t)(v2 != v3) + 1;
                default:
                    __unreachable();
                }
            case 2:
                v3 = sub_14142c7a0(a1);
                break;
            case 3:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v5 = 0;
                } else {
                    v5 = *(uint16_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v6 = v1->f0x4_32;
                    if (v6 >= 1) {
                        v7 = (int16_t)v5;
                        v8 = v7 / v6;
                        if ((int32_t)v8 != v8) __trap("de");
                        v5 = (uint32_t)(v7 % v6);
                    }
                }
                *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v5, v1->f0x14_32);
                v3 = sub_1422e3200(local_20);
                break;
            case 4:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v9 = 0;
                } else {
                    v9 = *(uint16_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v10 = v1->f0x4_32;
                    if (v10 >= 1) {
                        v9 = v9 % (uint64_t)(uint32_t)v10;
                    }
                }
                *(uint16_u *)local_20 = v9;
                v11 = (uint64_t)local_20;
                v3 = sub_1421a4720(v11);
                break;
            case 5: case 8: case 9: case 10: case 11: case 12: case 13:
                return 0;
            case 6:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v12 = 0;
                } else {
                    v12 = *(uint32_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v13 = v1->f0x4_32;
                    if ((int32_t)v13 >= 1) {
                        v12 = v12 % v13;
                    }
                }
                *(uint32_u *)local_20 = v12;
                v14 = (uint64_t)local_20;
                v3 = sub_1411c66f0(v14);
                break;
            case 7:
                if (a1 == 0) {
                    v15 = 0;
                } else if (v1->f0x10_32 != 2) {
                    v15 = sub_140a2e200(*(uint32_u *)a1, v1->f0x8_32);
                } else {
                    v16 = *(float_u *)a1;
                    v15 = (uint128_t)as_u32(v16 - f32_round_trunc(v16));
                }
                *(uint32_u *)local_20 = (uint32_t)sub_140a2e1d0(v15, v1->f0x14_32);
                v3 = sub_1422e3210(local_20);
                break;
            default:
                __unreachable();
            }
        } else {
            v17 = (uint32_t)a3 - 28;
            if (__builtin_expect(!!(v17 > 5), 1)) {
                return 0;
            }
            switch ((uint64_t)v17) {
            case 0:
                break;
            case 1: case 4:
                if (__builtin_expect(!!(a1 == 0), 0)) {
                    v18 = 0;
                } else {
                    v18 = *(uint64_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v19 = v1->f0x4_32;
                    if (v19 >= 1) {
                        v18 = v18 % v19;
                    }
                }
                *(uint64_u *)local_20 = v18;
                v20 = (uint64_t)local_20;
                v3 = sub_141996220(v20);
                *(uint64_u *)a4 = v3;
                return (uint32_t)(v2 != v3) + 1;
            case 2:
                return 0;
            case 3:
                if (a1 == 0) {
                    v21 = 0;
                } else {
                    v21 = *(uint64_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v22 = v1->f0x4_32;
                    if (v22 >= 1) {
                        v21 = v21 % v22;
                    }
                }
                *(uint64_u *)local_20 = sub_141996230(v21, v1->f0x14_32);
                a1 = (uint64_t)local_20;
                break;
            case 5:
                if (__builtin_expect(!!(a1 == 0), 1)) {
                    v23 = 0;
                } else if (v1->f0x10_32 != 2) {
                    v23 = sub_1422e3160(*(uint64_u *)a1, v1->f0x8_32);
                } else {
                    v24 = *(double_u *)a1;
                    v23 = (uint128_t)as_u64(v24 - f64_round_trunc(v24));
                }
                *(uint64_u *)local_20 = (uint64_t)sub_1422e31b0(v23, v1->f0x14_32);
                v3 = sub_1422e3220(local_20);
                *(uint64_u *)a4 = v3;
                return (uint32_t)(v2 != v3) + 1;
            default:
                __unreachable();
            }
            v3 = sub_141996220(a1);
        }
    } else {
        if (__builtin_expect(!!(a1 == 0), 0)) {
            v25 = 0;
        } else {
            v25 = *(uint32_u *)a1;
        }
        if (__builtin_expect(!!(v1->f0x10_32 == 1), 0)) {
            v26 = v1->f0x4_32;
            if (v26 >= 1) {
                v25 = (uint32_t)((int32_t)v25 % v26);
            }
        }
        *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v25, v1->f0x14_32);
        v3 = sub_14019b340(local_20);
    }
    *(uint64_u *)a4 = v3;
    return (uint32_t)(v2 != v3) + 1;
}

int32_t sub_14019b340(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint32_u *)a1;
}
