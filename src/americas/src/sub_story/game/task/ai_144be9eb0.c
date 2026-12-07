#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f790.h"
#include "americas/src/sub_story/game/audio/audio_142969520.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

float sub_144be9eb0(struct s_144be9eb0_0 *a1)
{
    struct s_144be9eb0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be9eb0_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_142969520(v1->f0x8_64, v1->f0x154_32);
        }
    }
    return 0.0f;
}
