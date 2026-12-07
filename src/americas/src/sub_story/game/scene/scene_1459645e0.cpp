#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1459645e0.h"
#include "americas/src/sub_story/game/peds/peds_1408039a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14579c770.h"

void sub_1459645e0(uint64_t a1, struct class_146542810 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146542810 *)(a2))->ctor(); return;
}

struct class_146542810 *class_146542810::ctor()
{
    ((struct class_1465427e0 *)((struct class_1465427e0 *)this))->ctor();
    this->vt = ((struct class_146542810_vtbl *)((void *)&g_146542810));
    this->f0x10_64 = 0;
    return this;
}

struct class_1465427e0 *class_1465427e0::ctor()
{
    this->vt = ((struct class_1465427e0_vtbl *)((void *)&g_1465427e0));
    this->f0x8_64 = 0;
    return this;
}
