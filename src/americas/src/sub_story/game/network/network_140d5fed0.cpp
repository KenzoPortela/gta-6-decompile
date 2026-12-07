#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d5fed0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d60000.h"

struct class_146481ff0 *class_146481ff0::vf3(uint32_t a2)
{
    struct s_140d5fed0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14647f260 *)((struct class_14647f260 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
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

void class_14647f260::ctor_2()
{
    void *v1;

    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_146480ed0));
    sub_140d60000(((struct s_140d60000_0 *)(this->f0x20_64)));
    this->vt = ((struct class_14647f260_vtbl *)((void *)&g_14647f260));
    v1 = (void *)this->f0x120_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 3)(v1, 1);
    }
    ((struct class_14647ffc0 *)((struct class_14647ffc0 *)this))->ctor_2(); return;
}
