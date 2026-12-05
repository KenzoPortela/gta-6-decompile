#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f307d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/143a91a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_1464032b0 *class_1464032b0::vf0(uint32_t a2)
{
    struct s_140f307d0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099b08));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1464032b0::ctor()
{
    uint32_t v1, v11;
    uint64_t v2, v5, v9, v13;
    uint16_t v3, v7;
    void *v4, *v6, *v8, *v10, *v12;
    struct s_1450cb0e0_0 *v14;

    this->vt = ((struct class_1464032b0_vtbl *)((void *)&g_1464032b0));
    v1 = this->f0x67f4_32;
    if (v1 != 0) {
        sub_143a91a80(v1);
    }
    this->f0x67c4_32 = 0;
    v2 = this->f0x67c8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x67c0_32 = 0;
    this->f0x67c8_64 = 0;
    v3 = this->f0x67ba_16;
    if (v3 != 0) {
        v4 = (void *)this->f0x67b0_64;
        v5 = 0;
        do {
            v6 = ((char *)(v4)) + v5;
            VCALL(v6, 0)(v6, 0);
            v5 = v5 + 96;
        } while ((uint64_t)((uint32_t)v3 << 5) * 3 != v5);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v7 = this->f0x67aa_16;
    if (v7 != 0) {
        v8 = (void *)this->f0x67a0_64;
        v9 = 0;
        do {
            v10 = ((char *)(v8)) + v9;
            VCALL(v10, 0)(v10, 0);
            v9 = v9 + 96;
        } while ((uint64_t)((uint32_t)v7 << 5) * 3 != v9);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    this->f0x9d0_64 = 300;
    v11 = this->f0x64_32;
    if (v11 == 0) {
        this->f0x60_64 = 300;
        return;
    }
    v12 = ((char *)((void *)this)) + 104;
    v13 = (uint64_t)v11 << 3;
    do {
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
        if (v14 != NULL) {
            sub_1450cb0e0(v14, v12);
        }
        *(uint64_u *)v12 = 0;
        v12 = ((char *)(v12)) + 8;
        v13 = v13 - 8;
    } while (v13 != 0);
    this->f0x60_64 = 300;
    return;
}
