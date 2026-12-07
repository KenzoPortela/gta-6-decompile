#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a7800.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/stats/stats_1433eb430.h"

uint64_t sub_1436a7800(struct s_1436a7800_0 *a1)
{
    struct s_1436a7800_32 *v1;
    void *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (void *)v1 + 0x2960;
    sub_140e220c0();
    v3 = a1->f0x8_8;
    v4 = a1->f0x0_64;
    sub_1433eb430(v2, v4, sub_140e220e0(v1->f0x2964_32, v1->f0x2968_64, v4), v3);
    return sub_140e220d0();
}
