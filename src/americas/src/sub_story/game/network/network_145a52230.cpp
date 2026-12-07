#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a52230.h"
#include "americas/src/sub_story/game/network/network_1432e0230.h"

void sub_145a52230(uint64_t a1, struct class_1463e1150 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1150 *)(a2))->ctor(); return;
}

struct class_1463e1150 *class_1463e1150::ctor()
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1150_vtbl *)((void *)&g_1463e1150));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x24_16 = v1;
    this->f0x26_8 = 1;
    this->f0x27_32 = 0;
    return this;
}
