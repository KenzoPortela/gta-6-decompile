#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f3470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440f3470(void *a1, void *a2)
{
    void *v1, *v2, *v5, *v6, *v7;
    uint64_t v3, v4;

    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)a1 = *(uint64_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1 + 8;
    v2 = a2 + 8;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(uint128_u *)v1 = 0;
    }
    *(uint128_u *)v1 = *(uint128_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    v5 = a1 + 24;
    v6 = a2 + 24;
    if (v4 == 0) {
        *(uint128_u *)v5 = 0;
    }
    *(uint128_u *)v5 = *(uint128_u *)v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    v7 = a1 + 40;
    if (v4 == 0) {
        *(uint128_u *)v7 = 0;
    }
    *(uint128_u *)v7 = *(uint128_u *)(a2 + 40);
    return;
}
