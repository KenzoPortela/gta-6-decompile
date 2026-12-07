#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b4a290.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/network/network_141b79800.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"

int32_t class_14650a270::vf3(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        return 0;
    }
    if (a2 != 0) {
        v1 = 1;
    } else if (a3 != 1) {
        v1 = 0;
    } else {
        sub_140b4a2c0(this);
        v1 = 0;
    }
    return v1;
}

void sub_140b4a2c0(struct class_14650a270 *a1)
{
    if ((uint8_t)((struct class_146509f00 *)(a1))->sub_140f8ff80(((struct s_1400016d0_33 *)(a1->f0x38_64)), *(uint32_u *)&g_148fe3b74, *(uint32_u *)&g_148fe3b7c) != 0) {
        sub_141b79800(a1, __noarg);
        sub_140f90160(((struct class_146509f00 *)(a1))); return;
    }
    return;
}
