#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14044a9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14044a9b0(void)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            return (void *)(uint64_t)((int64_t)*(int32_u *)(g_14a210cb8 + 88) * 8704 + 5548345888);
        }
    }
    return (void *)(uint64_t)((int64_t)*(int32_u *)(g_14a210cb8 + 92) * 8704 + 5548345888);
}
