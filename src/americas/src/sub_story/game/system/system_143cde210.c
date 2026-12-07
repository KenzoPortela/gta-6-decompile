#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cde210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/network/network_1417ca540.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143cde210(uint64_t a1, int64_t a2, uint8_t a3)
{
    struct s_14135feb0_0 *v1;
    uint64_t v2, v3;
    uint8_t v4, v5;
    uint8_t local_38[12];
    uint8_t local_2c[12];

    v1 = (struct s_14135feb0_0 *)sub_1417ca600(a1);
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)local_38 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)local_38 = 0;
    }
    *(uint32_u *)&local_38[4] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_38[4] = 0;
    }
    *(uint32_u *)&local_38[8] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_38[8] = 0;
    }
    sub_1430aa990(local_38, a2, a3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)local_2c = *(uint32_u *)local_38;
        if (v4 == 0) {
            sub_1455db994();
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_2c[4] = *(uint32_u *)&local_38[4];
            if (v5 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_2c[4] = *(uint32_u *)&local_38[4];
        }
    } else {
        *(uint64_u *)local_2c = *(uint64_u *)local_38;
    }
    *(uint32_u *)&local_2c[8] = *(uint32_u *)&local_38[8];
    sub_14135feb0(v1, 4, local_2c, 1);
    return;
}
