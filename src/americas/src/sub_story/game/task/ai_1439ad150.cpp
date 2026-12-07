#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1439ad150.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140ca7900.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_140dc7240.h"
#include "americas/src/sub_story/game/task/ai_14362a120.h"
#include "americas/src/sub_story/game/scene/scene_1439acfd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145310e70.h"

struct class_14651f520 *class_14651f520::vf0(uint32_t a2)
{
    uint64_t v1, v2, v7, v9, v11;
    struct s_1439ad150_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    sub_140dc7240(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x2fa0)));
    v1 = this->f0x2fa8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x2fa8_64 = 0;
    ((struct class_1463cd5f0 *)((struct class_1463cd5f0 *)((uint64_t)this + 8640)))->dtor();
    sub_140ca7900(((struct class_146354540 *)(((char *)((void *)this)) + 8480)));
    v2 = this->f0x2110_64;
    if (v2 != 0) {
        ((fn_t)v2)(((char *)((void *)this)) + 8352);
    }
    ((struct class_1465f6180 *)((struct class_1465f6180 *)((uint64_t)this + 96)))->ctor_2();
    sub_14362a120(((struct s_14362a120_0 *)(((char *)((void *)this)) + 24)));
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0e8));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}
