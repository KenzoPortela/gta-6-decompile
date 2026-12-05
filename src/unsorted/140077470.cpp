#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140077470.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140071cf0.h"
#include "unsorted/1400771c0.h"
#include "unsorted/140077240.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/141c8c450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452d56f0.h"
#include "unsorted/1452d5720.h"
#include "unsorted/1452e25d0.h"

struct class_14652c420 *class_14652c420::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2, v9, v13, v14, v15;
    struct s_1452d56f0_0 *v3;
    uint64_t v4, v11, v16, v17, v18;
    struct s_1452e2b10_0 *v7;
    struct class_14652c0d8 *v10;
    struct s_140077470_32 *v12;
    bool v19;

    this->vt = ((struct class_14652c420_vtbl *)((void *)&g_14652c420));
    v1 = (void *)this->f0xd8_64;
    v2 = this->f0xd4_32;
    if (v2 != 0) {
        v3 = ((struct s_1404dfad0_0 *)(((char *)(v1)) + 160));
        v4 = (uint64_t)v2 * 168;
        for (;;) {
            v5 = ((char *)((void *)v3)) - 144;
            *(ptr_u *)v5 = (void *)&g_14652c0d8;
            sub_1452d5720(((struct s_14075e3e0_0 *)(v5)));
            sub_1452d56f0(v3);
            *(uint64_u *)(((char *)((void *)v3)) - 80) = 16;
            v6 = ((char *)((void *)v3)) - 112;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)(((char *)((void *)v3)) - 120));
            }
            *(uint64_u *)v6 = 0;
            if (v4 == 168) break;
            v3 = ((struct s_1404dfad0_0 *)(((char *)((void *)v3)) + 168));
            v4 = v4 - 168;
        }
        v1 = (void *)this->f0xd8_64;
    }
    this->f0xd4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    v8 = (void *)this->f0xc8_64;
    v9 = this->f0xc4_32;
    if (v9 != 0) {
        v10 = ((struct class_14652c0d8 *)(((char *)(v8)) + 40));
        v11 = (uint64_t)v9 * 200;
        do {
            ((struct class_14652c0d8 *)(v10))->ctor_2();
            v10 = ((struct class_14652c0d8 *)(((char *)((void *)v10)) + 200));
            v11 = v11 - 200;
        } while (v11 != 0);
        v8 = (void *)this->f0xc8_64;
    }
    this->f0xc4_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    ((struct class_14652c220 *)((struct class_14652c220 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149275070));
    v13 = ((uint64_t)this - v12->f0x0_64) / v12->f0x8_32;
    v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
    v16 = v12->f0x20_64;
    v12->f0x10_32 = v12->f0x10_32 - 1;
    v17 = v15 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v16 & 0x1ffff) | (v15 & 0xfffe0000);
        v18 = v12->f0x20_64;
        v19 = v16 == v18;
        v12->f0x20_64 = v19 ? ((v16 & 0xffffffff00000000) | v17) + 0x100000000 : v18;
        if (v16 != v18) {
            v16 = v19 ? v16 : v18;
        } else {
            break;
        }
    }
    if (v12->f0x18_64 != 0) {
        sub_140189080(v12, this);
    }
    return this;
}
