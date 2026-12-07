#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145832cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc50.h"
#include "americas/src/sub_story/game/animation/animation_143095260.h"

void sub_145832cd0(uint64_t a1, struct class_1463c8e98 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463c8e98 *)(a2))->ctor(); return;
}

struct class_1463c8e98 *class_1463c8e98::ctor()
{
    sub_14113bc50(((struct s_14113bc50_0 *)(((char *)((void *)this)) + 8)));
    sub_14113bc50(((struct s_14113bc50_0 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_1463c8e98_vtbl *)((void *)&g_1463c8e98));
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0;
    return this;
}
