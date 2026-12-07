#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443074c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c9680 *sub_1443074c0(void)
{
    struct class_1465c9680 *v1;

    v1 = (struct class_1465c9680 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c9680 *)(v1))->ctor();
    }
    return v1;
}

void sub_1443074f0(uint64_t a1, struct class_1465c9680 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9680 *)(a2))->ctor(); return;
}

struct class_1465c9680 *class_1465c9680::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9680_vtbl *)((void *)&g_1465c9680));
    this->f0x10_32 = 0x40000000;
    return this;
}
