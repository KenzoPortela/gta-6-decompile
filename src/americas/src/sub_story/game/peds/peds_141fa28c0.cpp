#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa28c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146234cd0 *class_146234cd0::ctor(struct s_14007c4d0_32 *a2, uint32_t a3)
{
    struct class_146234cd0 *self = this;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    *(uint128_u *)&self->f0xa0_32 = 0;
    self->f0x10_32 = 89;
    self->vt = ((struct class_146234cd0_vtbl *)((void *)&g_146234cd0));
    self->f0xa0_32 = a2->f0x0_32;
    self->f0xa4_32 = a2->f0x4_32;
    self->f0xa8_32 = a2->f0x8_32;
    self->f0xac_32 = a2->f0xc_32;
    self->f0xb0_32 = a3;
    return self;
}

struct class_146234cd0 *class_146234cd0::vf1()
{
    struct class_146234cd0 *v1;

    v1 = (struct class_146234cd0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146234cd0_vtbl *)((void *)&g_1462c5540));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 89;
        v1->vt = ((struct class_146234cd0_vtbl *)((void *)&g_146234cd0));
    }
    return v1;
}
