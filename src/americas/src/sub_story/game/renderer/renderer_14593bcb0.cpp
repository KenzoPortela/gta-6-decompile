#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593bcb0.h"
#include "americas/src/sub_story/game/peds/peds_14363e960.h"

void sub_14593bcb0(uint64_t a1, struct class_14647e9b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e9b0 *)(a2))->ctor(); return;
}

struct class_14647e9b0 *class_14647e9b0::ctor()
{
    this->vt = ((struct class_14647e9b0_vtbl *)((void *)&g_14647e9b0));
    this->f0x8_32 = 0xbf800000;
    return this;
}
