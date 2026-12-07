#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1443523b0.h"
#include "americas/src/sub_story/game/physics/physics_1400546d0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/task/ai_1417362c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e5ae0 *sub_1443523b0(void)
{
    struct class_1465e5ae0 *v1;

    v1 = (struct class_1465e5ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1465e5ae0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_1443523e0(uint64_t a1, struct class_1465e5ae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465e5ae0 *)(a2))->ctor_2(); return;
}

struct class_1465e5ae0 *class_1465e5ae0::ctor_2()
{
    ((struct class_1465e5a80 *)((struct class_1465e5a80 *)this))->ctor();
    this->vt = ((struct class_1465e5ae0_vtbl *)((void *)&g_1465e5ae0));
    this->f0x28_64 = 0;
    return this;
}
