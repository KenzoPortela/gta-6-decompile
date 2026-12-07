#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e0170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e11b0 *sub_1432e0170(void)
{
    struct class_1463e11b0 *v1;

    v1 = (struct class_1463e11b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463e11b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432e01a0(uint64_t a1, struct class_1463e11b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e11b0 *)(a2))->ctor(); return;
}

struct class_1463e11b0 *class_1463e11b0::ctor()
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   0.0,   &v1);
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e11b0_vtbl *)((void *)&g_1463e11b0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x24_16 = v1;
    this->f0x26_32 = 0;
    this->f0x2a_8 = 0;
    return this;
}
