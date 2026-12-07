#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442e9ce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465caef0 *sub_1442e9ce0(void)
{
    struct class_1465caef0 *v1;

    v1 = (struct class_1465caef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465caef0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442e9d10(uint64_t a1, struct class_1465caef0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465caef0 *)(a2))->ctor(); return;
}

struct class_1465caef0 *class_1465caef0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465caef0_vtbl *)((void *)&g_1465caef0));
    this->f0x10_32 = 0x40000000;
    return this;
}
