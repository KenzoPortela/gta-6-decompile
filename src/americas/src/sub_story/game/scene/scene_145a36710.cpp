#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a36710.h"
#include "americas/src/sub_story/game/peds/peds_144326e80.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4980.h"

void sub_145a36710(uint64_t a1, struct class_1465c5280 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c5280 *)(a2))->ctor(); return;
}

struct class_1465c5280 *class_1465c5280::ctor()
{
    ((struct class_1465c5210 *)((struct class_1465c5210 *)this))->ctor();
    this->vt = ((struct class_1465c5280_vtbl *)((void *)&g_1465c5280));
    this->f0x30_64 = 0;
    this->f0x38_16 = 0;
    return this;
}
