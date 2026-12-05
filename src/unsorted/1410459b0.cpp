#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410459b0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140260530.h"
#include "unsorted/140989c90.h"

struct class_1461d7e60 *class_1461d7e60::deleting_dtor(uint32_t a2)
{
    struct s_1410459b0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0aa0));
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

void class_1461d7e60::dtor()
{
    struct class_1461d96f0 *v1;

    this->vt = ((struct class_1461d7e60_vtbl *)((void *)&g_1461d7e60));
    v1 = (struct class_1461d96f0 *)this->f0x68_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
