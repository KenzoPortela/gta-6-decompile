#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"

void sub_144ab2420(struct s_1402a6520_1 *a1, uint32_t a2)
{
    struct s_144ab2420_32 *v1;
    struct s_144ef3fe0_0 *v2;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_144ab2420_32 *)sub_14080e0b0(a2);
    if (v1 != NULL) {
        v2 = (struct s_144ef3fe0_0 *)sub_144f8cb60(v1->f0x4_32);
        if (v2 != NULL) {
            sub_1402a6520(v2, a1, 2); return;
        }
    }
    return;
}
