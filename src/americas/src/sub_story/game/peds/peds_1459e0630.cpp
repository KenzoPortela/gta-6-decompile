#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0630.h"
#include "americas/src/sub_story/game/peds/peds_141a2a080.h"
#include "americas/src/sub_story/game/peds/peds_1457a4a80.h"

void sub_1459e0630(uint64_t a1, struct class_146325560 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146325560 *)(a2))->ctor(); return;
}

struct class_146325560 *class_146325560::ctor()
{
    this->vt = ((struct class_146325560_vtbl *)((void *)&g_146325560));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_16 = 257;
    return this;
}
