#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411349c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134a90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141134940(struct s_141134a90_0 *a1, struct s_141134a90_0 *a2, struct s_1411349c0_1 *a3)
{
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_24 = 0;
    }
    sub_1411349c0(&local_24, a3);
    return sub_141134a90(a1, a2, &local_24);
}
