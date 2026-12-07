#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594eb30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2320.h"
#include "americas/src/sub_story/game/physics/physics_1416ba7e0.h"

void sub_14594eb30(uint64_t a1, struct class_1463feaa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463feaa0 *)(a2))->ctor_2(); return;
}

struct class_1463feaa0 *class_1463feaa0::ctor_2()
{
    this->vt = ((struct class_1463feaa0_vtbl *)((void *)&g_1463feaa0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
