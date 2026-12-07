#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144288d90.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/task/ai_144288d20.h"
#include "americas/src/sub_story/game/task/ai_1453d8400.h"

void sub_144288d90(uint64_t a1, struct class_1465c3850 *a2)
{
    if (a2 != NULL) {
        sub_1453d8400((void *)a2 + 16);
        a2->f0x60_32 = 0;
        *(uint128_u *)((void *)a2 + 104) = 0;
        a2->f0x78_32 = 16;
        a2->vt = (void *)&g_1465c3850;
        a2->f0x94_64 = 0;
        a2->f0x9c_32 = 0;
        *(uint128_t *)((void *)a2 + 128) = 0;
        a2->f0x90_8 = 0;
    }
    return;
}
