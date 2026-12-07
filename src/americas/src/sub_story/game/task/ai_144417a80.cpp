#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144417a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_141029680.h"
#include "americas/src/sub_story/game/control/control_144417a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14660b450::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141029680_1 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_3c;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_141029680_1 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 == NULL || v2 == 0) {
        v3 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_3c = 8;
        local_38 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_38, local_28);
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(sub_141029680(local_28, v1, &local_3c, 0) != 0);
    }
    return v3;
}
