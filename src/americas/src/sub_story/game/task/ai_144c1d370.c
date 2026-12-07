#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c1d370.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"

uint64_t sub_144c1d370(void)
{
    uint64_t v1;

    v1 = sub_140333d10();
    if ((uint8_t)v1 != 0) {
        v1 = *(uint64_u *)&g_14aae3818;
        if (v1 != 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_143242f90)(*(uint64_u *)v1);
        }
    }
    return   v1;
}
