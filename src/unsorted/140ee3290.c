#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee3290.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404dcf60.h"
#include "unsorted/1404dd120.h"
#include "unsorted/1407dd900.h"
#include "unsorted/141162450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"

void sub_140ee3290(struct s_140ee3290_0 *a1, uint32_t a2, struct s_140ee33f0_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_140ee3290_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 38) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 137);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_140ee33f0(a3);
    v5 = *(ptr_u *)&g_1499ab150;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_140ee33f0(struct s_140ee33f0_0 *a1)
{
    int32_t v1, v5, v6;
    void *v2, *v7, *v13;
    uint64_t v3, v11, v14, v17, v20, v21;
    struct s_140ee33f0_32 *v4;
    int64_t v8;
    uint32_t v9, v10, v12;
    struct s_140ee33f0_33 *v15, *v16;
    struct s_140ee33f0_34 *v18, *v19;

    sub_140ee3580(a1);
    v1 = a1->f0x58_32;
    if (v1 > 0) {
        v2 = (void *)a1->f0x50_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                for (;;) {
                    sub_141162530(v4->f0x8_64);
                    v5 = a1->f0x58_32;
                    v4 = (struct s_140ee33f0_32 *)v4->f0x10_64;
                    if (v4 == NULL) {
                        v6 = v3 + 1;
                        if (v6 < v5) {
                            v7 = (void *)a1->f0x50_64;
                            v8 = (int64_t)v6 + 1;
                            for (;;) {
                                v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                                if (v4 != NULL) break;
                                if (v8 < v5) {
                                    v8 = v8 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v8 - 1;
                        }
                    }
                    if (v4 == NULL) {
                        v9 = v5;
                        goto break_b1;
                    }
                }
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v9 = v1;
                break;
            }
        }
    } else {
        v9 = v1;
    }
break_b1:
    v10 = a1->f0x60_32;
    if (((v10 != 0) & (v9 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)a1->f0x50_64;
            v14 = v11 << 3;
            v15 = *(ptr_u *)(v13 + v14);
            if (v15 == NULL) goto continue_b14;
            do {
                v16 = (struct s_140ee33f0_33 *)v15->f0x10_64;
                sub_144d9c130(v15);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)a1->f0x50_64;
        continue_b14:
            *(uint64_u *)(v13 + v14) = 0;
            v11 = v11 + 1;
        } while (((v11 < v9) & (v12 != 0)) != 0);
        v9 = a1->f0x58_32;
    }
    a1->f0x60_32 = 0;
    if (v9 != 0) {
        v17 = 0;
        for (;;) {
            v18 = *(ptr_u *)(a1->f0x50_64 + (v17 << 3));
            if (v18 != NULL) {
                do {
                    v19 = (struct s_140ee33f0_34 *)v18->f0x10_64;
                    sub_144d9c130(v18);
                    v18 = v19;
                } while (v18 != NULL);
                v9 = a1->f0x58_32;
            }
            v17 = v17 + 1;
            if (v17 >= v9) break;
        }
    }
    v20 = a1->f0x50_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x50_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x58_32 = 0;
    v21 = a1->f0x28_64;
    if (v21 != 0) {
        sub_144d9c130(v21); return;
    }
    return;
}

void sub_140ee3580(struct s_140ee3580_0 *a1)
{
    struct class_1461f0460 *v1;

    v1 = (struct class_1461f0460 *)a1->f0x40_64;
    if (v1 != NULL) {
        v1->vt->vf3_deleting_dtor(v1, 1);
        a1->f0x40_64 = 0;
    }
    return;
}
