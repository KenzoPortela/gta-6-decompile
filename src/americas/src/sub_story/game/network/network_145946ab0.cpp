#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946ab0.h"
#include "americas/src/sub_story/game/weapons/weapons_14360fb80.h"

void sub_145946ab0(uint64_t a1, struct class_146477760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477760 *)(a2))->ctor(); return;
}

struct class_146477760 *class_146477760::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146477760_vtbl *)((void *)&g_146477760));
    this->f0x10_32 = 0;
    return this;
}
