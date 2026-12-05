#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400fefa0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401ad270.h"
#include "unsorted/1414e7030.h"
#include "unsorted/1420427d0.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/144f9a210.h"
#include "unsorted/144f9a230.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071410.h"
#include "unsorted/145071950.h"
#include "unsorted/145073d60.h"
#include "unsorted/145206b80.h"
#include "unsorted/1452e1b20.h"
#include "unsorted/1453b0d10.h"
#include "unsorted/1454cabc0.h"

__regs_t sub_1400fefa0(struct s_1400fefa0_0 *a1, struct s_1400fefa0_1 *a2, struct s_1400fefa0_2 *a3)
{
    struct s_1400fefa0_32 *v1, *v6;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    uint128_t v10;
    struct s_1400fefa0_33 *v11;
    uint32_t v12, v13;
    uint8_t local_1f8[80];

    if ((uint8_t)sub_144f9a230(a2) != 0) {
        a2->f0x8e_8 = a2->f0x8e_8 | 1;
        v1 = (struct s_1400fefa0_32 *)a2->f0x250_64;
        if (v1 != NULL) {
            v1->f0x148_32 = v1->f0x148_32 | 0x1000;
        }
    }
    sub_1454cabc0(a2, ((uint64_t)(a3)));
    v2 = sub_1436d9460(a1, a2, a3);
    sub_1401ae630(a2, (uint32_t)v2);
    v3 = sub_1453b0d10(a2, a3);
    sub_1414e7030(a2, (uint32_t)v3);
    if ((uint8_t)sub_144f9fed0(a2) != 0 && a2->f0x84_32 != 1) {
        if ((uint8_t)sub_1420427d0((uint8_t)a1->f0x1adc_32, ((struct s_1400016d0_33 *)(a3->f0x0_64)), ((struct s_140a69080_33 *)(a2))) != 0) {
            sub_1401ae630(a2, 13);
        }
    }
    if ((uint8_t)sub_144f9fed0(a2) == 0) {
        if (a2->f0x250_64 == 0) {
            sub_1401ae770(a2, 0);
            return __tailcall(((struct class_14663e3f0 *)((struct class_14663e3f0 *)a2))->vf7(0));
        }
    }
    v4 = sub_1436da310(((struct s_1436d6610_0 *)(a1)), a2, a3);
    sub_1401ae770(a2, (uint32_t)v4);
    v5 = sub_145206b80(a2, a3);
    ((struct class_14663e3f0 *)((struct class_14663e3f0 *)a2))->vf7((uint32_t)v5);
    v6 = (struct s_1400fefa0_32 *)a2->f0x250_64;
    if (((v6 == NULL) & (uint8_t)sub_145071410(a2->f0x8c_32, v6)) == 1) {
        sub_1401ade30(((struct s_1436dabb0_0 *)(a1)), a2);
        v7 = sub_144f9a210(((void *)(a1->f0x10_64)), a2->f0x24_32);
        v8 = sub_1401aec80(a2, a3);
        if ((uint32_t)v8 != 1) {
            sub_1401ae770(a2, (uint32_t)v8);
        }
        if ((uint32_t)v7 != 1) {
            return __tailcall(sub_1401ae630(a2, (uint32_t)v7));
        }
        v6 = (struct s_1400fefa0_32 *)a2->f0x250_64;
    }
    if (v6 == NULL) {
        return __tailcall(sub_145073d60(a2, a3));
    }
    sub_1452e1b20(((struct s_1452e1b20_0 *)(local_1f8)));
    ((uint64_t (*)(FD_ANYARGS))sub_145071950)(a3, a2, local_1f8, 0,   &v9,   &v10);
    v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1f8[72]));
    if (v11 != NULL) {
        v12 = v11->f0x8_32;
        v11->f0x8_32 = v12 - 1;
        if (v12 == 1) {
            VCALL(v11, 1)(v11,   &v9,   &v10);
            v13 = v11->f0xc_32;
            v11->f0xc_32 = v13 - 1;
            if (v13 == 1) {
                VCALL(v11, 2)(v11,   &v10,   &v9);
            }
        }
    }
    return __regs(  v9,   v10);
}
