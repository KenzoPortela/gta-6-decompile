#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b2a10.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"

void *sub_1456b2a10(struct s_1456b2a10_0 *a1)
{
    uint32_t v1;

    if (a1->f0x568_32 != 0) {
        v1 = a1->f0x564_32;
        if ((uint8_t)sub_1407ff480((uint8_t)*(uint32_u *)((void *)a1 + (int64_t)(int32_t)(v1 != 7 ? v1 + 1 : 0) * 160 + 120), 16) != 0) {
            return (void *)&g_147666a50;
        }
    }
    return NULL;
}
