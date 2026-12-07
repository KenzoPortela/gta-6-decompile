#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a3940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1455a3940(struct s_1455a3940_0 *a1)
{
    uint32_t v1;

    if (*(int32_u *)&g_14a04ec20 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (a1->f0xc64_32 & *(uint32_u *)&g_14a04ec1c) != 0;
    }
    sub_1455db8cc(&g_14a04ec20);
    if (*(uint32_u *)&g_14a04ec20 != -1) {
        return (a1->f0xc64_32 & *(uint32_u *)&g_14a04ec1c) != 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = *(uint32_u *)&g_14a04ec1c | 3;
    } else {
        v1 = 3;
    }
    *(uint32_u *)&g_14a04ec1c = v1;
    sub_1455db934(&g_14a04ec20);
    return (a1->f0xc64_32 & *(uint32_u *)&g_14a04ec1c) != 0;
}
