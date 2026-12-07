#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6b250.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145a6b250(uint64_t a1, struct class_146646ba0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646ba0 *)(a2))->ctor(); return;
}

struct class_146646ba0 *class_146646ba0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646ba0_vtbl *)((void *)&g_146646ba0));
    this->f0x38_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_8 = 0;
    return this;
}
