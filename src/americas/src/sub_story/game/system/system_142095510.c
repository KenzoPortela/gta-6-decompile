#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142095510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_142095510(void *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t v4;
    void *v5;
    uint128_t v6;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    v6 = VCALL(a1, 67)(a1, &local_28);
    local_38 = v_shuffle32x4(local_28, v6, 0, 1, 2, 4);
    return sub_144e3bfd0(v5, &local_38);
}
