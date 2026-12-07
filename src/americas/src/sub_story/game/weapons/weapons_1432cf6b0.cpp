#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cf6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1463e34f0 *sub_1432cf6b0(void)
{
    struct class_1463e34f0 *v1;

    v1 = (struct class_1463e34f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463e34f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432cf6e0(uint64_t a1, struct class_1463e34f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e34f0 *)(a2))->ctor(); return;
}

struct class_1463e34f0 *class_1463e34f0::ctor()
{
    this->vt = ((struct class_1463e34f0_vtbl *)((void *)&g_1463e34f0));
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 29) = 0;
    return this;
}

struct class_1463e34f0 *class_1463e34f0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463e34f0_vtbl *)((void *)&g_1463e34f0));
    sub_144fb0750(((void *)(this->f0x20_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
