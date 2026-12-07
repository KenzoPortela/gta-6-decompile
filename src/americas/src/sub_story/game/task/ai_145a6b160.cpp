#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6b160.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/task/ai_143e52e10.h"

void sub_145a6b160(uint64_t a1, struct class_14655c3c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655c3c0 *)(a2))->ctor(); return;
}

struct class_14655c3c0 *class_14655c3c0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c3c0_vtbl *)((void *)&g_14655c3c0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_64 = 0;
    this->f0x50_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    return this;
}
