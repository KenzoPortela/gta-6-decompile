#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d525b0.h"
#include "americas/src/sub_story/game/stats/stats_1407e0c00.h"
#include "americas/src/sub_story/game/stats/stats_1407e0c50.h"
#include "americas/src/sub_story/game/stats/stats_1407e0ca0.h"

uint64_t sub_145d525b0(struct s_145d525b0_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x14_32 >> 29) & 1;
    sub_1407e0c50(a1, a2);
    a1->f0x39_8 = (uint8_t)a2 != 0 ? (uint32_t)*(uint8_t *)&g_146b08c68 : 0;
    return sub_1407e0ca0(a1->f0x14_32, v1, (uint32_t)a2);
}
