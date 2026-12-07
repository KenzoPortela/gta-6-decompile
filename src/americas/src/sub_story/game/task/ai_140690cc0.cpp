#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140690cc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_140690f20.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

struct class_146681a90 *class_146681a90::vf0(uint32_t a2)
{
    struct s_140690cc0_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    ((struct class_1466823a0 *)((struct class_1466823a0 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e526e0));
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

void class_1466823a0::ctor_2()
{
    uint32_t v1, v5;
    struct s_145116c90_0 *v2;
    uint64_t v3, v4, v6;
    struct s_145115970_0 *v7;

    this->vt = ((struct class_1466823a0_vtbl *)((void *)&g_146681a90));
    sub_145112420(((struct s_140221bf0_33 *)(this)));
    v1 = this->f0x804_32;
    if (v1 != 0) {
        v2 = ((struct s_144849d90_0 *)(((char *)((void *)this)) + 2064));
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        for (;;) {
            sub_145116c90(v2);
            v2 = ((struct s_144849d90_0 *)(((char *)((void *)v2)) + 48));
            v4 = v3 - 48;
            if (v3 == 48) break;
            v3 = v4;
        }
    }
    this->f0x800_64 = 6;
    sub_140690f20(((struct s_140070be0_0 *)(((char *)((void *)this)) + 1856)));
    v5 = this->f0x5c4_32;
    if (v5 != 0) {
        v6 = (uint64_t)this + (uint64_t)v5 * 80 + 1488;
        v7 = ((struct s_14000b810_32 *)(((char *)((void *)this)) + 1488));
        for (;;) {
            sub_145115970(v7);
            sub_1451159a0(((char *)((void *)v7)) + 16);
            v7 = ((struct s_14000b810_32 *)(((char *)((void *)v7)) + 80));
            if ((uint64_t)v7 == v6) break;
        }
    }
    this->f0x5c0_64 = 4;
    this->vt = ((struct class_1466823a0_vtbl *)((void *)&g_1466823a0));
    ((struct class_1461fec20 *)((struct class_1461fec20 *)((uint64_t)this + 1048)))->dtor();
    ((struct class_1461fec20 *)((struct class_1461fec20 *)((uint64_t)this + 1008)))->dtor();
    ((struct class_1461fec20 *)((struct class_1461fec20 *)((uint64_t)this + 968)))->dtor();
    ((struct class_1461fec20 *)((struct class_1461fec20 *)((uint64_t)this + 928)))->dtor();
    ((struct class_1461fec20 *)((struct class_1461fec20 *)((uint64_t)this + 888)))->dtor();
    ((struct class_1461fec20 *)((struct class_1461fec20 *)((uint64_t)this + 848)))->dtor();
    ((struct class_1461fec20 *)((struct class_1461fec20 *)((uint64_t)this + 808)))->dtor(); return;
}

void class_1461fec20::dtor()
{
    this->vt = ((struct class_1461fec20_vtbl *)((void *)&g_1461fec20));
    if (this->f0x26_16 != 0xffff) {
        sub_1404a7ed0(((struct s_140221bf0_33 *)(this->f0x8_64)));
        sub_1400177b0((uint32_t)(int16_t)this->f0x26_16);
    }
    if (this->f0x24_16 != 0xffff) {
        sub_1404a7ed0(((struct s_140221bf0_33 *)(this->f0x8_64)));
        sub_1400177b0((uint32_t)(int16_t)this->f0x24_16); return;
    }
    return;
}
