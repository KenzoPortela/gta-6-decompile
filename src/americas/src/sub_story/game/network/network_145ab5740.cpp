#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab5740.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d0110.h"

void sub_145ab5740(uint64_t a1, struct class_1463e33c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e33c0 *)(a2))->ctor(); return;
}

struct class_1463e33c0 *class_1463e33c0::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14616ee60;
    v2 = *(v256_t *)&g_14616ee80;
    this->vt = ((struct class_1463e33c0_vtbl *)((void *)&g_1463e33c0));
    this->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 12) = v1;
    *(v256_u *)(((char *)((void *)this)) + 44) = v2;
    *(uint64_u *)(((char *)((void *)this)) + 76) = 0x3f0000003f19999a;
    *(uint64_u *)(((char *)((void *)this)) + 84) = 0x437a00003e99999a;
    this->f0x5c_64 = 0x4000000041b80000;
    return this;
}
