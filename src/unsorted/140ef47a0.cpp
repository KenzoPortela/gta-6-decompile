#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ef47a0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140486590.h"
#include "unsorted/140486630.h"
#include "unsorted/140607770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14537bff0.h"

struct class_1466865e0 *class_1466865e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1466865e0::dtor()
{
    struct s_14537bff0_0 *v1;
    struct s_140ef47d0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    this->vt = ((struct class_1466865e0_vtbl *)((void *)&g_1466865e0));
    v1 = (struct s_14537bff0_0 *)this->f0x120_64;
    if (v1 == NULL) {
        sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 328)));
        ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
    }
    sub_14537bff0(v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 328)));
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}
