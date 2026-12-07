#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414eadc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463a2290 *class_1463a2290::ctor()
{
    this->vt = ((struct class_1463a2290_vtbl *)((void *)&g_1463a2290));
    this->f0x8_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 12) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1c_32 = 0;
    }
    return this;
}
