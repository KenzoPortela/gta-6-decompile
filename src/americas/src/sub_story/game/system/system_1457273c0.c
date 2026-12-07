#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1457273c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/peds/peds_140fb65a0.h"
#include "americas/src/sub_story/game/system/system_141d726d0.h"
#include "americas/src/sub_story/game/scene/scene_14276b500.h"
#include "americas/src/sub_story/game/network/network_142779700.h"

void sub_1457273c0(uint32_t a1)
{
    if (a1 == 32) {
        if (*(uint8_t *)&g_1478a9774 == 1) {
            sub_141d726d0(&g_1478a9780);
            sub_140fb65a0();
            *(uint8_t *)&g_1478a9774 = 0;
            sub_140fb4030(); return;
        }
    }
    return;
}
