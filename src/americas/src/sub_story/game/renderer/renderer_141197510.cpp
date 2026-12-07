#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141197510.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/physics/physics_141197660.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"

uint64_t sub_141197510(void)
{
    struct class_1465e8d30 *v1;

    v1 = (struct class_1465e8d30 *)sub_1407f2880(1792);
    if (v1 != NULL) {
        ((struct class_1465e8db0 *)((struct class_1465e8db0 *)v1))->ctor();
        v1->vt = ((struct class_1465e8d30_vtbl *)((void *)&g_1465e8d30));
    }
    return (uint64_t)v1;
}

struct class_1465e8db0 *class_1465e8db0::ctor()
{
    ((struct class_1465e2320 *)((struct class_1465e2320 *)this))->ctor(3);
    this->vt = ((struct class_1465e8db0_vtbl *)((void *)&g_1465e8db0));
    sub_144f63ee0(((struct s_14010a590_0 *)(((char *)((void *)this)) + 128)));
    *(v256_u *)(((char *)((void *)this)) + 1472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1456) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)this)) + 1424) = 0;
    this->f0x5d0_64 = 0xffffffff00000000;
    this->f0x5d8_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1536) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1520) = v256(0, 0, 0, 0);
    this->f0x610_64 = 0xffffffff00000000;
    this->f0x618_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1600) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1584) = v256(0, 0, 0, 0);
    this->f0x650_64 = 0xffffffff00000000;
    this->f0x658_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1664) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1648) = v256(0, 0, 0, 0);
    this->f0x690_64 = 0xffffffff00000000;
    this->f0x698_16 = 0xffff;
    *(v256_u *)(((char *)((void *)this)) + 1728) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1712) = v256(0, 0, 0, 0);
    this->f0x6d0_64 = 0xffffffff00000000;
    this->f0x6d8_16 = 0xffff;
    this->f0x5a0_32 = 0;
    this->f0x6f0_64 = 0xffffffff00000000;
    this->f0x6f8_16 = 0;
    this->f0x6fa_8 = 0;
    return this;
}
