#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140738fa0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140738060.h"
#include "unsorted/140739260.h"
#include "unsorted/144d9a260.h"

struct class_1466c8430 *class_1466c8430::deleting_dtor(uint32_t a2)
{
    struct s_140738fa0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02cf38));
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

void class_1466c8430::dtor()
{
    uint16_t v1;
    uint64_t v2, v3, v6;
    void *v4, *v5;

    this->vt = ((struct class_1466c8430_vtbl *)((void *)&g_1466c8430));
    v1 = this->f0x50_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = this->f0x48_64 + v2;
            v4 = *(ptr_u *)(v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v5 = *(ptr_u *)(v3 + 16);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v2 = v2 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v2);
    }
    v6 = this->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    ((struct class_1466c8350 *)((struct class_1466c8350 *)this))->dtor(); return;
}
