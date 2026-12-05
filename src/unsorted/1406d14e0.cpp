#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406d14e0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14537bff0.h"

struct class_14659d4c0 *class_14659d4c0::vf0(uint32_t a2)
{
    struct s_1406d14e0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e558));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14659d4c0::ctor()
{
    struct s_1406d15c0_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v16;
    void *v3, *v5, *v6, *v18, *v19;
    struct s_14537bff0_0 *v7;
    struct s_1406d15c0_33 *v8;
    uint64_t v11, v13, v14, v17, v20;
    bool v15;
    uint64_t local_50;
    uint64_t local_48;

    this->vt = ((struct class_14659d4c0_vtbl *)((void *)&g_14659d4c0));
    v1 = (struct s_1406d15c0_32 *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        local_50 = (uint64_t)this;
        v3 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
        local_48 = (uint64_t)v3;
        do {
            v4 = v1->f0xc_32;
            if (v4 == 0) goto continue_b9;
            v5 = (void *)v1->f0x10_64;
            v6 = v5;
            do {
                v7 = ((struct s_14011d5f0_0 *)(*(ptr_u *)v6));
                if (v7 == NULL) goto continue_b8;
                sub_14537bff0(v7);
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
                v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
                v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                v11 = v8->f0x20_64;
                v12 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
                v8->f0x10_32 = v8->f0x10_32 - 1;
                v13 = v12 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v12 & 0xfffe0000);
                    v14 = v8->f0x20_64;
                    v15 = v11 == v14;
                    v8->f0x20_64 = v15 ? ((v11 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
                    if (v11 != v14) {
                        v11 = v15 ? v11 : v14;
                    } else {
                        break;
                    }
                }
                if (v8->f0x18_64 != 0) {
                    sub_140189080(v8, v7);
                }
            continue_b8:
                v6 = ((char *)(v6)) + 8;
            } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v4 << 3));
        continue_b9:
            v1 = ((struct s_14004cb50_0 *)(((char *)((void *)v1)) + 24));
        } while (v1 != v3);
        v1 = (struct s_1406d15c0_32 *)this->f0x10_64;
        v16 = this->f0xc_32;
        if (v16 != 0) {
            v17 = 0;
            do {
                v18 = ((char *)((void *)v1)) + v17;
                *(uint32_u *)(((char *)(v18)) + 12) = 0;
                v19 = ((char *)(v18)) + 16;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(((char *)(v18)) + 8) = 0;
                *(uint64_u *)v19 = 0;
                v17 = v17 + 24;
            } while (((uint64_t)v16 << 3) + ((uint64_t)v16 << 4) != v17);
            v1 = (struct s_1406d15c0_32 *)this->f0x10_64;
        }
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}
