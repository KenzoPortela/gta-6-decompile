#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442e80e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465cb9c0 *sub_1442e80e0(void)
{
    struct class_1465cb9c0 *v1;

    v1 = (struct class_1465cb9c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cb9c0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1442e8110(uint64_t a1, struct class_1465cb9c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cb9c0 *)(a2))->ctor(); return;
}

struct class_1465cb9c0 *class_1465cb9c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb9c0_vtbl *)((void *)&g_1465cb9c0));
    this->f0x10_32 = 1;
    return this;
}
