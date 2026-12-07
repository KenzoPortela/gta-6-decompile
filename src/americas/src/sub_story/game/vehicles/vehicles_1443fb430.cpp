#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#include "americas/src/sub_story/game/network/network_1419130b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fd1b0 *sub_1443fb430(void)
{
    struct class_1465fd1b0 *v1;

    v1 = (struct class_1465fd1b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465fd1b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1443fb460(uint64_t a1, struct class_1465fd1b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fd1b0 *)(a2))->ctor(); return;
}

struct class_1465fd1b0 *class_1465fd1b0::ctor()
{
    ((struct class_1465fd150 *)((struct class_1465fd150 *)this))->ctor();
    this->vt = ((struct class_1465fd1b0_vtbl *)((void *)&g_1465fd1b0));
    this->f0x28_32 = 0;
    this->f0x2c_16 = 257;
    this->f0x2e_8 = 1;
    return this;
}
