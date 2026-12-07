#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14270b5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146258ac0 *class_146258ac0::ctor(struct s_14007c4d0_32 *a2, struct s_14007c4d0_32 *a3, uint32_t a4)
{
    struct class_146258ac0 *self = this;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    self->f0xc0_32 = 0;
    *(v256_u *)&self->f0xa0_32 = v256(0, 0, 0, 0);
    self->f0x10_32 = 543;
    self->vt = ((struct class_146258ac0_vtbl *)((void *)&g_146258ac0));
    self->f0xa0_32 = a2->f0x0_32;
    self->f0xa4_32 = a2->f0x4_32;
    self->f0xa8_32 = a2->f0x8_32;
    self->f0xac_32 = a2->f0xc_32;
    self->f0xb0_32 = a3->f0x0_32;
    self->f0xb4_32 = a3->f0x4_32;
    self->f0xb8_32 = a3->f0x8_32;
    self->f0xbc_32 = a3->f0xc_32;
    self->f0xc0_32 = a4;
    return self;
}

struct class_146258ac0 *class_146258ac0::vf1()
{
    struct class_146258ac0 *v1;

    v1 = (struct class_146258ac0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146258ac0_vtbl *)((void *)&g_1462dff60));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 543;
        v1->vt = ((struct class_146258ac0_vtbl *)((void *)&g_146258ac0));
    }
    return v1;
}

struct class_1462dff60 *class_1462dff60::vf1()
{
    struct class_1462dff60 *v1;

    v1 = (struct class_1462dff60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462dff60_vtbl *)((void *)&g_1462dff60));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0xc0_32 = this->f0xc0_32;
        v1->f0x10_32 = 543;
    }
    return v1;
}
