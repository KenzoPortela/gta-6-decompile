#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14460f430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146643080 *sub_14460f430(void)
{
    struct class_146643080 *v1;

    v1 = (struct class_146643080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146643080 *)(v1))->ctor();
    }
    return v1;
}

void sub_14460f460(uint64_t a1, struct class_146643080 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146643080 *)(a2))->ctor(); return;
}

struct class_146643080 *class_146643080::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146643080_vtbl *)((void *)&g_146643080));
    this->f0x10_64 = 0x3f80000000000000;
    return this;
}
