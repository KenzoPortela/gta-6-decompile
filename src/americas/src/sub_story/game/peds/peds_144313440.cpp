#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144313440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c5fd0 *sub_144313440(void)
{
    struct class_1465c5fd0 *v1;

    v1 = (struct class_1465c5fd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c5fd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144313470(uint64_t a1, struct class_1465c5fd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5fd0 *)(a2))->ctor(); return;
}

struct class_1465c5fd0 *class_1465c5fd0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c5fd0_vtbl *)((void *)&g_1465c5fd0));
    this->f0x10_16 = 257;
    this->f0x12_8 = 0;
    return this;
}
