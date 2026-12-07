#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144043800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf760.h"
#include "americas/src/sub_story/game/network/network_144033160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144043800(void *a1)
{
    return sub_144043810(a1);
}

uint64_t sub_144043810(void *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7, v8;
    uint8_t v5;
    struct s_140115800_0 *v6;
    uint64_t local_48;
    uint8_t local_40[32];

    local_48 = 0;
    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14031f7a0() != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = v1 + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_40[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_40 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_40[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_40[24] = v4;
    }
    v6 = *(ptr_u *)&g_14abcd240;
    *(uint8_t *)&local_40[19] = *(uint8_t *)&local_40[19] | 4;
    *(ptr_u *)v2 = local_40;
    sub_144043990(v6, a1, &local_48);
    *(ptr_u *)local_40 = (void *)&g_14667d140;
    v7 = *(uint64_u *)&local_40[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = local_48;
    *(uint64_u *)v2 = v7;
    return v8;
}

void sub_144043990(struct s_140115800_0 *a1, void *a2, uint64_t a3)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)&g_146c70238;
    sub_1419cf760(a1, a2, 0, &local_8, a3);
    return;
}
