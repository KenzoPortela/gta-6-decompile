#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145da2a40.h"
#include "americas/src/sub_story/game/task/ai_141437660.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/peds/peds_1451b3f00.h"

void sub_145da2a40(uint8_t a1)
{
    if (*(uint8_t *)&g_14927f894 == a1) {
        return;
    }
    *(uint8_t *)&g_14927f894 = a1;
    if (a1 == 0) {
        sub_143b77580();
        sub_141437750(); return;
    }
    sub_141437c60(); return;
}
