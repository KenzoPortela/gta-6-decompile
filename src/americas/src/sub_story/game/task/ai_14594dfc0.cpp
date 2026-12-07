#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594dfc0.h"
#include "americas/src/sub_story/game/text/text_142ae42e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3820.h"

void sub_14594dfc0(uint64_t a1, struct class_146324490 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324490 *)(a2))->ctor(); return;
}

struct class_146324490 *class_146324490::ctor()
{
    this->vt = ((struct class_146324490_vtbl *)((void *)&g_146324490));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
