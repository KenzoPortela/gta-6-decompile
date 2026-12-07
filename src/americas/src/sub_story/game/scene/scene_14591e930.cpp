#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591e930.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"
#include "americas/src/sub_story/game/scene/scene_1442b2810.h"
#include "americas/src/sub_story/game/scene/scene_14591e970.h"

void sub_14591e930(uint64_t a1, struct class_1465d01d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465d01d0 *)(a2))->ctor(); return;
}

struct class_1465d01d0 *class_1465d01d0::ctor()
{
    ((struct class_1465d0090 *)((struct class_1465d0090 *)this))->ctor();
    this->vt = ((struct class_1465d01d0_vtbl *)((void *)&g_1465d01d0));
    this->f0x20_8 = 0;
    this->f0x24_32 = 0;
    return this;
}
