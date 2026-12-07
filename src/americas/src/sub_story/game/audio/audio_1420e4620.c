#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e4620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t class_146611a50__vf4(void)
{
    struct s_144f9fed0_0 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_144f9fed0_0 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xd8f68cc);
    if (v1 != NULL) {
        v2 = sub_144f9fed0(v1);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    }
    return 0;
}
