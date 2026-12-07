#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4bb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b4bb50(uint64_t a1, struct class_14634f820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634f820 *)(a2))->ctor(); return;
}

struct class_14634f820 *class_14634f820::ctor()
{
    ((struct class_14634dd10 *)((struct class_14634dd10 *)this))->ctor();
    this->vt = ((struct class_14634f820_vtbl *)((void *)&g_14634f820));
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    this->f0x8c_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x94_64 = 0;
    }
    return this;
}
