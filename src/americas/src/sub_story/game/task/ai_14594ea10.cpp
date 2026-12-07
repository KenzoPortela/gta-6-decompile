#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594ea10.h"
#include "americas/src/sub_story/game/peds/peds_142002ad0.h"

void sub_14594ea10(uint64_t a1, struct class_1463d70a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d70a0 *)(a2))->ctor(); return;
}

struct class_1463d70a0 *class_1463d70a0::ctor()
{
    this->vt = ((struct class_1463d70a0_vtbl *)((void *)&g_1463d70a0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
