#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599c680.h"
#include "americas/src/sub_story/game/scene/scene_142e5dcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_14599c680(uint64_t a1, struct class_14638ad30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638ad30 *)(a2))->ctor(); return;
}

struct class_14638ad30 *class_14638ad30::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_14638ad30_vtbl *)((void *)&g_14638ad30));
    this->f0x10_64 = 0;
    return this;
}
