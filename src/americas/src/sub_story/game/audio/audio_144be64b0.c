#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be64b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411641b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_144be64b0(struct s_144be64b0_0 *a1, uint32_t a2)
{
    struct s_1411641b0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1411641b0_0 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1411641b0(v1, a2);
        }
    }
    return 0;
}
