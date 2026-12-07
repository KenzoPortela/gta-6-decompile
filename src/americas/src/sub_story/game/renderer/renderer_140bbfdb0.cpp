#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140bbfdb0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/camera/camera_140bbfef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_146655fc0 *class_146655fc0::ctor()
{
    struct class_146655fc0 *self = this;
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)self))->ctor();
    self->vt = ((struct class_146655fc0_vtbl *)((void *)&g_146655fc0));
    *(uint128_t *)(((char *)((void *)self)) + 560) = 0;
    self->f0x240_8 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)self + 584)))->ctor();
    ((struct class_1465b4690 *)((struct class_1465b4690 *)((uint64_t)self + 688)))->ctor();
    ((struct class_1465283f0 *)((struct class_1465283f0 *)&self->f0x500_64))->ctor_5();
    self->f0x520_32 = 1;
    self->f0x528_64 = 0;
    self->f0x530_32 = 0;
    self->f0x524_8 = 1;
    self->f0x500_64 = (uint64_t)&g_1466d3c90;
    *(uint64_u *)(((char *)((void *)self)) + 1488) = 0x9072a713;
    *(uint64_u *)(((char *)((void *)self)) + 1496) = 0x3e800000;
    self->f0x5df_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1512) = 0;
    self->f0x5f8_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 1536) = 0;
    self->f0x610_32 = 0;
    self->f0x614_64 = 0xbf800000;
    self->f0x61c_8 = 0;
    self->f0xd0_32 = (self->f0xd0_32 & 0xfffff800) | 0x13f;
    if (*(int64_u *)&g_14a955030 > -1) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x8000000000000000);
    }
    if (*(int64_u *)&g_14a9550b0 > -1) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x8000000000000000);
    }
    self->f0xc5_8 = self->f0xc5_8 | 2;
    return self;
}
