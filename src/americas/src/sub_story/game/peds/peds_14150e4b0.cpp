#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f6d60 *sub_14150e4b0(void)
{
    struct class_1462f6d60 *v1;

    v1 = (struct class_1462f6d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(408, 8);
    if (v1 != NULL) {
        ((struct class_1462f2250 *)((struct class_1462f2250 *)v1))->ctor();
        v1->vt = ((struct class_1462f6d60_vtbl *)((void *)&g_1462f6d60));
        v1->f0x188_32 = 0;
        v1->f0x190_32 = 0xfffffff;
    }
    return v1;
}

struct class_1462f2250 *class_1462f2250::ctor()
{
    ((struct class_1462f2340 *)((struct class_1462f2340 *)this))->ctor();
    this->vt = ((struct class_1462f2250_vtbl *)((void *)&g_1462f2250));
    this->f0x30_64 = 0;
    sub_14150e570(((struct s_14150e570_0 *)(((char *)((void *)this)) + 56)));
    *(uint128_u *)(((char *)((void *)this)) + 352) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 361) = 0;
    this->f0x179_16 = 1;
    this->f0x17c_8 = 1;
    this->f0x17d_32 = 0;
    this->f0x181_8 = 0;
    return this;
}

struct s_14150e570_0 *sub_14150e570(struct s_14150e570_0 *a1)
{
    ((struct class_1461a9290 *)((struct class_1461a9290 *)a1))->ctor();
    *(uint128_u *)(((char *)((void *)a1)) + 272) = 0;
    a1->f0x11f_64 = 0x101000100000000;
    return a1;
}

struct class_1462f2340 *class_1462f2340::ctor()
{
    struct class_1462f2340 *self = this;
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)self))->ctor();
    self->vt = ((struct class_1462f2340_vtbl *)((void *)&g_1462f2340));
    self->f0x20_64 = 0;
    self->f0x28_16 = 0;
    return self;
}
