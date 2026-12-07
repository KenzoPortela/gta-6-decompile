#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e0930.h"
#include "americas/src/sub_story/game/peds/peds_142002a40.h"

void sub_1459e0930(uint64_t a1, struct class_1463d7120 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7120 *)(a2))->ctor(); return;
}

struct class_1463d7120 *class_1463d7120::ctor()
{
    this->vt = ((struct class_1463d7120_vtbl *)((void *)&g_1463d7120));
    this->f0x8_32 = 0;
    this->f0xc_64 = 0x4348000043480000;
    return this;
}
