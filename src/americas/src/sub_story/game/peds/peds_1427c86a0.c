#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c86a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"
#include "americas/src/sub_story/game/audio/audio_1413adb80.h"
#include "americas/src/sub_story/game/peds/peds_1427c8610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1427c86a0(uint32_t a1, int32_t a2)
{
    uint16_t v1;
    struct s_1427c86a0_33 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    if (a2 <= 5) {
        v1 = *(uint16_u *)&g_1478aba18;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_1478aba10;
            v3 = v1;
            v4 = v2;
            v5 = v1;
            do {
                v3 = v3 >> 1;
                v6 = v3 * 2376;
                if (*(uint32_u *)((void *)v4 + v6) < a1) {
                    v3 = ~v3 + v5;
                    v4 = (void *)v4 + 2376 + v6;
                }
                v5 = v3;
            } while (v5 > 0);
            if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 2376 && v4->f0x0_32 == a1 && v4->f0x8e0_8 == 1) {
                return (void *)v4 + (int64_t)a2 * 24 + 2128;
            }
        }
    }
    if (*(int32_u *)&g_147bdd1f0 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (void *)&g_147bdd1d8;
    }
    sub_1455db8cc(&g_147bdd1f0);
    if (*(uint32_u *)&g_147bdd1f0 != -1) {
        return (void *)&g_147bdd1d8;
    }
    sub_1413adb60(&g_147bdd1d8);
    sub_1455db934(&g_147bdd1f0);
    return (void *)&g_147bdd1d8;
}
