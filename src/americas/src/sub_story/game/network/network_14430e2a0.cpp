#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14430e2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c6300 *sub_14430e2a0(void)
{
    struct class_1465c6300 *v1;

    v1 = (struct class_1465c6300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465c6300 *)(v1))->ctor();
    }
    return v1;
}

void sub_14430e2d0(uint64_t a1, struct class_1465c6300 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6300 *)(a2))->ctor(); return;
}

struct class_1465c6300 *class_1465c6300::ctor()
{
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    this->f0x20_32 = 0;
    this->vt = ((struct class_1465c6300_vtbl *)((void *)&g_1465c6300));
    this->f0x28_32 = 8;
    return this;
}
