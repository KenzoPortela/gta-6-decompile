#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441acb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1441acb80(uint32_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    struct s_1441acb80_32 *v1;
    uint32_t v2, v7, v9, v13, v14;
    uint64_t v3, v4, v5, v8, v11, v12;
    void *v6;
    struct s_1441acb80_33 *v10;

    v1 = (struct s_1441acb80_32 *)a5;
    v2 = a6;
    if (a1 != 0) {
        v3 = a1;
        v4 = (v3 << 4) + (v3 << 5);
        v5 = 0;
        do {
            v6 = a2 + v5;
            if (__builtin_expect(!!(*(uint32_u *)(v6 + 8) == v2 || *(uint32_u *)(v6 + 12) == v2), 0)) {
                v7 = v2;
                *(uint32_u *)a3 = v7;
                return;
            }
            v5 = v5 + 48;
        } while (v4 != v5);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v7 = 0;
        *(uint32_u *)a3 = v7;
        return;
    }
    if (a4 == 0) {
        v7 = 0;
        *(uint32_u *)a3 = v7;
        return;
    }
    v8 = (uint64_t)a4 << 6;
    while (v1->f0x0_32 != v2) {
        if (v8 == 64) {
            v7 = 0;
            *(uint32_u *)a3 = v7;
            return;
        }
        v1 = (void *)v1 + 64;
        v8 = v8 - 64;
    }
    v9 = v1->f0xc_32;
    if (v9 == 0) {
        v7 = v9;
        *(uint32_u *)a3 = v7;
        return;
    }
    if (v9 == 1) {
        v7 = *(uint32_u *)(v1->f0x10_64 + 4);
        *(uint32_u *)a3 = v7;
        return;
    }
    v10 = (struct s_1441acb80_33 *)v1->f0x10_64;
    v11 = (uint64_t)v9 << 6;
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(uint32_u *)((void *)v10 + v12 + 4);
        if (v14 != v2) {
            if (v13 != 0) {
                v7 = 0;
                *(uint32_u *)a3 = v7;
                return;
            }
            v7 = v14;
        } else {
            v7 = v13;
        }
        v12 = v12 + 64;
        v13 = v7;
    } while (v11 != v12);
    *(uint32_u *)a3 = v7;
    return;
}
