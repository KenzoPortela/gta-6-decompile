#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2e1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

void sub_143c2e1c0(struct s_1402a6520_1 *a1, struct s_143c2e1c0_1 *a2)
{
    struct s_143c2e1c0_32 *v1;
    struct s_144ef3fe0_0 *v2;

    *(uint128_u *)a1 = 0;
    if (a2 != NULL) {
        v1 = (struct s_143c2e1c0_32 *)sub_144fc0920(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_144ef3fe0_0 *)sub_140113b30(v1->f0x14_32, v1->f0x18_64);
            if (v2 != NULL) {
                sub_1402a6520(v2, a1, 2); return;
            }
        }
    }
    return;
}
