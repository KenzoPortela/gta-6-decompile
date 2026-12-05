#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141230590.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439b40.h"
#include "unsorted/140557010.h"
#include "unsorted/140e6a070.h"
#include "unsorted/140ec0cc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

void sub_141230590(struct s_141230590_0 *a1, uint32_t a2, struct s_1412306f0_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_141230590_32 *v5;
    bool v12;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 76) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 175);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_1412306f0(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab270));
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

void sub_1412306f0(struct s_1412306f0_0 *a1)
{
    struct s_1412306f0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v9, v16, v17, v18, v19;
    struct s_1450cb0e0_0 *v5;
    void *v6, *v8, *v10, *v11, *v12, *v13, *v14;
    uint32_t v7, v15;

    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0xe8_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x100_64 != 0) {
        v1 = (struct s_1412306f0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 232)));
        if (v1 != NULL) {
            v2 = a1->f0xf8_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0xf0_64 + (v3 << 2)), a1->f0x100_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0xf8_16 = 0;
    a1->f0x108_64 = 0;
    a1->f0xe8_64 = (uint64_t)&g_146187b70;
    if (a1->f0xfa_16 != 0) {
        v4 = a1->f0xf0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)a1 + 200)))->dtor();
    a1->f0xa0_64 = (uint64_t)&g_14652d500;
    v5 = (struct s_1450cb0e0_0 *)a1->f0xc0_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 192);
    }
    a1->f0xc0_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&a1->f0xa0_64))->dtor();
    v6 = (void *)a1->f0x90_64;
    v7 = a1->f0x88_32;
    if (v7 != 0) {
        v8 = v6;
        do {
            v9 = 0;
            do {
                v10 = ((char *)(v8)) + v9;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b20;
                *(uint8_t *)v10 = 128;
                v11 = ((char *)(v8)) + v9 * 40;
                v12 = ((char *)(v11)) + 48;
                v13 = *(ptr_u *)v12;
                v14 = ((char *)(v11)) + 44;
                v15 = *(uint32_u *)v14;
                if (v15 != 0) {
                    v16 = (uint64_t)v15 << 5;
                    do {
                        sub_140e6c1c0(v13);
                        v13 = ((char *)(v13)) + 32;
                        v16 = v16 - 32;
                    } while (v16 != 0);
                    v13 = *(ptr_u *)v12;
                }
                *(uint32_u *)v14 = 0;
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                *(uint32_u *)(((char *)(v11)) + 40) = 0;
                *(uint64_u *)v12 = 0;
            continue_b20:
                v9 = v9 + 1;
            } while (v9 != 16);
            v8 = ((char *)(v8)) + 656;
        } while ((uint64_t)v8 != (uint64_t)v7 * 656 + (uint64_t)v6);
        v6 = (void *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x7c_32 = 0;
    v17 = a1->f0x80_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x6c_32 = 0;
    v18 = a1->f0x70_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x5c_32 = 0;
    v19 = a1->f0x60_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    return;
}
