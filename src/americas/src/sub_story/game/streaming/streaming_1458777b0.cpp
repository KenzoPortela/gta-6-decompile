#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458777b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8ba0.h"

void sub_1458777b0(uint64_t a1, struct class_14647d260 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d260 *)(a2))->ctor(); return;
}

struct class_14647d260 *class_14647d260::ctor()
{
    ((struct class_14647d1d0 *)((struct class_14647d1d0 *)this))->ctor();
    this->vt = ((struct class_14647d260_vtbl *)((void *)&g_14647d260));
    this->f0x18_8 = 0;
    this->f0x1c_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}
