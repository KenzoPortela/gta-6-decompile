#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be6100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411641e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_144be6100(struct s_144be6100_0 *a1, uint32_t a2)
{
    struct s_1411641e0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1411641e0_0 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1411641e0(v1, a2); return;
        }
    }
    return;
}
