#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141966150.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141966420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14659d550 *class_14659d550::vf0(uint32_t a2)
{
    struct s_141966150_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e890));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14659d550::ctor()
{
    uint64_t v1;

    this->vt = ((struct class_14659d550_vtbl *)((void *)&g_14659d550));
    this->sub_141966280();
    this->sub_1419662d0();
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void class_14659d550::sub_141966280()
{
    uint64_t v1;

    if (this->f0x20_8 != 1) {
        return;
    }
    if (this->f0xc_32 != 0) {
        v1 = 0;
        do {
            sub_141966420(((struct s_1405241e0_2 *)(*(uint64_u *)(this->f0x10_64 + (v1 << 3)))));
            v1 = v1 + 1;
        } while (v1 < this->f0xc_32);
    }
    this->f0x20_8 = 0;
    return;
}

void class_14659d550::sub_1419662d0()
{
    uint64_t v1, v7, v9, v11;
    struct s_1419663e0_0 *v2;
    struct s_1419662d0_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    if (this->f0xc_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1405241e0_2 *)(*(ptr_u *)(this->f0x10_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b6;
            sub_1419663e0(v2);
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e888));
            v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
            v5 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
            v6 = (v5 & 0x7f000000) != 0 ? v5 : (v4 & 0xffffff) | 0x1000000;
            v7 = v3->f0x20_64;
            v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            v9 = v6 & 0xffffff;
            v10 = v6 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0xffffff) | v10;
                v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
                v12 = v7 == v11;
                if (v7 != v11) {
                    v7 = v12 ? v7 : v11;
                } else {
                    break;
                }
            }
            if (v3->f0x18_64 != 0) {
                sub_140189080(v3, v2);
            }
        continue_b6:
            v1 = v1 + 1;
        } while (v1 < this->f0xc_32);
    }
    this->f0xc_32 = 0;
    this->f0x20_8 = 0;
    return;
}

void sub_1419663e0(struct s_1419663e0_0 *a1)
{
    uint64_t v1;

    sub_141966420(a1);
    a1->f0x5c_32 = 0;
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    return;
}
