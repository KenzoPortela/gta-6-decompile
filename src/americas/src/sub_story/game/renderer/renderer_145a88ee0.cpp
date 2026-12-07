#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88ee0.h"
#include "americas/src/sub_story/game/physics/physics_141238570.h"
#include "americas/src/sub_story/game/animation/animation_1431b94d0.h"
#include "americas/src/sub_story/game/peds/peds_1457a50e0.h"

void sub_145a88ee0(uint64_t a1, struct class_1463d72a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d72a0 *)(a2))->ctor(); return;
}

struct class_1463d72a0 *class_1463d72a0::ctor()
{
    this->vt = ((struct class_1463d72a0_vtbl *)((void *)&g_1463d72a0));
    this->f0x8_32 = 2;
    sub_141238570(((char *)((void *)this)) + 12);
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x20_8 = 1;
    return this;
}
