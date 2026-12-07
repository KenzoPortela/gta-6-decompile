#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4ea20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"
#include "americas/src/sub_story/game/network/network_141918150.h"
#include "americas/src/sub_story/game/network/network_141918180.h"
#include "americas/src/sub_story/game/scene/scene_1448c4860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b4ea20(uint64_t a1, struct class_1466914b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466914b0 *)(a2))->ctor(); return;
}

struct class_1466914b0 *class_1466914b0::ctor()
{
    ((struct class_14668cc10 *)((struct class_14668cc10 *)this))->ctor();
    this->vt = ((struct class_1466914b0_vtbl *)((void *)&g_1466914b0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x68_32 = 0;
    }
    ((struct class_14671ca30 *)((struct class_14671ca30 *)((uint64_t)this + 112)))->ctor();
    this->f0x98_8 = 0;
    this->f0x9c_32 = 0;
    return this;
}
