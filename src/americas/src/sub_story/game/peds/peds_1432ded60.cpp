#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432ded60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e1680 *sub_1432ded60(void)
{
    struct class_1463e1680 *v1;

    v1 = (struct class_1463e1680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463e1680 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432ded90(uint64_t a1, struct class_1463e1680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1680 *)(a2))->ctor(); return;
}

struct class_1463e1680 *class_1463e1680::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1680_vtbl *)((void *)&g_1463e1680));
    this->f0x10_64 = 0;
    return this;
}
