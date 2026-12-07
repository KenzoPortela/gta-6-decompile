#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

struct class_14666e750 *class_14666e750::ctor(struct s_140a724a0_1 *a2)
{
    struct class_14666e750 *self = this;
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_14666e750_vtbl *)((void *)&g_14666e750));
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    sub_1407cc710(((char *)((void *)self)) + 280);
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)self)) + 288)));
    self->f0x130_64 = 0;
    self->f0x138_32 = 0x1ffff;
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x140_64))->ctor(((struct class_1463ca1c0 *)(a2)));
    self->f0x140_64 = (uint64_t)&g_146672c50;
    self->f0x17c_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 352) = 0;
    self->f0x170_8 = 0;
    self->f0x180_64 = 0xffffffff;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x49;
    if ((*(uint8_t *)&g_14a955019 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 512);
    }
    if ((*(uint8_t *)&g_14a955099 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 512);
    }
    self->f0xc5_8 = self->f0xc5_8 | 3;
    if (a2 != NULL) {
        a2->f0x64b_8 = a2->f0x64b_8 | 2;
    }
    return self;
}
