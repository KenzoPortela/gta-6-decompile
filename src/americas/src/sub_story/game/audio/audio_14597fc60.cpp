#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14597fc60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442c0a30.h"

void sub_14597fc60(uint64_t a1, struct class_1465cd810 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd810 *)(a2))->ctor(); return;
}

struct class_1465cd810 *class_1465cd810::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cd810_vtbl *)((void *)&g_1465cd810));
    this->f0x10_32 = 0;
    this->f0x14_8 = 1;
    return this;
}
