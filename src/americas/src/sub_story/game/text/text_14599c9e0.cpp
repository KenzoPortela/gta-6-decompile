#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e2960.h"

void sub_14599c9e0(uint64_t a1, struct class_1463e0760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e0760 *)(a2))->ctor(); return;
}

struct class_1463e0760 *class_1463e0760::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e0760_vtbl *)((void *)&g_1463e0760));
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x18_32 = 0;
    return this;
}
