#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1402250c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_1402250e0.h"

void sub_1402250c0(void)
{
    if (*(uint64_u *)&g_14a924088 != 0) {
        if ((*(uint8_t *)&g_147593e88 & 1) == 0) {
            sub_1402250e0(); return;
        }
    }
    return;
}
