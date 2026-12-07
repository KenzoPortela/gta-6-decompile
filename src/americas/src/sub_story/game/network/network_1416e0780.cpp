#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e0780.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_14066fab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14659d700 *class_14659d700::vf0(uint32_t a2)
{
    struct s_1416e0780_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ee40));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14659d700::ctor()
{
    struct s_1416e0860_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_14659d700_vtbl *)((void *)&g_14659d700));
    v1 = (struct s_1416e0860_32 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x4_32 = 0;
        v2 = v1->f0x8_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        this->f0x30_64 = 0;
    }
    return;
}
