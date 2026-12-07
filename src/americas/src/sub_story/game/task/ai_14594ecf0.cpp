#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594ecf0.h"
#include "americas/src/sub_story/game/task/ai_1401400d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3b60.h"

void sub_14594ecf0(uint64_t a1, struct class_14647d0e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d0e0 *)(a2))->ctor(); return;
}

struct class_14647d0e0 *class_14647d0e0::ctor()
{
    this->vt = ((struct class_14647d0e0_vtbl *)((void *)&g_14647d0e0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
