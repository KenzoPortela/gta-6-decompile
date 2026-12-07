#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1459976b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/text/text_145997700.h"
#include "americas/src/sub_story/game/weapons/weapons_145b22a60.h"

void sub_1459976b0(uint64_t a1, struct class_1466471a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466471a0 *)(a2))->ctor(); return;
}

struct class_1466471a0 *class_1466471a0::ctor()
{
    ((struct class_146647180 *)((struct class_146647180 *)this))->ctor();
    this->vt = ((struct class_1466471a0_vtbl *)((void *)&g_1466471a0));
    sub_145997700(((char *)((void *)this)) + 88);
    this->f0x60_32 = 250;
    this->f0x64_16 = 1;
    return this;
}
