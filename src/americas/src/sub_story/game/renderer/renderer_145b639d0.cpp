#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b639d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145b639d0(uint64_t a1, struct class_1463e3290 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e3290 *)(a2))->ctor(); return;
}

struct class_1463e3290 *class_1463e3290::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616eee0;
    this->vt = ((struct class_1463e3290_vtbl *)((void *)&g_1463e3290));
    this->f0x8_64 = 0;
    this->f0x10_16 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_8 = 0;
    this->f0x69_32 = 0x3fffff;
    this->f0x6e_16 = 64;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x408000003f800000;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v1;
    this->f0xb0_64 = 0xbf800000bf800000;
    this->f0xb8_32 = 0;
    return this;
}
