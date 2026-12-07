#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145aaffa0.h"
#include "americas/src/sub_story/game/peds/peds_1432def70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145aaffa0(uint64_t a1, struct class_1463e15c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e15c0 *)(a2))->ctor(); return;
}

struct class_1463e15c0 *class_1463e15c0::ctor()
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e15c0_vtbl *)((void *)&g_1463e15c0));
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_16 = v1;
    *(v256_u *)(((char *)((void *)this)) + 108) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 44) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 76) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    return this;
}
