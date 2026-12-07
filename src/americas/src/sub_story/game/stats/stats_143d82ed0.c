#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d82ed0.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/stats/stats_143d82c50.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"

int8_t sub_143d82ed0(void)
{
    uint8_t v1;
    struct s_143d82ed0_32 *v2;
    int32_t v3, v4;

    if ((uint8_t)sub_144dacd70() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_1498f6a00;
        v3 = v2->f0x96e_16;
        v4 = v2->f0x96a_16 - (uint32_t)v2->f0x968_16 + v3;
        v1 = ((uint64_t)(uint32_t)(v4 / v3) & 0xffffffffffffff00) | (uint8_t)(v4 % v3 != 0);
    }
    return v1;
}
