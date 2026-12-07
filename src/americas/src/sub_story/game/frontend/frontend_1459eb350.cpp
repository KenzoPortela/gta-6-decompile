#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb350.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad96e0.h"

void sub_1459eb350(uint64_t a1, struct class_146324eb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146324eb0 *)(a2))->ctor(); return;
}

struct class_146324eb0 *class_146324eb0::ctor()
{
    this->vt = ((struct class_146324eb0_vtbl *)((void *)&g_146324eb0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x2c_64 = 0x41200000;
    return this;
}
