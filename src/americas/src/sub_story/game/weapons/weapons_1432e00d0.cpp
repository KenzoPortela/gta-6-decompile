#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e00d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e1210 *sub_1432e00d0(void)
{
    struct class_1463e1210 *v1;

    v1 = (struct class_1463e1210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463e1210 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432e0100(uint64_t a1, struct class_1463e1210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1210 *)(a2))->ctor(); return;
}

struct class_1463e1210 *class_1463e1210::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1210_vtbl *)((void *)&g_1463e1210));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
