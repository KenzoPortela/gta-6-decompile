#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/peds/peds_1404bd630.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141f69990(void)
{
    void *v1;
    struct s_144de8380_0 *v2;
    uint8_t v3, v6;
    bool v4, v7;
    uint64_t v5;

    v1 = *(ptr_u *)&g_149e24da8;
    VCALL(v1, 1)(v1);
    v2 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v2);
    v3 = atomic_cas8((uint64_t)&g_1498c1938, 0, 1);
    v4 = v3 == 0;
    if (((uint8_t)(v4 ? 0 : (uint64_t)v3) & 1) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    ((void (*)(FD_ANYARGS))sub_1404bd680)(4,   &v5);
    v6 = atomic_cas8((uint64_t)&g_1498c1938, 1, 0);
    v7 = v6 == 1;
    if (((uint8_t)(v7 ? (v5 & 0xffffffffffffff00) | 1 : (v5 & 0xffffffffffffff00) | v6) & 1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    sub_1450f2820(v2);
    VCALL(v1, 2)(v1);
    return 1;
}
