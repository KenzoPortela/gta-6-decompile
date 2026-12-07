#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140196c50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"

void sub_140196c50(uint64_t a1, uint32_t a2)
{
    sub_140196c60(a2); return;
}

void sub_140196c60(uint32_t a1)
{
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_140196c80(a1); return;
}

void class_146209258::sub_140196c80(uint32_t a2)
{
    struct class_146209258 *self = this;
    uint32_t v1, v2;

    v1 = self->f0xa4_32;
    if (v1 > a2) {
        for (;;) {
            v2 = atomic_add32((uint64_t)&self->f0x1b0_32, 1);
            if (v2 >= v1) break;
            sub_144e72e10(((struct s_140007c20_0 *)(*(uint64_u *)(self->f0xa8_64 + ((uint64_t)v2 << 3)))));
        }
    }
    return;
}
