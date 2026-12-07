#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c6750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1458c6750(uint32_t a1, uint8_t a2)
{
    struct s_140daac10_0 *v1;
    uint8_t local_55;
    uint8_t local_54[4];
    uint8_t local_50[64];

    v1 = (struct s_140daac10_0 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint64_u *)&local_50[8] = 0;
    *(uint32_u *)&local_50[16] = 0x3195adda;
    *(uint8_t *)&local_50[20] = 0;
    *(ptr_u *)local_50 = (void *)&g_14670ed20;
    *(uint32_u *)&local_50[24] = a2 != 0 ? (uint32_t)0xe06365f2 : 0xea6438e0;
    *(v256_u *)&local_50[28] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_50[60] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_55 = 0;
    }
    v1 = (struct s_140daac10_0 *)sub_141bdfa40(v1, local_54, local_50, &local_55);
    return (uint64_t)v1;
}
