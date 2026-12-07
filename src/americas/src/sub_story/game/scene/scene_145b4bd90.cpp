#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4bd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140b5f990.h"
#include "americas/src/sub_story/game/frontend/frontend_14129ae30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9490.h"
#include "americas/src/sub_story/game/stats/stats_1459612c0.h"

void sub_145b4bd90(uint64_t a1, struct class_14650a610 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14650a610 *)(a2))->ctor(); return;
}

struct class_14650a610 *class_14650a610::ctor()
{
    ((struct class_1465064f0 *)((struct class_1465064f0 *)this))->ctor();
    this->vt = ((struct class_14650a610_vtbl *)((void *)&g_14650a610));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x30_32 = 0;
    }
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    return this;
}
