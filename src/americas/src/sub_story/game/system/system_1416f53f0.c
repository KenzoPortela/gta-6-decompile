#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f53f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/audio/audio_1416f5440.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

void sub_1416f53f0(struct s_1416f5440_0 *a1, uint32_t a2)
{
    struct s_1416f54e0_1 *v1;

    if (a2 != 0) {
        v1 = (struct s_1416f54e0_1 *)sub_144e7e0f0(sub_144ddb100(0), a2, 77);
        if (v1 != NULL) {
            sub_1416f5440(a1, v1); return;
        }
    }
    return;
}
