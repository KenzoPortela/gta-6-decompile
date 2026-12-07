#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aeb4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/script/script_140aeb560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140aeb4c0(struct class_1466d1d50 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140aeb4d0(a1, a2); return;
    }
    return;
}

uint64_t sub_140aeb4d0(struct class_1466d1d50 *a1, void *a2)
{
    return ((uint64_t)(((struct class_1466d1d50 *)(a1))->ctor(a2)));
}

struct class_1466d1d50 *class_1466d1d50::ctor(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1d50_vtbl *)((void *)&g_1466d1d50));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x8_16 = 0;
    }
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 40)))->ctor(a2);
    ((struct class_1466d0fd0 *)((struct class_1466d0fd0 *)((uint64_t)this + 104)))->ctor(a2);
    return this;
}
