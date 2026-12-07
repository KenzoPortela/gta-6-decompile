#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d333c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141319fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141d333c0(uint32_t a1)
{
    void *v1, *v6, *v7, *v9;
    uint64_t v2, v3, v4, v5, v8;

    v1 = *(ptr_u *)&g_1477aeb78;
    v2 = sub_144d9c140(16, 0x5300);
    v3 = a1;
    if (a1 != 0) {
        v4 = v3 << 5;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 == NULL) goto continue_b16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint128_t *)v6 = 0;
                *(uint64_u *)(v6 + 16) = 0;
            }
            v7 = v1 + v5;
            *(uint64_u *)(v6 + 16) = *(uint64_u *)(v7 + 16);
            *(uint128_t *)v6 = *(uint128_t *)v7;
        continue_b16:
            v5 = v5 + 32;
        } while (v4 != v5);
        if (a1 == 664) goto L_b6;
    }
    v8 = v3 << 5;
    do {
        if (v2 == 0) goto continue_b5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = (void *)(v2 + v8);
        *(uint128_t *)v9 = 0;
        *(uint64_u *)(v9 + 16) = 0;
    continue_b5:
        v8 = v8 + 32;
    } while (v8 != 0x5300);
L_b6:
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_1477aeb82 = 664;
    *(uint64_u *)&g_1477aeb78 = v2;
    return;
}
