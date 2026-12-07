#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145986c20.h"
#include "americas/src/sub_story/game/control/control_140d117e0.h"

void sub_145986c20(uint64_t a1, struct class_1463ff4f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ff4f0 *)(a2))->ctor_2(); return;
}

struct class_1463ff4f0 *class_1463ff4f0::ctor_2()
{
    this->vt = ((struct class_1463ff4f0_vtbl *)((void *)&g_1463ff4f0));
    this->f0x8_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 12) = 0;
    return this;
}
