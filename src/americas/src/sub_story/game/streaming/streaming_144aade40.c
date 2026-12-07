#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144aade40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vfx/vfx_142568890.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_144aade40(struct s_1402a6520_1 *a1, uint64_t a2)
{
    struct s_144ef3fe0_0 *v1;

    *(uint128_u *)a1 = 0;
    if (a2 != 0) {
        v1 = (struct s_144ef3fe0_0 *)sub_142568890(a2);
        if (v1 != NULL) {
            sub_1402a6520(v1, a1, 2); return;
        }
    }
    return;
}
