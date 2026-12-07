#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178f530.h"
#include "americas/src/sub_story/game/physics/physics_1416adf10.h"

void sub_14178f530(uint64_t a1, struct class_146324360 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324360 *)(a2))->ctor(); return;
}

struct class_146324360 *class_146324360::ctor()
{
    this->vt = ((struct class_146324360_vtbl *)((void *)&g_146324360));
    this->f0x8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    return this;
}
