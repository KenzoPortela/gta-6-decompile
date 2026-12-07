#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813a00.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c714b0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/network/network_141a60040.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/network/network_141a60120.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442519d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616e00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813bd0.h"

struct class_1465ba360 *class_1466471c0::vf1()
{
    struct class_1465ba360 *v1;

    v1 = (struct class_1465ba360 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba360 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba360 *class_1465ba360::ctor(struct class_1466471c0 *a2)
{
    struct class_1465ba360 *self = this;
    ((struct class_1465beff0 *)((struct class_1465beff0 *)self))->ctor(a2);
    self->vt = ((struct class_1465ba360_vtbl *)((void *)&g_1465ba360));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x60_64))->ctor();
    self->f0x60_64 = (uint64_t)&g_1466482b0;
    self->f0x78_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0x80_64))->ctor();
    self->f0x80_64 = (uint64_t)&g_1466482b0;
    self->f0x98_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xa0_64))->ctor();
    self->f0xa0_64 = (uint64_t)&g_1466482b0;
    self->f0xb8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xc0_64))->ctor();
    self->f0xc0_64 = (uint64_t)&g_1466482b0;
    self->f0xd8_32 = 0;
    ((struct class_1466412a0 *)((struct class_1466412a0 *)&self->f0xe0_64))->ctor();
    self->f0xe0_64 = (uint64_t)&g_1466482b0;
    self->f0xf8_32 = 0;
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)self + 256)))->ctor();
    ((struct class_146641930 *)((struct class_146641930 *)((uint64_t)self + 288)))->ctor();
    *(v256_u *)(((char *)((void *)self)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x150_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 384) = v256(0, 0, 0, 0);
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0x150_64))->ctor();
    self->f0x150_64 = (uint64_t)&g_146648c70;
    *(v256_u *)(((char *)((void *)self)) + 448) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x1a0_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 464) = v256(0, 0, 0, 0);
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0x1a0_64))->ctor();
    self->f0x1a0_64 = (uint64_t)&g_146648c70;
    *(v256_u *)(((char *)((void *)self)) + 528) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x1f0_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 544) = v256(0, 0, 0, 0);
    ((struct class_146641580 *)((struct class_146641580 *)&self->f0x1f0_64))->ctor();
    self->f0x1f0_64 = (uint64_t)&g_146648c70;
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)self + 576)))->ctor();
    self->f0x2f0_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 736) = 0;
    self->f0x2f8_64 = 0x40490fdb40490fdb;
    self->f0x300_8 = 1;
    self->f0x301_8 = self->f0x301_8 & 0xc0;
    self->f0x40_32 = 100;
    return self;
}
