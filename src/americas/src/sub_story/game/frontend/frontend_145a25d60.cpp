#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a25d60.h"
#include "americas/src/sub_story/game/physics/physics_141238590.h"
#include "americas/src/sub_story/game/animation/animation_1431b9fc0.h"

void sub_145a25d60(uint64_t a1, struct class_1463d7280 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d7280 *)(a2))->ctor(); return;
}

struct class_1463d7280 *class_1463d7280::ctor()
{
    this->vt = ((struct class_1463d7280_vtbl *)((void *)&g_1463d7280));
    this->f0x8_32 = 2;
    sub_141238590(((char *)((void *)this)) + 12);
    return this;
}
