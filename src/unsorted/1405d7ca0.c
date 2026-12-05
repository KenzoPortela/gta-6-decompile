#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405d7ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14010e990.h"
#include "unsorted/1403dc2f0.h"

int8_t sub_1405d7ca0(struct s_1405d7ca0_0 *a1, uint64_t a2)
{
    struct s_1405d7ca0_32 *v1;
    struct s_1405d7ca0_35 *v2;
    struct s_1405d7ca0_33 *v3;
    uint32_t v4, v9, v10, v11, v15, v16, v23;
    void *v5, *v18;
    uint64_t v6, v12, v13, v17, v21;
    struct s_1405d7ca0_34 *v7;
    struct s_1405d7ca0_36 *v8;
    struct s_1405d7ca0_37 *v14;
    struct s_1405d7ca0_40 *v19;
    struct s_1405d7ca0_39 *v20;
    struct s_1405d7ca0_41 *v22;

    v1 = (struct s_1405d7ca0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1405d7ca0_33 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b7;
            v5 = (void *)v3->f0x10_64;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(v5 + v6);
                if (v7 == NULL) goto continue_b6;
                if ((uint8_t)VCALL(v7, 0)(v7, 0xc5a55dbb)   == 0) goto continue_b6;
                v2 = (struct s_1405d7ca0_35 *)v7->f0x38_64;
                v8 = (struct s_1405d7ca0_36 *)v7->f0x40_64;
                if (v8 == NULL) goto L_b14;
                v8->f0x8_32 = v8->f0x8_32 + 1;
                v9 = v8->f0x8_32;
                v8->f0x8_32 = v9 - 1;
                if (v9 != 1) goto L_b14;
                VCALL(v8, 1)(v8);
                v10 = v8->f0xc_32;
                v8->f0xc_32 = v10 - 1;
                if (v10 != 1) goto L_b14;
                VCALL(v8, 2)(v8);
                goto L_b14;
            continue_b6:
                v6 = v6 + 8;
            } while ((uint64_t)v4 << 3 != v6);
        continue_b7:
            v3 = (struct s_1405d7ca0_33 *)v3->f0x28_64;
        } while (v3 != NULL);
        v2 = NULL;
    }
L_b14:
    v11 = v2->f0x328_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            v13 = 0;
        } else {
            v15 = v14->f0x30_32;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            v13 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0;
        }
    }
    v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v18 = (void *)(v17 + ((uint32_t)(uint16_t)a2 << 4));
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(a2 >> 16)) {
        v19 = (struct s_1405d7ca0_40 *)((v17 & 0xffffffffffffff00) | 1);
        if (v13 != 0) {
            return (uint64_t)v19;
        }
        return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
    }
    v20 = *(ptr_u *)v18;
    if (v20 == NULL) {
        v17 = (uint64_t)v18;
        v19 = (struct s_1405d7ca0_40 *)((v17 & 0xffffffffffffff00) | 1);
        if (v13 != 0) {
            return (uint64_t)v19;
        }
        return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
    }
    if ((v20->f0x154_8 & 1) == 0) {
        v21 = 0;
    } else {
        v21 = v20->f0x48_64;
    }
    if (v13 != v21) {
        return ((uint64_t)v18 & 0xffffffffffffff00) | 1;
    }
    v19 = (struct s_1405d7ca0_40 *)v20->f0x8_64;
    v22 = (struct s_1405d7ca0_41 *)v19->f0x20_64;
    if (v22 == NULL) {
        return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
    }
    if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v22->f0x10_8 != 6)) == 0) {
        v19 = (struct s_1405d7ca0_40 *)sub_1403dc2f0(v20, a2 >> 32);
        if ((uint16_t)(uint64_t)v19 == 0xffff || (uint16_t)(uint64_t)v19 >= v22->f0x9a_16) {
            return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
        }
        v19 = (struct s_1405d7ca0_40 *)(uint64_t)(uint16_t)(uint64_t)v19;
        v22 = *(ptr_u *)(v22->f0x70_64 + ((uint64_t)v19 << 3));
        if (v22 == NULL) {
            return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
        }
    }
    v23 = a2 >> 48;
    v19 = (struct s_1405d7ca0_40 *)VCALL(v22, 9)(v22, v23 != 0xffff ? v23 : 0);
    if (((uint64_t)v19 >> 37) & 1 && (v2->f0x484_8 & 4) != 0) {
        return 0;
    }
    return ((uint64_t)v19 & 0xffffffffffffff00) | 1;
}
