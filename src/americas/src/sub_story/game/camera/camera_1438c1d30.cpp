#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438c1d30.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/network/network_1419669c0.h"

struct class_1466e4b60 *class_1466e4b60::ctor_3(struct s_1438c1d30_1 *a2)
{
    struct class_1466e4b60 *self = this;
    uint32_t v1, v2;

    ((struct class_1465c1168 *)((struct class_1465c1168 *)self))->ctor();
    self->vt = ((struct class_1466e4b60_vtbl *)((void *)&g_1466e4b60));
    *(uint128_t *)(((char *)((void *)self)) + 48) = 0;
    self->f0x40_32 = a2->f0x40_32;
    self->f0x44_32 = a2->f0x44_32;
    self->f0x58_64 = a2->f0x58_64;
    *(uint128_u *)(((char *)((void *)self)) + 72) = *(uint128_u *)(((char *)((void *)a2)) + 72);
    *(uint128_t *)(((char *)((void *)self)) + 96) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 144) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    self->f0xb0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 160) = 0;
    self->f0xb4_32 = a2->f0xb4_32;
    self->f0xb8_32 = 0;
    self->f0xbc_8 = 0;
    self->f0xc0_8 = a2->f0xc0_8;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&self->f0xd0_64))->ctor();
    self->f0xd0_64 = (uint64_t)&g_14641c978;
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_32 = a2->f0x110_32;
    self->f0x114_32 = a2->f0x114_32;
    *(uint128_u *)(((char *)((void *)self)) + 280) = 0;
    self->f0x128_64 = 0;
    self->f0x130_32 = 0xffffff;
    *(uint128_u *)&self->f0x128_64 = *(uint128_u *)(((char *)((void *)a2)) + 296);
    *(uint128_u *)(((char *)((void *)self)) + 312) = 0;
    self->f0x148_16 = a2->f0x148_16;
    self->f0x150_64 = a2->f0x150_64;
    *(uint128_u *)(((char *)((void *)self)) + 344) = 0;
    self->f0x168_32 = a2->f0x168_32;
    self->f0x16c_32 = a2->f0x16c_32;
    *(uint128_t *)(((char *)((void *)self)) + 368) = 0;
    self->f0x180_64 = 0;
    self->f0x188_32 = 0xffffff;
    *(uint128_t *)&self->f0x180_64 = *(uint128_t *)(((char *)((void *)a2)) + 384);
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    self->f0x1a0_16 = a2->f0x1a0_16;
    self->f0x1b8_32 = a2->f0x1b8_32;
    *(uint128_u *)(((char *)((void *)self)) + 424) = *(uint128_u *)(((char *)((void *)a2)) + 424);
    *(uint128_t *)(((char *)((void *)self)) + 448) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 464) = *(uint128_t *)(((char *)((void *)a2)) + 464);
    *(uint128_t *)(((char *)((void *)self)) + 480) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 496) = *(uint128_t *)(((char *)((void *)a2)) + 496);
    *(uint128_t *)(((char *)((void *)self)) + 512) = 0;
    *(uint128_t *)(((char *)((void *)self)) + 528) = *(uint128_t *)(((char *)((void *)a2)) + 528);
    self->f0x230_64 = a2->f0x230_64;
    *(uint128_t *)(((char *)((void *)self)) + 544) = *(uint128_t *)(((char *)((void *)a2)) + 544);
    *(v256_u *)&self->f0x240_64 = *(v256_u *)(((char *)((void *)a2)) + 576);
    *(uint128_t *)(((char *)((void *)self)) + 608) = *(uint128_t *)(((char *)((void *)a2)) + 608);
    self->f0x270_64 = a2->f0x270_64;
    self->f0x278_32 = a2->f0x278_32;
    self->f0x240_64 = (uint64_t)&self->f0x240_64;
    v1 = a2->f0x290_32;
    *(uint128_t *)(((char *)((void *)self)) + 640) = 0;
    self->f0x290_32 = v1;
    v2 = a2->f0x2a8_32;
    *(uint128_u *)(((char *)((void *)self)) + 664) = 0;
    self->f0x2a8_32 = v2;
    return self;
}
