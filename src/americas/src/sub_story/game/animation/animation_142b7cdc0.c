#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7cdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/network/network_1452c8550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142b7cdc0(void *a1, void *a2, uint64_t a3, struct s_142b7cdc0_3 *a4)
{
    uint64_t v1;
    uint8_t local_14a[2];
    uint8_t local_148[128];
    uint8_t local_c8[64];
    uint8_t local_88[72];

    sub_1404c0e20(local_88);
    sub_1404c0ed0(a4, local_88);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
    }
    sub_1452c8550(a4, local_148, local_14a, 0);
    v1 = sub_1404c0e60(a4->f0x8_64, a4->f0x18_64);
    sub_14053fbe0(a4, local_c8);
    return sub_1404c1240(a1, a2, a3, a4, local_88, local_148, v1, local_c8);
}
