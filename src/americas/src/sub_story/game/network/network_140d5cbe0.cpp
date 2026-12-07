#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5cbe0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a9450 *class_1465a9450::deleting_dtor(uint32_t a2)
{
    struct s_140d5cbe0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f7838));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465a9450::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_140d5ccc0_32 *v4, *v5;
    void *v7;

    this->vt = ((struct class_1465a9450_vtbl *)((void *)&g_1465a9450));
    this->f0x288_64 = 5;
    v1 = this->f0x258_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_140d5ccc0_32 *)(*(ptr_u *)(this->f0x250_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b3;
            do {
                v5 = (struct s_140d5ccc0_32 *)v4->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x258_32;
        continue_b3:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x250_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = ((char *)((void *)this)) + 304;
    this->f0x250_64 = 0;
    this->f0x260_32 = 0;
    this->f0x258_32 = 0;
    sub_140d5cd90(((struct class_1461d2350 *)(v7)));
    ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->ctor_2(); return;
}

void sub_140d5cd90(struct class_1461d2350 *a1)
{
    ((struct class_1461d2350 *)(a1))->dtor(); return;
}
