#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1445130d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"

void sub_1445130d0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1409e4c30(a1);
    if (((a2 == 0) | (v1 == 0)) == 0) {
        sub_141cbe320(*(uint64_u *)&g_14a9b3e18, v1, a2, 1); return;
    }
    return;
}
