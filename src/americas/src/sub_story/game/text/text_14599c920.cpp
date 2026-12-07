#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c920.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e17c0.h"

void sub_14599c920(uint64_t a1, struct class_1463e0b80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0b80 *)(a2))->ctor(); return;
}

struct class_1463e0b80 *class_1463e0b80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0b80_vtbl *)((void *)&g_1463e0b80));
    this->f0x10_64 = 0;
    return this;
}
