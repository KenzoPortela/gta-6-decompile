#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d9d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1414d9d80(struct s_1414d9d80_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint8_t v2;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1;
    } else if (a3 != 0) {
        v2 = a1->f0x4_32 == v1;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)a2;
        } else {
            v3 = v1;
        }
        v2 = (a1->f0x4_32 & v3) != 0;
    }
    return v2;
}
