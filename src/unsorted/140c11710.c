#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c11710.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/140651480.h"
#include "unsorted/140be1380.h"
#include "unsorted/142252320.h"
#include "unsorted/1423692f0.h"
#include "unsorted/1439c1f00.h"
#include "unsorted/1439c1f90.h"
#include "unsorted/144fe66a0.h"
#include "unsorted/1450bc930.h"

uint64_t sub_140c11710(struct s_140c11710_0 *a1, struct s_140c11710_1 *a2)
{
    uint32_t v1, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v17, v26, v27, v29;
    struct s_140c11710_38 *v2;
    struct s_140c11710_32 *v3;
    uint64_t v4, v7, v19, v23, v24;
    uint8_t v16, v21;
    void *v18, *v20, *v25;
    struct s_140c11710_34 *v22;
    struct s_140c11710_35 *v28;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140c11710_38 *)sub_144fe66a0(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v3->f0x0_64;
    local_50 = v4;
    v5 = v3->f0x8_32;
    local_48 = v5;
    v6 = (uint32_t)(((uint64_t)a2 - v4) / v5) & 0x1ffff;
    v7 = (uint64_t)v6 << 2;
    v8 = *(uint32_u *)(v3->f0x28_64 + v7);
    if (a1->f0x0_16 != 0) {
        v9 = a1->f0x4_32;
        if (v9 != 0x1ffff) {
            v2 = *(ptr_u *)&g_14ab5cff8;
            v10 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
            if ((v9 ^ v10) <= 0x1ffff && (v11 = v2->f0x30_32, (v10 & v11) == v11) && v2->f0x0_64 != 0) {
                return (uint64_t)v2;
            }
        }
    }
    v12 = v8 & 0xfffe0000;
    v13 = v12 + v6;
    v2 = (struct s_140c11710_38 *)sub_144fe66a0(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        if (v13 == 0x1ffff) {
            v14 = 0x1ffff;
        } else {
            v15 = ~v8 & v3->f0x30_32;
            v16 = v15 != 0;
            if (((v4 == 0) | (v8 > 0x7ffffff) | v16) != 0) {
                v14 = 0x1ffff;
                v2 = (struct s_140c11710_38 *)(((uint64_t)v15 & 0xffffffffffffff00) | v16);
            } else {
                v2 = (struct s_140c11710_38 *)sub_1450bcca0(*(uint32_u *)(v4 + v5 * v6 + 156));
                if (v2 == NULL) {
                    v14 = 0x1ffff;
                } else {
                    *(uint32_u *)((void *)v2 + 1412) = 0x1ffff;
                    *(uint8_t *)((void *)v2 + 1410) = 0;
                    v14 = 0x1ffff;
                }
            }
        }
    } else {
        v2 = (struct s_140c11710_38 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 0x2001c, 0, 1, 5);
        if (v2 == NULL) {
            if (v13 == 0x1ffff) {
                v14 = 0x1ffff;
                a1->f0x4_32 = v14;
                return (uint64_t)v2;
            }
            v2 = *(ptr_u *)&g_14abb6918;
            v17 = *(uint32_u *)(v2->f0x28_64 + v7);
            if ((~v17 & v2->f0x30_32) != 0 || (v17 & 0x7fe0000) != v12) {
                v14 = 0x1ffff;
            } else {
                v18 = (void *)v2->f0x0_64;
                if (v18 == NULL) {
                    v14 = 0x1ffff;
                } else {
                    v2 = (struct s_140c11710_38 *)sub_1450bcca0(*(uint32_u *)(v18 + v6 * *(uint32_u *)((void *)v2 + 8) + 156));
                    if (v2 == NULL) {
                        v14 = 0x1ffff;
                    } else {
                        *(uint32_u *)((void *)v2 + 1412) = 0x1ffff;
                        *(uint8_t *)((void *)v2 + 1410) = 1;
                        v14 = 0x1ffff;
                    }
                }
            }
        } else {
            v19 = *(uint64_u *)((void *)v2 + 112);
            v20 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            if (v19 != 0) {
                ((fn_t)v19)(v20);
            }
            if (v20 != NULL) {
                *(uint32_u *)v20 = v13;
                *(ptr_u *)(v20 + 8) = a2;
            }
            *(ptr_u *)((void *)v2 + 96) = (void *)sub_1439c1f00;
            *(ptr_u *)((void *)v2 + 104) = (void *)sub_142254ff0;
            *(ptr_u *)((void *)v2 + 112) = (void *)sub_140004380;
            v21 = a2->f0x30_8;
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
            v23 = v22->f0x8_32;
            v24 = *(uint64_u *)((void *)v2 + 184);
            v25 = (void *)(((uint64_t)v2 + 135) & 0xfffffffffffffff0);
            v26 = (uint32_t)(((uint64_t)a2 - v22->f0x0_64) / v23) & 0x1ffff;
            v27 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v26 << 2));
            if (v24 != 0) {
                ((fn_t)v24)(v25, v24, v23);
            }
            if (v25 != NULL) {
                *(uint32_u *)v25 = v13;
                *(uint32_u *)(v25 + 4) = v26 | (((uint32_t)v21 & 0x1f) << 17) | ((v27 << 5) & 0xffc00000);
            }
            *(ptr_u *)((void *)v2 + 168) = (void *)sub_1439c1f90;
            *(ptr_u *)((void *)v2 + 176) = (void *)sub_14236c450;
            *(ptr_u *)((void *)v2 + 184) = (void *)sub_140004380;
            v28 = *(ptr_u *)&g_14ab5cff8;
            v29 = (uint32_t)(((uint64_t)v2 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
            v2 = (struct s_140c11710_38 *)(uint64_t)v29;
        }
    }
    a1->f0x4_32 = v14;
    return (uint64_t)v2;
}
