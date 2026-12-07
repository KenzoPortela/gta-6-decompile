#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594ecc0.h"
#include "americas/src/sub_story/game/task/ai_14363ff20.h"
#include "americas/src/sub_story/game/vfx/vfx_1457a3b10.h"

void sub_14594ecc0(uint64_t a1, struct class_14647e2b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647e2b0 *)(a2))->ctor(); return;
}

struct class_14647e2b0 *class_14647e2b0::ctor()
{
    this->vt = ((struct class_14647e2b0_vtbl *)((void *)&g_14647e2b0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
