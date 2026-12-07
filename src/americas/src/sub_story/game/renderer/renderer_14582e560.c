#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582e560.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/stats/stats_141417580.h"
#include "americas/src/sub_story/game/audio/audio_141ad7e30.h"

int8_t sub_14582e560(uint64_t a1, struct s_141ad7e30_0 *a2)
{
    struct s_141417580_0 *v1;

    v1 = (struct s_141417580_0 *)sub_141ad7e30(a2);
    if (v1 != NULL) {
        v1 = (struct s_141417580_0 *)sub_141417580(v1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}
