#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14363e470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484160 *sub_14363e470(void)
{
    struct class_146484160 *v1;

    v1 = (struct class_146484160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146484160_vtbl *)((void *)&g_146484160));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_14363e4a0(uint64_t a1, struct class_146484160 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146484160_vtbl *)((void *)&g_146484160));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_146484160 *class_146484160::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146484160_vtbl *)((void *)&g_146484160));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
