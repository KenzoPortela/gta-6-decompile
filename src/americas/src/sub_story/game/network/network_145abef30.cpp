#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abef30.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/renderer/renderer_145abefb0.h"

void sub_145abef30(uint64_t a1, struct class_146693e28 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146693e28 *)(a2))->ctor(); return;
}

struct class_146693e28 *class_146693e28::ctor()
{
    struct class_146693e28 *self = this;
    self->vt = ((struct class_146693e28_vtbl *)((void *)&g_146693e28));
    ((struct class_1466906b8 *)((struct class_1466906b8 *)&self->f0x8_64))->ctor();
    self->f0x8_64 = (uint64_t)&g_146693de8;
    self->f0x518_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)self)) + 1312) = 0;
    self->f0x530_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)self)) + 1336) = 0;
    self->f0x548_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)self)) + 1360) = 0;
    return self;
}
