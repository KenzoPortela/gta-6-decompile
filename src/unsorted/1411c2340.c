#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411c2340.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140162d80.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/140651480.h"
#include "unsorted/140661a20.h"
#include "unsorted/140c11710.h"
#include "unsorted/140fdb110.h"
#include "unsorted/1411c2580.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142448100.h"
#include "unsorted/142448170.h"
#include "unsorted/1451a37d0.h"
#include "unsorted/1453df200.h"
#include "unsorted/145501700.h"

void sub_1411c2340(struct s_1411c2340_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5, v15, v16, v18;
    struct s_1411c2340_32 *v2;
    struct s_1411c2340_36 *v3;
    void *v4, *v9, *v14;
    struct s_145501700_0 *v6;
    struct s_1411c2340_33 *v7;
    uint64_t v8, v12, v13, v20;
    uint8_t v10, v19;
    struct s_1411c2340_34 *v11;
    struct s_1411c2340_35 *v17;
    struct s_145501700_0 *v21;

    if (*(uint8_t *)a2 != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1411c2340_32 *)sub_1411c2580(v1);
    if (v2 == NULL) {
        if (a1->f0x30_8 != 4) {
            return;
        }
        if ((uint8_t)sub_1451a37d0(v1) != 0) {
            v3 = (struct s_1411c2340_36 *)sub_140fdb9a0(v1);
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v4 = (void *)(v3->f0x8_64 & 0xfffffffffffffff0);
            if (sub_1453df200(*(uint8_t *)(v4 + 48)) == 0) {
                v5 = 0x1ffff;
            } else {
                v6 = *(ptr_u *)&g_149fd6820;
                if (v6 == NULL) {
                    v5 = 0x1ffff;
                } else {
                    sub_145501700(v6, v4, 0.0, 1);
                    v5 = 0x1ffff;
                }
            }
        } else {
            v7 = (struct s_1411c2340_33 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 0x10002, 0, 1, 5);
            if (v7 == NULL) {
                v5 = 0x1ffff;
            } else {
                v8 = v7->f0x70_64;
                v9 = (void *)(((uint64_t)v7 + 31) & 0xfffffffffffffff0);
                if (v8 != 0) {
                    ((fn_t)v8)(v9);
                }
                if (v9 != NULL) {
                    *(ptr_u *)v9 = a3;
                    *(ptr_u *)(v9 + 8) = a2;
                    *(ptr_u *)(v9 + 16) = a1;
                }
                v7->f0x60_64 = (uint64_t)sub_142448100;
                v7->f0x68_64 = (uint64_t)sub_141b7b630;
                v7->f0x70_64 = (uint64_t)sub_140004380;
                v10 = a1->f0x30_8;
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
                v12 = v11->f0x8_32;
                v13 = v7->f0xb8_64;
                v14 = (void *)(((uint64_t)v7 + 135) & 0xfffffffffffffff0);
                v15 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v12) & 0x1ffff;
                v16 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v15 << 2));
                if (v13 != 0) {
                    ((fn_t)v13)(v14, v13, v12);
                }
                if (v14 != NULL) {
                    *(ptr_u *)v14 = a3;
                    *(ptr_u *)(v14 + 8) = a2;
                    *(uint32_u *)(v14 + 16) = v15 | (((uint32_t)v10 & 0x1f) << 17) | ((v16 << 5) & 0xffc00000);
                }
                v7->f0xa8_64 = (uint64_t)sub_142448170;
                v7->f0xb0_64 = (uint64_t)sub_141b7b630;
                v7->f0xb8_64 = (uint64_t)sub_140004380;
                v17 = *(ptr_u *)&g_14ab5cff8;
                v18 = (uint32_t)(((uint64_t)v7 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v5 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            }
        }
        *(uint32_u *)a3 = v5;
        v19 = v5 != 0x1ffff;
    } else {
        v2->f0x10_32 = v2->f0x10_32 + 1;
        v20 = sub_1453df200(a1->f0x30_8);
        v19 = 1;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_149fd6820;
            if (v21 != NULL) {
                sub_145501700(v21, a1, 0.0, 1);
            }
        }
    }
    *(uint8_t *)a2 = v19;
    return;
}
