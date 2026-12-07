#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/peds/peds_1407ffb40.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146699e40 *class_146699e40::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146696f80 *)((struct class_146696f80 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146699e40_vtbl *)((void *)&g_146699e40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3b40_8 = 0;
    }
    this->sub_144f62b10(((void *)(a2->f0x10_64)), a3);
    return this;
}
