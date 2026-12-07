#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141285c70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_14115b1e0.h"
#include "americas/src/sub_story/game/animation/animation_142056490.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"

void sub_141285c70(struct s_1427946f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141285c70_32 *v1;
    uint64_t v2;

    v1 = (struct s_141285c70_32 *)sub_142056490(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    sub_14115b1e0(a1, v2, a3); return;
}
