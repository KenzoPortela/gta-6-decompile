#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a37250.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

void sub_144a37250(void *a1, uint32_t a2)
{
    struct s_144a37250_33 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)(sub_144e63d10(a2) + 2344);
    if (v1 == NULL) {
        v2 = 0x6f0783f5;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0xc_8;
    if (v3 == 2) {
        v2 = 0xc2d8a95c;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (v3 == 4) {
        if ((uint8_t)sub_144e72530(a2) == 0) {
            v2 = 0xa94dee76;
            *(uint32_u *)a1 = v2;
            return;
        }
        if ((uint8_t)sub_144ed25d0(a2) == 0) {
            v2 = 0xa94dee76;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = 0x6f0783f5;
    *(uint32_u *)a1 = v2;
    return;
}
