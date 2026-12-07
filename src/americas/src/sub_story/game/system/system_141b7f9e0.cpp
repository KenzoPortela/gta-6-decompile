#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7f9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14546b8e0.h"

struct class_14637d760 *class_14637d760::vf2(uint32_t a2)
{
    struct s_141b7f9e0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1463803e0 *)((struct class_1463803e0 *)this))->ctor_7();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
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

void class_1463803e0::ctor_7()
{
    struct s_14006cfb0_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_14637d760));
    if (this->f0xf4_8 != 0) {
        v1 = (struct s_14006cfb0_0 *)sub_14546b8e0(this);
        if (v1 != NULL) {
            sub_14006cfb0(v1, this->f0xe8_32, 0);
        }
    }
    if (this->f0xe2_16 != 0) {
        v2 = this->f0xd8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->vt = ((struct class_1463803e0_vtbl *)((void *)&g_1463803e0));
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2(); return;
}
