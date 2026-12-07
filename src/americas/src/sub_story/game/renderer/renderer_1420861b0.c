#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420861b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"

void sub_1420861b0(struct s_1420861b0_0 *a1, struct s_14154d240_1 *a2, uint8_t a3)
{
    struct s_14154d220_0 *v1;

    v1 = (struct s_14154d220_0 *)sub_140c7ff90(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 53, 1, 1, 1, 1, 5);
        v1 = (struct s_14154d220_0 *)sub_140c7ff90(a1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    sub_14154d240(v1, a2);
    if (a3 != 0) {
        sub_14154d220(v1, a2); return;
    }
    return;
}
