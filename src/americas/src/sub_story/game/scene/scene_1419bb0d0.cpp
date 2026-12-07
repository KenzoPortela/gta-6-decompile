#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1419bb0d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_14192a9a0.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/scene/scene_145429a40.h"

struct class_1463cb4d0 *class_1463cb4d0::vf3(uint32_t a2)
{
    struct s_1419bb0d0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012788));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463cb4d0::ctor_2()
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_143091ed0_0 *v4;

    this->vt = ((struct class_1463cb4d0_vtbl *)((void *)&g_1463cb4d0));
    v1 = this->f0x24_32;
    if (v1 == 0) {
        this->f0x20_64 = 8;
        ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)((void *)this)) + v3 + 40)));
        if (v4 != NULL) {
            sub_143091ed0(v4);
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    this->f0x20_64 = 8;
    ((struct class_1463c9b40 *)((struct class_1463c9b40 *)this))->ctor_2(); return;
}
