#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14460c360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146643c70 *sub_14460c360(void)
{
    struct class_146643c70 *v1;

    v1 = (struct class_146643c70 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        ((struct class_146643c70 *)(v1))->ctor();
    }
    return v1;
}

void sub_14460c390(uint64_t a1, struct class_146643c70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643c70 *)(a2))->ctor(); return;
}

struct class_146643c70 *class_146643c70::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = (void *)&g_146643c70;
    this->f0x10_32 = 0;
    *(uint128_t *)((void *)this + 32) = 0;
    return this;
}
