#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab25c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144332550.h"
#include "americas/src/sub_story/game/audio/audio_144ab2530.h"

int32_t sub_144ab25c0(void *a1)
{
    struct s_144333210_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144333210_0 *)sub_144ab2530(&local_18);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144333210(v1);
}
