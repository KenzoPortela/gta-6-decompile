#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140999230.h"
#include "unsorted/140003c80.h"
#include "unsorted/140007980.h"
#include "unsorted/140066af0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404f8590.h"
#include "unsorted/1408d8530.h"
#include "unsorted/140997a10.h"
#include "unsorted/140b9d1d0.h"
#include "unsorted/144d9a260.h"

void sub_140999230(struct s_140999230_0 *a1)
{
    struct s_140b9dbd0_0 *v1, *v3;
    struct s_140b9dbd0_0 *v2, *v12;
    struct s_140999230_34 *v4;
    uint32_t v5, v6, v7, v14, v15, v16, v22;
    uint64_t v8, v9, v10, v17, v18, v19, v24;
    bool v11, v20;
    struct s_140999230_32 *v13;
    struct s_140999230_33 *v21;
    struct s_144d9c190_0 *v23;

    v1 = (struct s_140b9dbd0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_140b9dbd0(v1);
    }
    v2 = (struct s_140b9dbd0_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_140b9dbd0(v2);
    }
    v3 = (struct s_140b9dbd0_0 *)a1->f0x20_64;
    if (v3 != NULL) {
        sub_140b9dd30(v3);
        v4 = *(ptr_u *)&g_1499fee20;
        v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v8 = v4->f0x20_64;
        v4->f0x10_32 = v4->f0x10_32 - 1;
        v9 = v7 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
            v10 = v4->f0x20_64;
            v11 = v8 == v10;
            v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) + 0x100000000) | v9 : v10;
            if (v8 != v10) {
                v8 = v11 ? v8 : v10;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    }
    a1->f0x20_64 = 0;
    v12 = (struct s_140b9dbd0_0 *)a1->f0x28_64;
    if (v12 != NULL) {
        sub_140b9dd30(v12);
        v13 = *(ptr_u *)&g_1499fee20;
        v14 = ((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32;
        v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
        v17 = v13->f0x20_64;
        v13->f0x10_32 = v13->f0x10_32 - 1;
        v18 = v16 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v13->f0x28_64 + (v18 << 2)) = ((uint32_t)v17 & 0x1ffff) | (v16 & 0xfffe0000);
            v19 = v13->f0x20_64;
            v20 = v17 == v19;
            v13->f0x20_64 = v20 ? ((v17 & 0xffffffff00000000) + 0x100000000) | v18 : v19;
            if (v17 != v19) {
                v17 = v20 ? v17 : v19;
            } else {
                break;
            }
        }
        if (v13->f0x18_64 != 0) {
            sub_140189080(v13, v12);
        }
    }
    a1->f0x28_64 = 0;
    v21 = (struct s_140999230_33 *)a1->f0x58_64;
    if (v21 == NULL) {
        return;
    }
    sub_1409980c0(v21);
    v22 = v21->f0x14_32;
    if (v22 != 0) {
        v23 = (void *)v21 + 24;
        v24 = (uint64_t)v22 << 4;
        do {
            sub_144d9c180(v23);
            v23 = (void *)v23 + 16;
            v24 = v24 - 16;
        } while (v24 != 0);
    }
    sub_144d9c130(v21);
    a1->f0x58_64 = 0;
    return;
}
