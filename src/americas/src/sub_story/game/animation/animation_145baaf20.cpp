#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145baaf20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145baaf20(uint64_t a1, struct class_1461ce3d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ce3d0 *)(a2))->ctor(); return;
}

struct class_1461ce3d0 *class_1461ce3d0::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_64 = 0;
    this->vt = ((struct class_1461ce3d0_vtbl *)((void *)&g_1461ce3d0));
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0x3f80000000000000;
    this->f0x150_8 = 0;
    this->f0x158_64 = 0;
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x192_16 = 0;
    this->f0x190_16 = 0;
    this->f0x198_64 = 0;
    this->f0xc0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0x14b_32 = 0;
    this->f0x148_32 = 0;
    return this;
}
