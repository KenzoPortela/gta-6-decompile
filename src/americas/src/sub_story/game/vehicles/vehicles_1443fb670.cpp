#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fb670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fd130 *sub_1443fb670(void)
{
    struct class_1465fd130 *v1;

    v1 = (struct class_1465fd130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465fd130 *)(v1))->ctor();
    }
    return v1;
}

void sub_1443fb6a0(uint64_t a1, struct class_1465fd130 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465fd130 *)(a2))->ctor(); return;
}

struct class_1465fd130 *class_1465fd130::ctor()
{
    this->vt = ((struct class_1465fd130_vtbl *)((void *)&g_1465fd130));
    this->f0x8_64 = 0x100000001;
    this->f0x10_8 = 1;
    return this;
}
