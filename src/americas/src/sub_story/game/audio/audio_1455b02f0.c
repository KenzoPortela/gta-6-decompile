#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b02f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140311b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"

void sub_1455b02f0(void)
{
    uint8_t v1;

    if (*(uint8_t *)&g_146adb3c1 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&g_148562690 == 0;
    }
    if (v1 != 0) {
        *(uint64_u *)&g_148562690 = sub_14261e380();
    }
    return;
}
