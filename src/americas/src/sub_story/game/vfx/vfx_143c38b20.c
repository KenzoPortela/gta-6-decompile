#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143c38b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a440.h"

void sub_143c38b20(struct s_14015a440_0 *a1)
{
    struct s_1400158e0_0 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)&g_14a922bd0;
        if (v1 != NULL) {
            if ((uint8_t)sub_14015a440(a1) == 0) {
                sub_1400158e0(v1, a1, 0, 0); return;
            }
        }
    }
    return;
}
