#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b79e80.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad97e0.h"

void sub_145b79e80(uint64_t a1, struct class_146324e20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324e20 *)(a2))->ctor(); return;
}

struct class_146324e20 *class_146324e20::ctor()
{
    this->vt = ((struct class_146324e20_vtbl *)((void *)&g_146324e20));
    this->f0x8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 160) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 184) = 0x3f8000003f800000;
    this->f0xc0_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)this)) + 196) = 0;
    this->f0xd4_8 = 0;
    this->f0xd5_16 = 1;
    this->f0xd8_64 = 0;
    return this;
}
