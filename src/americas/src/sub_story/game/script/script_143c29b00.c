#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/peds/peds_1412ffe10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff2b0.h"

void sub_143c29b00(struct s_144fff2b0_1 *a1)
{
    struct s_1412ffff0_0 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)&g_14a922bd0;
        if (v1 != NULL) {
            sub_14015bcb0(v1, a1); return;
        }
    }
    return;
}
