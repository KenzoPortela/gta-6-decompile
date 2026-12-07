#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144aaa350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_144aaa350(struct s_1402a6520_1 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144ef3fe0_0 *v2;

    *(uint128_u *)a1 = 0;
    v1 = sub_140e49db0(a2);
    if (v1 != 0) {
        v2 = (struct s_144ef3fe0_0 *)sub_14266e0d0(v1);
        if (v2 != NULL) {
            sub_1402a6520(v2, a1, 2); return;
        }
    }
    return;
}
