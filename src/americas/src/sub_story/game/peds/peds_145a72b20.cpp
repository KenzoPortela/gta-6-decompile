#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a72b20.h"
#include "americas/src/sub_story/game/network/network_141a484c0.h"

void sub_145a72b20(uint64_t a1, struct class_1463e40a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e40a0 *)(a2))->ctor(); return;
}

struct class_1463e40a0 *class_1463e40a0::ctor()
{
    this->vt = ((struct class_1463e40a0_vtbl *)((void *)&g_1463e40a0));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f8000003f800000;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 69) = v256(0, 0, 0, 0);
    return this;
}
