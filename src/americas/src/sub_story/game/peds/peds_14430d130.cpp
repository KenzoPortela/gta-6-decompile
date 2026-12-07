#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430d130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c6960 *sub_14430d130(void)
{
    struct class_1465c6960 *v1;

    v1 = (struct class_1465c6960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c6960 *)(v1))->ctor();
    }
    return v1;
}

void sub_14430d160(uint64_t a1, struct class_1465c6960 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6960 *)(a2))->ctor(); return;
}

struct class_1465c6960 *class_1465c6960::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6960_vtbl *)((void *)&g_1465c6960));
    this->f0x10_8 = 0;
    return this;
}
