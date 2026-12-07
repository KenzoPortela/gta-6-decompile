#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6eea0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_141cf7e00.h"
#include "americas/src/sub_story/game/network/network_141cf8580.h"
#include "americas/src/sub_story/game/task/ai_141e33ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145da2600.h"

void sub_143b6eea0(void)
{
    struct s_143b6eea0_32 *v1;
    uint64_t v2;

    if (*(uint64_u *)&g_1492757c0 == 0) {
        return;
    }
    sub_145da2600();
    v1 = *(ptr_u *)&g_1492757c0;
    if (v1 != NULL) {
        sub_141cf8580(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)&g_1492757c0 = 0;
    return;
}
