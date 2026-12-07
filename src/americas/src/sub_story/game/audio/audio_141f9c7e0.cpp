#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f9c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"

int32_t class_14626fc80::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v3;
    struct s_145282ce0_0 *v2;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = (struct s_145282ce0_0 *)sub_1408866d0(this);
    v3 = ((uint64_t)(sub_145282ce0(a2, 1, 0, 0)));
    if (((v2 == NULL) | (v3 == 0)) == 0) {
        if (((uint64_t)(sub_145282ce0(v2, 1, 0, 0))) != v3) {
            return 176;
        }
    }
    return 1;
}
