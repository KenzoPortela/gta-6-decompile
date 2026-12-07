#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433d33e0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a72420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"

struct class_1463fc780 *class_1463fc780::ctor_3()
{
    struct class_1463fc780 *self = this;
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)self))->ctor();
    self->vt = ((struct class_1463fc780_vtbl *)((void *)&g_1463fc780));
    *(uint128_u *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_8 = 0;
    ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)&self->f0x118_64))->ctor(0);
    self->f0x118_64 = (uint64_t)&g_146672c50;
    self->f0x138_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)self)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 330) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 368) = 0;
    self->f0x180_8 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 392) = 0;
    self->f0x198_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 416) = 0;
    self->f0x1b0_8 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x74;
    if ((*(uint8_t *)&g_14a95501e & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955018, 0x10000000000000);
    }
    if ((*(uint64_u *)&g_14a955098 & 0x10000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955098, 0x10000000000000);
    }
    self->f0xc4_32 = self->f0xc4_32 | 0x340;
    return self;
}
