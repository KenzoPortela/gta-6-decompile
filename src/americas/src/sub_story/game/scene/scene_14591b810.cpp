#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591b810.h"
#include "americas/src/sub_story/game/stats/stats_1442bef90.h"

void sub_14591b810(uint64_t a1, struct class_1465cd8d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cd8d0 *)(a2))->ctor(); return;
}

struct class_1465cd8d0 *class_1465cd8d0::ctor()
{
    this->vt = ((struct class_1465cd8d0_vtbl *)((void *)&g_1465cd8d0));
    this->f0x8_8 = 0;
    return this;
}
