#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1457158c0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/camera/camera_14089c380.h"
#include "americas/src/sub_story/game/streaming/streaming_140c709e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144604980.h"
#include "americas/src/sub_story/game/physics/physics_144604e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"

struct class_1465b77f0 *class_1466455c0::vf2()
{
    struct class_1465b77f0 *v1;

    v1 = (struct class_1465b77f0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_1465b77f0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7b40 *class_1466459d0::vf2()
{
    struct class_1465b7b40 *v1;

    v1 = (struct class_1465b7b40 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_1465b7b40 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7a00 *class_1466458f0::vf2()
{
    struct class_1465b7a00 *v1;

    v1 = (struct class_1465b7a00 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_1465b7a00 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b7a00 *class_1465b7a00::ctor(struct class_1466458f0 *a2)
{
    this->vt = ((struct class_1465b7a00_vtbl *)((void *)&g_1465b7a00));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0xff7fffffff7fffff;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x8c_8 = this->f0x8c_8 & 0x80;
    this->f0x8d_8 = this->f0x8d_8 & 0xfc;
    return this;
}

struct class_1465b77f0 *class_1465b77f0::ctor(struct class_1466455c0 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1465b77f0_vtbl *)((void *)&g_1465b77f0));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_t *)v1 = 0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&g_1498c13b0;
    this->f0x30_32 = 0xbf800000;
    this->f0x34_8 = this->f0x34_8 & 0x40;
    this->f0x35_8 = 128;
    this->f0x36_8 = (this->f0x36_8 & 0xfc) | 2;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 24), 0, 1);
    return this;
}

struct class_1465b7b40 *class_1465b7b40::ctor(struct class_1466459d0 *a2)
{
    void *v1;
    struct s_140c71100_0 *v2;

    this->vt = ((struct class_1465b7b40_vtbl *)((void *)&g_1465b7b40));
    this->f0x8_64 = (uint64_t)a2;
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)this)) + 16)));
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)this)) + 32)));
    v1 = ((char *)((void *)this)) + 48;
    *(uint128_t *)v1 = 0;
    this->f0x40_64 = 0x140001ffff;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)&g_1498c13b0;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_8 = 0;
    this->f0x81_8 = this->f0x81_8 & 0xfe;
    v2 = (struct s_140c71100_0 *)sub_1454a7930();
    sub_140c71100(v2, ((struct s_14030c430_0 *)(v1)), *(uint64_u *)(this->f0x8_64 + 40), 0, 1);
    return this;
}
