#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409dd610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409dd610(uint16_t a1, uint64_t a2)
{
    bool v1;
    struct s_1409dd610_35 *v2;
    uint64_t v3, v4, v6;
    struct s_1409dd610_37 *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1 == 0;
    if (!v1) {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v3 = (uint64_t)v2 + ((uint64_t)((uint32_t)a1 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v3 != a2) {
            *(uint64_u *)v3 = a2;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)a1 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(ptr_u *)v4;
    }
    if (!v1) {
        v6 = (uint64_t)v5 + ((uint64_t)((uint32_t)a1 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != a2) {
            *(uint64_u *)v6 = a2;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)a1 & 3));
        }
    }
    return;
}
