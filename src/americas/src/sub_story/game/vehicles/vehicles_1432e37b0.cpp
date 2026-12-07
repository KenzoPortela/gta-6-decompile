#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e37b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463df910 *sub_1432e37b0(void)
{
    struct class_1463df910 *v1;

    v1 = (struct class_1463df910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1463df910 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432e37e0(uint64_t a1, struct class_1463df910 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463df910 *)(a2))->ctor(); return;
}

struct class_1463df910 *class_1463df910::ctor()
{
    this->vt = ((struct class_1463df910_vtbl *)((void *)&g_1463df910));
    this->f0x8_8 = 0;
    this->f0x10_64 = 0;
    this->f0x18_16 = 0;
    this->f0x1c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_32 = 0xffffffff;
    this->f0x3c_16 = 0;
    this->f0x40_64 = 0;
    this->f0x47_64 = 0;
    return this;
}

struct class_1463df910 *class_1463df910::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463df910_vtbl *)((void *)&g_1463df910));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
