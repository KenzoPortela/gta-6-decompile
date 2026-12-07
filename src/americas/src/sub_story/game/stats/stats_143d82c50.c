#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d82c50.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"

int8_t sub_143d82c50(void)
{
    struct s_143d82c50_32 *v1;
    int32_t v2;

    v1 = *(ptr_u *)&g_1498f6a00;
    v2 = v1->f0x96e_16;
    return (int32_t)(v1->f0x96a_16 - (uint32_t)v1->f0x968_16 + v2) % v2 != 0;
}
