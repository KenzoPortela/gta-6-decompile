#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14016c040.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140073030.h"
#include "unsorted/1402a2050.h"
#include "unsorted/1406b1d50.h"
#include "unsorted/140b240f0.h"
#include "unsorted/140b2d0d0.h"
#include "unsorted/141338a10.h"
#include "unsorted/14214f730.h"
#include "unsorted/14214f850.h"
#include "unsorted/1433f6870.h"
#include "unsorted/1433f69a0.h"
#include "unsorted/144cd5fc0.h"
#include "unsorted/14516bcf0.h"
#include "unsorted/1452f8e50.h"
#include "unsorted/1455a77e0.h"
#include "unsorted/1455d9f10.h"
#include "unsorted/141d56820.h"
#include "unsorted/141d56910.h"

uint64_t sub_14016c040(struct s_14016c040_0 *a1, uint128_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1, v2, v5, v7, v15, v18, v20;
    uint64_t v3, v4, v6, v16, v19;
    uint32_t v8, v14, v17;
    struct s_140b24940_0 *v9;
    struct s_1433f6870_0 *v10;
    struct s_1433f69a0_0 *v11;
    struct s_14214f730_1 *v12;
    struct s_14016c040_32 *v13;
    uint32_t local_52c;
    uint8_t local_528[1257];

    v1 = a1->f0x5aa_8;
    v2 = v1 & 0xef;
    v3 = ((uint64_t)(uint32_t)(((uint64_t)a1 & 0xffffffffffffff00) | v1) & 0xffffffffffffff00) | v2;
    a1->f0x5aa_8 = v2;
    if ((v1 & 1) != 0) {
        return v3;
    }
    if ((v1 & 4) != 0) {
        if (a1->f0x330_32 == 0) {
            sub_144cd6000(a1);
            sub_140b2d5b0(a1);
            sub_140b2d530(((struct s_140b2d530_0 *)(a1)));
            sub_140b2d4b0(a1);
            v4 = sub_140b2d4d0(a1);
            v3 = (v4 & 0xffffffffffffff00) | a1->f0x5aa_8;
        }
        v5 = (uint8_t)v3 & 0xfb;
        a1->f0x5aa_8 = v5;
        v3 = (v3 & 0xffffffffffffff00) | v5;
    }
    if (a1->f0x330_32 == 0) {
        return v3;
    }
    v6 = a7;
    v7 = a5;
    a1->f0x5aa_8 = (uint8_t)v3 | 2;
    *(uint32_u *)&local_528[96] = 0;
    *(uint32_u *)&local_528[200] = 0;
    *(uint32_u *)&local_528[304] = 0;
    *(uint32_u *)&local_528[408] = 0;
    *(uint32_u *)&local_528[512] = 0;
    *(uint32_u *)&local_528[616] = 0;
    *(uint32_u *)&local_528[720] = 0;
    *(uint32_u *)&local_528[824] = 0;
    *(uint32_u *)&local_528[928] = 0;
    *(uint32_u *)&local_528[1032] = 0;
    *(uint64_u *)&local_528[1040] = 0;
    *(uint32_u *)&local_528[1048] = 0;
    *(uint64_u *)&local_528[1064] = 0;
    sub_1452f8e50(a1, ((struct s_1452f8e50_1 *)(local_528)), a2, *(uint32_u *)a3, a4, v6, v7);
    if ((a1->f0x5aa_8 & 8) != 0) {
        sub_144cd6000(a1);
        v8 = a1->f0x330_32 - 1;
        if (v8 <= 3) {
            switch ((uint64_t)v8) {
            case 0:
                a1->f0x5aa_8 = (a1->f0x5aa_8 & 0xdf) | ((a1->f0x334_32 == 0xab7c13b3) << 5);
                break;
            case 1:
                v9 = ((struct class_1464011d0 *)(*(ptr_u *)&g_14abc3ad0));
                local_52c = a1->f0x334_32;
                a1->f0x318_64 = ((uint64_t)(((struct class_1464011d0 *)(v9))->sub_140b24940(&local_52c)));
                sub_141338a10(a1, ((struct s_1402a2560_1 *)(local_528)));
                break;
            case 2:
                v10 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abbe948));
                local_52c = a1->f0x334_32;
                a1->f0x318_64 = ((struct class_146400e40 *)(v10))->sub_1433f6870(&local_52c);
                break;
            case 3:
                v11 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14abbe950));
                local_52c = a1->f0x334_32;
                v12 = (struct s_14214f730_1 *)((struct class_146400f10 *)(v11))->sub_1433f69a0(&local_52c);
                a1->f0x318_64 = (uint64_t)v12;
                if (v12 != NULL) {
                    sub_14214f730(((struct s_14214f730_0 *)(a1)), v12);
                }
                sub_14516bcf0(((struct s_14516bcf0_0 *)(a1)), ((struct s_1402a2610_1 *)(local_528)));
                break;
            default:
                __unreachable();
            }
        }
        a1->f0x5aa_8 = a1->f0x5aa_8 & 0xf7;
    }
    v13 = (struct s_14016c040_32 *)a8;
    v14 = a1->f0x330_32 - 1;
    if (v14 <= 3) {
        switch ((uint64_t)v14) {
        case 0:
            sub_1406b1d50(a1, ((struct s_144cd6540_1 *)(a6)), ((struct s_1406b1d50_2 *)(local_528)));
            *(uint32_u *)a3 = *(uint32_u *)&local_528[1244];
            if (*(uint64_u *)&local_528[1040] != 0 || *(int32_u *)&local_528[1032] > 0) {
                v15 = 0;
            } else {
                ((float (*)(FD_ANYARGS))sub_14214f850)(a1,   &v16);
                v15 = (uint8_t)v16 << 2;
            }
            a1->f0x5ae_8 = (a1->f0x5ae_8 & 0xfb) | v15;
            break;
        case 1:
            *(uint8_t *)&local_528[1256] = a1->f0x318_64 != 0;
            break;
        case 2:
            sub_144cd60a0(((struct s_144cd60a0_0 *)(a1)), ((struct s_144cd60a0_1 *)(local_528)));
            break;
        case 3:
            sub_14516bcf0(((struct s_14516bcf0_0 *)(a1)), ((struct s_1402a2610_1 *)(local_528)));
            *(uint8_t *)&local_528[1256] = a1->f0x318_64 != 0;
            break;
        default:
            __unreachable();
        }
    }
    if (v13 != NULL) {
        v17 = v13->f0x22c_32;
        if (((uint8_t)v17 & 2) == 0) {
            v18 = v17;
        } else {
            sub_1402a2050(a1, ((char *)((void *)v13)) + 260);
            v18 = v13->f0x22c_32;
        }
        if ((v18 & 4) != 0) {
            sub_1413392e0(a1, ((struct s_1400542f0_0 *)(((char *)((void *)v13)) + 112)));
            v18 = v13->f0x22c_32;
        }
        if ((v18 & 0x10) != 0) {
            sub_141339340(a1, ((char *)((void *)v13)) + 212);
        }
    }
    v3 = sub_1455d9f10(a1);
    if ((a1->f0x5aa_8 & 0x20) == 0) {
        v3 = sub_1455a77e0(((struct s_14383a250_0 *)(a1)), ((struct s_1455a77e0_1 *)(local_528)));
    }
    if (a1->f0x330_32 == 2) {
        ((float (*)(FD_ANYARGS))sub_14214f850)(a1,   &v19);
        v20 = (uint8_t)v19 << 2;
        a1->f0x5ae_8 = (a1->f0x5ae_8 & 0xfb) | v20;
        v3 = (v19 & 0xffffffffffffff00) | v20;
    }
    if (*(uint8_t *)&local_528[1256] == 0) {
        a1->f0x5ac_8 = a1->f0x5ac_8 & 0xbf;
    }
    return v3;
}
