#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142012ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b65f30(uint64_t a1, struct class_1463f8a00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463f8a00 *)(a2))->ctor(); return;
}

struct class_1463f8a00 *class_1463f8a00::ctor()
{
    this->vt = ((struct class_1463f8a00_vtbl *)((void *)&g_1463f8a00));
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x1c_64 = 0x4120000041200000;
    this->f0x28_64 = 0xe38fcf1640000000;
    this->f0x110_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    this->f0x118_64 = 0xffffffff;
    this->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    return this;
}
