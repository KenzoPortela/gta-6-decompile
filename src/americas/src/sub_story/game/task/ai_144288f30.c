#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144288f30.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/task/ai_144288ec0.h"
#include "americas/src/sub_story/game/task/ai_1453d8400.h"

void sub_144288f30(uint64_t a1, struct class_1465c3830 *a2)
{
    if (a2 != NULL) {
        sub_1453d8400((void *)a2 + 16);
        a2->f0x60_32 = 0;
        *(uint128_u *)((void *)a2 + 104) = 0;
        a2->f0x78_32 = 14;
        a2->vt = (void *)&g_1465c3830;
        a2->f0x90_32 = 0;
        a2->f0x80_64 = 0;
        a2->f0x85_64 = 0;
    }
    return;
}
