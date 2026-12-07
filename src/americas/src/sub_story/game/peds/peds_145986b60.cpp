#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986b60.h"
#include "americas/src/sub_story/game/scene/scene_142f1c940.h"

void sub_145986b60(uint64_t a1, struct class_14639a650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639a650 *)(a2))->ctor(); return;
}

struct class_14639a650 *class_14639a650::ctor()
{
    this->vt = ((struct class_14639a650_vtbl *)((void *)&g_14639a650));
    this->f0x8_64 = 0x41c0000000000000;
    return this;
}
