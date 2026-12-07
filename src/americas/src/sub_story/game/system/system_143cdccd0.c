#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cdccd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_143cdccd0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_143cdccd0_33 *v1;
    uint32_t v2, v3, v4, v6, v7;
    void *v5;

    v1 = (struct s_143cdccd0_33 *)sub_145855030(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = v1->f0x354_32;
            v3 = a2 & 1;
            v4 = a3 != 0 ? v2 | v3 : ~v3 & v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v5 = (void *)v1 + 852;
                *(uint32_u *)v5 = v4;
                return;
            }
            sub_1455db994();
            v5 = (void *)v1 + 852;
            *(uint32_u *)v5 = v4;
            return;
        }
    }
    v6 = v1->f0x354_32;
    v7 = a2 & 1;
    v4 = a3 != 0 ? v6 | v7 : ~v7 & v6;
    v5 = (void *)v1 + 852;
    *(uint32_u *)v5 = v4;
    return;
}
