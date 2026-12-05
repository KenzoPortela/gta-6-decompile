#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141043a50.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1404246d0.h"
#include "unsorted/144f83f30.h"
#include "unsorted/14505b0d0.h"

void sub_141043a50(struct s_141043a50_0 *a1, struct s_145061010_0 *a2)
{
    int32_t v1, v7, v18, v19, v20, v27, v28, v30;
    void *v2, *v3, *v5, *v6, *v10, *v13, *v23, *v29, *v31, *v33, *v34;
    uint64_t v4, v9, v12, v14, v16, v17, v22, v25, v26, v32;
    struct s_141043a50_35 *v8, *v11, *v15, *v21, *v24;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1->f0x4_32;
    v2 = *(ptr_u *)(a1->f0x298_64 + 24);
    if (v1 != 0) {
        v3 = (void *)a1->f0x8_64;
        local_70 = (uint64_t)a1 + 16;
        v4 = 0;
        do {
            v5 = v3 + v4;
            v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v5 + 8) + 24);
            if ((uint8_t)VCALL(v6, 20)(v6, v2)   != 0) goto continue_b12;
            v7 = (uint32_t)VCALL(v6, 26)(v6);
            if (__builtin_expect(!!(v7 == 0), 0)) {
                local_68 = (uint64_t)a2;
                v8 = (struct s_141043a50_35 *)a1->f0x290_64;
                if (v8 != NULL) {
                    v9 = VCALL(v6, 2)(v6);
                    v10 = (void *)v8->f0x18_64;
                    if (__builtin_expect(!!(sub_141043d20(v8->f0x10_32, v10, (uint32_t)v9) != 0), 0)) {
                        v11 = (struct s_141043a50_35 *)a1->f0x290_64;
                        v12 = VCALL(v6, 2)(v6, v10);
                        v13 = (void *)v11->f0x18_64;
                        v14 = sub_14505db30(v11->f0x10_32, v13, (uint32_t)v12);
                        v15 = (struct s_141043a50_35 *)a1->f0x290_64;
                        v16 = VCALL(v6, 2)(v6, v13);
                        v17 = sub_141043d20(v15->f0x10_32, v15->f0x18_64, (uint32_t)v16);
                        sub_1450612f0(local_70, v6, v14 + 16, v17, 0);
                        v18 = 0;
                        a2 = (struct s_145061010_0 *)local_68;
                        sub_145061000(*(uint64_u *)v5, v18);
                        goto continue_b12;
                    }
                }
                VCALL(v6, 21)(v6, local_58);
                v19 = *(uint32_u *)&local_58[20];
                if (v19 != (uint32_t)VCALL(v2, 2)(v2)) {
                    v20 = (uint8_t)VCALL(v2, 27)(v2, 0, v6)   ^ 1;
                } else {
                    v20 = 0;
                }
                v21 = (struct s_141043a50_35 *)a1->f0x290_64;
                v22 = VCALL(v6, 2)(v6);
                v23 = (void *)v21->f0x18_64;
                local_60 = sub_14505db30(v21->f0x10_32, v23, (uint32_t)v22);
                v24 = (struct s_141043a50_35 *)a1->f0x290_64;
                v25 = VCALL(v6, 2)(v6, v23);
                v26 = sub_141043d20(v24->f0x10_32, v24->f0x18_64, (uint32_t)v25);
                sub_1450612f0(local_70, v6, local_60 + 16, v26, v20);
                a2 = (struct s_145061010_0 *)local_68;
                sub_145061000(*(uint64_u *)v5, v20);
            } else {
                if (v7 - 1 > 1) goto continue_b12;
                VCALL(v6, 21)(v6, local_58);
                v27 = *(uint32_u *)&local_58[20];
                if (v27 == (uint32_t)VCALL(v2, 2)(v2)) {
                    v28 = 0;
                    sub_145061660(local_70, v6, v28);
                } else {
                    v28 = (uint8_t)VCALL(v2, 27)(v2, 0, v6)   ^ 1;
                    sub_145061660(local_70, v6, v28);
                }
                sub_145061000(*(uint64_u *)v5, v28);
            }
        continue_b12:
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
    }
    sub_145061010(a2, 0);
    v29 = (void *)a1 + 16;
    sub_144f83f30(v29, 0);
    sub_145061660(v29, v2, 0);
    v30 = a1->f0x4_32;
    if (v30 == 0) {
        return;
    }
    v31 = (void *)a1->f0x8_64;
    v32 = 0;
    do {
        v33 = v31 + v32;
        v34 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)v33 + 8) + 24);
        if ((uint8_t)VCALL(v34, 20)(v34, v2)   != 0) {
            sub_145061000(*(uint64_u *)v33, 0);
        }
        v32 = v32 + 8;
    } while ((uint64_t)v30 << 3 != v32);
    return;
}

uint64_t sub_141043d20(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v8, v10, v11, v13;
    uint64_t v4;
    void *v5, *v12;
    uint8_t v7, v9;

    if (a3 == 0) {
        return 0;
    }
    if ((uint32_t)a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = a2 + v4 * 48;
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a3) | (v6 == 0)) == 0) {
        for (;;) {
            v4 = ((uint32_t)((v4 * 48 + ((uint64_t)a2 + 48) - (uint64_t)a2) >> 4) * 0xaaaaaaab) & v1;
            v5 = a2 + v4 * 48;
            v8 = *(uint32_u *)v5;
            v9 = v8 != 0;
            v7 = v9;
            if ((v9 & (v8 != a3)) == 0) break;
        }
    }
    if (v7 == 0) {
        return 0;
    }
    v10 = (uint32_t)(((uint64_t)v5 - (uint64_t)a2) >> 4) * 0xaaaaaaab;
    if (v10 == (uint32_t)a1) {
        return 0;
    }
    v11 = v10;
    for (;;) {
        v12 = a2 + (uint64_t)v11 * 48;
        if (*(uint32_u *)v12 != 0) break;
        v13 = v11 + 1;
        if ((uint32_t)a1 == v13) {
            return 0;
        }
        v11 = v13;
    }
    if (v11 != (uint32_t)a1) {
        return *(uint64_u *)(v12 + 16);
    }
    return 0;
}
