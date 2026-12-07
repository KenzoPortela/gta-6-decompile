#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145172940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_145172940(struct s_1402a6520_1 *a1)
{
    struct s_144ef3fe0_0 *v1;

    *(uint128_u *)a1 = 0;
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    sub_1402a6520(v1, a1, 2); return;
}
