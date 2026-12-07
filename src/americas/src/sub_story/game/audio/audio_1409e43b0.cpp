#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_1409e4480.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_1409e43b0(struct s_1409e43b0_0 *a1, uint128_t a2)
{
    uint8_t local_48[32];

    if ((uint8_t)sub_14530d6f0(a1) != 0) {
        ((struct class_1461accd0 *)((struct class_1461accd0 *)local_48))->ctor(*(uint32_u *)(a1->f0x8_64 + 20), a2);
        sub_1406c5270(a1);
    }
    return;
}

struct class_1461accd0 *class_1461accd0::ctor(uint32_t a2, double a3)
{
    ((struct class_1461ad9b0 *)((struct class_1461ad9b0 *)this))->ctor(a2);
    this->vt = ((struct class_1461accd0_vtbl *)((void *)&g_1461accd0));
    this->f0x18_64 = as_u64(a3);
    return this;
}

struct class_1461ad9b0 *class_1461ad9b0::ctor(uint32_t a2)
{
    struct class_1461ad9b0 *self = this;
    *(uint128_u *)&self->f0x8_32 = 0;
    ((struct class_1461ad5a0 *)((struct class_1461ad5a0 *)self))->ctor();
    self->f0x18_64 = 0;
    self->vt = ((struct class_1461ad9b0_vtbl *)((void *)&g_1461ad9b0));
    self->f0x8_32 = a2;
    return self;
}
