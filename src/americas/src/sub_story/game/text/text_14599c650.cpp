#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c650.h"
#include "americas/src/sub_story/game/scene/scene_142e5dcb0.h"

void sub_14599c650(uint64_t a1, struct class_14638ad80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638ad80 *)(a2))->ctor(); return;
}

struct class_14638ad80 *class_14638ad80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638ad80_vtbl *)((void *)&g_14638ad80));
    this->f0x10_64 = 0;
    return this;
}
