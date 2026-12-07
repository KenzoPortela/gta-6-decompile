#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141293c90.h"

void sub_141293c90(uint64_t a1, struct class_1463a1e10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a1e10 *)(a2))->ctor(); return;
}

struct class_1463a1e10 *class_1463a1e10::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463a1e10_vtbl *)((void *)&g_1463a1e10));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x2f_64 = 0;
    this->f0x48_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0x300000000;
    return this;
}
