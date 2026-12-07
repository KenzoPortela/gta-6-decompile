#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142415ff0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14241ce60.h"

uint64_t sub_142415ff0(struct s_14241ce60_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint64_t local_30;

    if (a2 == 0x16070b35) {
        local_30 = 0;
        sub_14241ce60(a1, &local_30);
        *(uint32_u *)a3 = 17;
        v1 = local_30;
    } else if (a2 != 0x1e7f81fa) {
        v1 = 0;
    } else {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 4;
    }
    return v1;
}
