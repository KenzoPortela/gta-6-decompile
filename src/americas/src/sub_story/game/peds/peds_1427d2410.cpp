#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d2410.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f2450 *sub_1427d2410(void)
{
    struct class_1462f2450 *v1;

    v1 = (struct class_1462f2450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1462f2450 *)(v1))->ctor();
    }
    return v1;
}

void sub_1427d2440(uint64_t a1, struct class_1462f2450 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f2450 *)(a2))->ctor(); return;
}

struct class_1462f2450 *class_1462f2450::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462f2450_vtbl *)((void *)&g_1462f2450));
    this->f0x20_8 = 0;
    this->f0x24_32 = 0xffffffff;
    this->f0x28_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0x10000000000;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x3c_32 = 4;
    this->f0x40_64 = 0;
    return this;
}
