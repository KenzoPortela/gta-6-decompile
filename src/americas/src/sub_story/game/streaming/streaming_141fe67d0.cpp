#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe67d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463947e0 *class_1463947e0::vf3(uint32_t a2)
{
    uint64_t v1, v2, v3, v8, v10, v12;
    struct s_141fe67d0_32 *v4;
    uint32_t v5, v6, v7, v9, v11;
    bool v13;

    this->f0x224_32 = 0;
    v1 = this->f0x228_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x220_32 = 0;
    this->f0x228_64 = 0;
    v2 = this->f0x218_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 455) & 0xfffffffffffffff0);
    }
    v3 = this->f0x1b0_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 351) & 0xfffffffffffffff0);
    }
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1610));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
