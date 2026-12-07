#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa2360.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_1462336a0 *class_1462336a0::ctor(struct s_14007c4d0_32 *a2, struct s_14007c4d0_32 *a3, void *a4, uint32_t a5, uint32_t a6)
{
    struct class_1462336a0 *self = this;
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    *(v256_u *)&self->f0xa0_32 = v256(0, 0, 0, 0);
    self->f0x10_32 = 95;
    self->vt = ((struct class_1462336a0_vtbl *)((void *)&g_1462336a0));
    self->f0xa0_32 = a2->f0x0_32;
    self->f0xa4_32 = a2->f0x4_32;
    self->f0xa8_32 = a2->f0x8_32;
    self->f0xac_32 = a2->f0xc_32;
    self->f0xb0_32 = a3->f0x0_32;
    self->f0xb4_32 = a3->f0x4_32;
    self->f0xb8_32 = a3->f0x8_32;
    self->f0xbc_32 = a3->f0xc_32;
    self->f0xc0_64 = *(uint64_u *)a4;
    self->f0xc8_32 = v1;
    self->f0xcc_32 = v2;
    self->f0xd0_32 = v1;
    return self;
}

struct class_1462336a0 *class_1462336a0::vf1()
{
    struct class_1462336a0 *v1;
    uint32_t v2;
    v256_t v3;

    v1 = (struct class_1462336a0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xd0_32;
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462336a0_vtbl *)((void *)&g_1462c3f10));
        v3 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v3;
        v1->f0x10_32 = 95;
        v1->vt = ((struct class_1462336a0_vtbl *)((void *)&g_1462336a0));
        v1->f0xd0_32 = v2;
    }
    return v1;
}
