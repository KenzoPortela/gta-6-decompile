#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145888310.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/weapons/weapons_141b93010.h"
#include "americas/src/sub_story/game/frontend/frontend_144212470.h"
#include "americas/src/sub_story/game/frontend/frontend_144212540.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/audio/audio_144279cb0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

struct class_1465b8f20 *class_1466466c0::vf1()
{
    struct class_1465b8f20 *v1;

    v1 = (struct class_1465b8f20 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b8f20 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b8f20 *class_1465b8f20::ctor(struct class_1466466c0 *a2)
{
    struct class_1465b8f20 *self = this;
    ((struct class_1465bdd20 *)((struct class_1465bdd20 *)self))->ctor(a2);
    self->vt = ((struct class_1465b8f20_vtbl *)((void *)&g_1465b8f20));
    sub_145888480(((char *)((void *)self)) + 96, ((uint64_t)(((char *)((void *)a2)) + 448)));
    ((struct class_1465b6350 *)((struct class_1465b6350 *)((uint64_t)self + 144)))->ctor(self->f0x48_64 + 40);
    ((struct class_1465b62c0 *)((struct class_1465b62c0 *)((uint64_t)self + 272)))->ctor(self->f0x48_64 + 336);
    ((struct class_1466413e0 *)((struct class_1466413e0 *)((uint64_t)self + 352)))->ctor();
    ((struct class_1466415a0 *)((struct class_1466415a0 *)&self->f0x190_64))->ctor();
    self->f0x190_64 = (uint64_t)&g_146648c90;
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 480)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 508)));
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)self)) + 544) = *(uint128_t *)&g_1498c13b0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 560)));
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)self)) + 624)));
    self->f0x2b8_32 = 0;
    self->f0x2bc_8 = self->f0x2bc_8 & 0xfe;
    self->f0x168_32 = *(uint32_u *)(self->f0x48_64 + 492);
    self->f0x1d0_64 = 0;
    self->f0x40_32 = 100;
    return self;
}

struct class_1465b6350 *class_1465b6350::ctor(uint64_t a2)
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_1465b6350_vtbl *)((void *)&g_1465b6350));
    this->f0x10_64 = a2;
    sub_145888510(((struct s_145888510_0 *)(this)));
    return this;
}

void *sub_145888480(void *a1, uint64_t a2)
{
    *(uint64_u *)a1 = a2;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)(a1)) + 8)), 0.0f, 0.0f);
    *(uint64_u *)(((char *)(a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x3f8000003f800000;
    return a1;
}

struct class_1465b62c0 *class_1465b62c0::ctor(uint64_t a2)
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_1465b62c0_vtbl *)((void *)&g_1465b62c0));
    this->f0x10_64 = a2;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_64 = 0x3f8000003f800000;
    this->f0x48_32 = 0x3f800000;
    this->f0x4c_16 = 0;
    return this;
}

void sub_145888510(struct s_145888510_0 *a1)
{
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)&g_1498c13b0;
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f8000003f800000;
    a1->f0x78_8 = (a1->f0x78_8 & 0xf0) | 0xc;
    a1->f0x8_32 = 0;
    a1->f0x70_64 = 0x3f800000;
    return;
}
