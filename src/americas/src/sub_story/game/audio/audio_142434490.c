#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142434490.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_1403e14e0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3ba0.h"
#include "americas/src/sub_story/game/task/ai_1411f93e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"

void sub_142434490(void)
{
    uint8_t local_1;

    sub_144e52970(&local_1, 0);
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_1406e3ba0();
        sub_1411f93e0();
        if (*(uint64_u *)&g_14a924088 != 0) {
            sub_1403e14e0(0);
        }
    }
    sub_144e52950(local_1);
    return;
}
