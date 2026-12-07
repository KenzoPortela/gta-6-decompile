#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2930.h"

void sub_145ad6810(uint64_t a1, struct class_146719dc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146719dc0 *)(a2))->ctor(); return;
}

struct class_146719dc0 *class_146719dc0::ctor()
{
    v256_t v1;

    v1 = *(v256_t *)&g_146185000;
    this->f0x10_32 = 0;
    this->f0x8_64 = 0;
    this->vt = ((struct class_146719dc0_vtbl *)((void *)&g_146719dc0));
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f80000000000000;
    this->f0x28_64 = 0x412000003f800000;
    this->f0x30_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 52) = v1;
    this->f0x54_32 = 0x3f800000;
    return this;
}
