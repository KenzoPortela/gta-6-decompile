#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0680.h"
#include "americas/src/sub_story/game/peds/peds_1416a9f40.h"

void sub_1459e0680(uint64_t a1, struct class_146323ad0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323ad0 *)(a2))->ctor(); return;
}

struct class_146323ad0 *class_146323ad0::ctor()
{
    this->vt = ((struct class_146323ad0_vtbl *)((void *)&g_146323ad0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_16 = 0;
    return this;
}
