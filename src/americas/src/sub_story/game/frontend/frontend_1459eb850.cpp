#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb850.h"
#include "americas/src/sub_story/game/frontend/frontend_142e0d7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_1459eb850(uint64_t a1, struct class_146384cb8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146384cb8 *)(a2))->ctor(); return;
}

struct class_146384cb8 *class_146384cb8::ctor()
{
    this->vt = ((struct class_146384cb8_vtbl *)((void *)&g_146384cb8));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    return this;
}
