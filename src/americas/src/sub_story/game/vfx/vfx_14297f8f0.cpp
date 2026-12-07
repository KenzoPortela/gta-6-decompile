#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f8f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/peds/peds_141475600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146306a70 *sub_14297f8f0(void)
{
    struct class_146306a70 *v1;

    v1 = (struct class_146306a70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146306a70 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_14297f920(uint64_t a1, struct class_146306a70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146306a70 *)(a2))->ctor_2(); return;
}

struct class_146306a70 *class_146306a70::ctor_2()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_146306a70_vtbl *)((void *)&g_146306a70));
    this->f0xc_32 = 0;
    this->vf8();
    return this;
}

uint128_t class_146306a70::vf8()
{
    this->f0x18_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0;
    this->f0x2c_64 = 0xbf800000bf800000;
    this->f0x34_8 = 1;
    return 0;
}
