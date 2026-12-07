#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ddc2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143238bb0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

void sub_143ddc2b0(uint32_t a1, uint8_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((uint8_t)sub_144f86320() != 0) {
        sub_143238bb0(a1, 0, a3, a2, a4, v1);
    }
    return;
}
