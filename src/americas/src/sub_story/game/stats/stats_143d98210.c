#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d98210.h"
#include "americas/src/sub_story/game/stats/stats_1408d8720.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5fa0.h"

void sub_143d98210(void)
{
    uint64_t v1;

    v1 = 0x5fd0;
    do {
        sub_1408d8720((void *)&g_14983e708 + v1);
        v1 = v1 - 48;
    } while (v1 != -48);
    return;
}
