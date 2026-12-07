#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14047ed60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465f5b60::vf5()
{
    struct s_14047ed60_33 *v1;
    uint64_t v2;
    uint8_t v3;

    this->f0xc9_8 = this->f0xc9_8 | 1;
    v1 = (struct s_14047ed60_33 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0), 0)) {
        v2 = sub_144fa1860(v1->f0x9c_32) + 4076;
        v3 = atomic_or8(v2, 1);
    }
    return;
}
