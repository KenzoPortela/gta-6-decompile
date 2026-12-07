#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a63f80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/audio/audio_144ccef90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1456ea0b0.h"

struct class_1467232b0 *class_1467232b0::deleting_dtor(uint32_t a2)
{
    struct s_140a63f80_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd518));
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

void class_1467232b0::dtor()
{
    struct class_1465a20c0 *v1;
    uint32_t v2;
    struct s_140a64060_32 *v3;
    struct s_140a64060_33 *v4;

    this->vt = ((struct class_1467232b0_vtbl *)((void *)&g_1467232b0));
    v1 = (struct class_1465a20c0 *)this->f0x340_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        this->f0x340_64 = 0;
    }
    sub_140a640e0(this);
    v3 = (struct s_140a64060_32 *)this->f0x40_64;
    if (v3 != NULL) {
        v4 = (struct s_140a64060_33 *)v3->f0xd0_64;
        if (v4 == NULL || v4->f0x28_64 == 0) {
            sub_1400cb560(((struct s_1400cb560_0 *)(v3)), 0.0);
        }
    }
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}

void sub_140a640e0(struct class_1467232b0 *a1)
{
    struct s_144ccf3b0_0 *v1;
    struct s_1456ea0b0_0 *v2;

    v1 = (struct s_144ccf3b0_0 *)a1->f0x60_64;
    if (v1 != NULL) {
        sub_144ccf3b0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
        a1->f0x60_64 = 0;
    }
    v2 = (struct s_1456ea0b0_0 *)a1->f0x68_64;
    if (v2 != NULL) {
        sub_1456ea0b0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
        a1->f0x68_64 = 0;
    }
    return;
}
