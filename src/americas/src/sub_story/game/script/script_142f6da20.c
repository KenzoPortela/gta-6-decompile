#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f6da20.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/audio/audio_144edd480.h"

void sub_142f6da20(void)
{
    if ((uint8_t)sub_144edd480() == 0) {
        *(uint8_t *)&g_149e25659 = 1;
        return;
    }
    sub_140f0dfa0(); return;
}
