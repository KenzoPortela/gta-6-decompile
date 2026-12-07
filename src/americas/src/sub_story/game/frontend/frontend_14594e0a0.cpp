#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14594e0a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457a8510.h"

void sub_14594e0a0(uint64_t a1, struct class_14634da50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634da50 *)(a2))->ctor(); return;
}

struct class_14634da50 *class_14634da50::ctor()
{
    this->vt = ((struct class_14634da50_vtbl *)((void *)&g_14634da50));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
