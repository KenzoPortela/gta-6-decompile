#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b3a680.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/text/text_141b3a810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

struct class_1464caef0 *class_1464caef0::deleting_dtor(uint32_t a2)
{
    struct s_141b3a680_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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

void class_1464caef0::dtor()
{
    struct s_14017dc60_0 *v1;
    uint64_t v2;

    this->vt = ((struct class_1464caef0_vtbl *)((void *)&g_1464caef0));
    sub_141b3a810(((char *)((void *)this)) + 2748);
    v1 = (struct s_14017dc60_0 *)this->f0xa38_64;
    if (v1 != NULL) {
        sub_14017dc60(v1, 1);
        this->f0xa38_64 = 0;
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2704)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2664)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2624)));
    sub_14141d420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 2568)));
    this->f0x9e4_32 = 0;
    v2 = this->f0x9e8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x9e0_32 = 0;
    this->f0x9e8_64 = 0;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}
