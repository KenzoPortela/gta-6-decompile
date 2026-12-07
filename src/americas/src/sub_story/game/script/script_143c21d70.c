#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c21d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_1437d4820.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c21d70(struct s_143c21d70_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_143c21d70_33 *v3;
    struct s_1437d4820_0 *v4;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c21d70_33 *)sub_140350170(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1437d4820_0 *)sub_144e688c0(v3->f0x9c_32);
    if (v4 != NULL) {
        local_28 = *(uint128_u *)a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1437d4820(v4, a2, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840), 1, &local_28);
    }
    return;
}
