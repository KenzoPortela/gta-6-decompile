#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f47930.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14537bff0.h"

struct class_146504940 *class_146504940::vf0(uint32_t a2)
{
    uint64_t v1, v2, v5, v8, v9;
    struct s_140f47930_32 *v3;
    uint32_t v4, v6, v7;
    bool v10;

    this->vt = ((struct class_146504940_vtbl *)((void *)&g_146504940));
    sub_140f47a50(this);
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e510));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7fe0000) | v4) + 0x20000;
    v7 = (v6 & 0x7fe0000) != 0 ? v6 : (v4 & 0x1ffff) | 0x20000;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v7 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v7 & 0x7fe0000);
        v9 = v3->f0x20_64;
        v10 = v5 == v9;
        v3->f0x20_64 = v10 ? ((v5 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}

void sub_140f47a50(struct s_140f47a50_0 *a1)
{
    uint64_t v1, v6, v8, v9, v11, v16, v18, v19;
    struct s_14537bff0_0 *v2;
    struct s_140f47a50_32 *v3;
    uint32_t v4, v5, v7, v14, v15, v17;
    bool v10, v20;
    struct s_14537bff0_0 *v12;
    struct s_140f47a50_33 *v13;

    if (a1->f0x10_16 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_14011d5f0_0 *)(*(ptr_u *)(a1->f0x8_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b6;
            sub_14537bff0(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
            v6 = v3->f0x20_64;
            v7 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
            v3->f0x10_32 = v3->f0x10_32 - 1;
            v8 = v7 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v7 & 0xfffe0000);
                v9 = v3->f0x20_64;
                v10 = v6 == v9;
                v3->f0x20_64 = v10 ? ((v6 & 0xffffffff00000000) + 0x100000000) | v8 : v9;
                if (v6 != v9) {
                    v6 = v10 ? v6 : v9;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b6:
            v1 = v1 + 1;
        } while (v1 < a1->f0x10_16);
    }
    a1->f0x10_16 = 0;
    if (a1->f0x20_16 == 0) {
        a1->f0x20_16 = 0;
        return;
    }
    v11 = 0;
    for (;;) {
        v12 = ((struct s_14011d5f0_0 *)(*(ptr_u *)(a1->f0x18_64 + (v11 << 3))));
        if (v12 != NULL) {
            sub_14537bff0(v12);
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
            v14 = ((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32;
            v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            v16 = v13->f0x20_64;
            v17 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
            v13->f0x10_32 = v13->f0x10_32 - 1;
            v18 = v17 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v13->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | (v17 & 0xfffe0000);
                v19 = v13->f0x20_64;
                v20 = v16 == v19;
                v13->f0x20_64 = v20 ? ((v16 & 0xffffffff00000000) + 0x100000000) | v18 : v19;
                if (v16 != v19) {
                    v16 = v20 ? v16 : v19;
                } else {
                    break;
                }
            }
            if (v13->f0x18_64 != 0) {
                sub_140189080(v13, v12);
            }
        }
        v11 = v11 + 1;
        if (v11 >= a1->f0x20_16) break;
    }
    a1->f0x20_16 = 0;
    return;
}
