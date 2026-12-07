#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141500dc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216790.h"
#include "americas/src/sub_story/game/audio/audio_140c3b8a0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/animation/animation_140e766b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146414080 *class_146414080::deleting_dtor(uint32_t a2)
{
    struct s_141500dc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141500ea0(((struct class_14640da50 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

void sub_141500ea0(struct class_14640da50 *a1)
{
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 852)));
    ((struct class_14640da50 *)(a1))->ctor_2(); return;
}

void class_14640da50::ctor_2()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_14640da50_vtbl *)((void *)&g_14640da50));
    v1 = (void *)this->f0x200_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x200_64 = 0;
    }
    v2 = this->f0x308_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
        this->f0x308_64 = 0;
    }
    sub_140c3b8a0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 464)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->dtor(); return;
}
