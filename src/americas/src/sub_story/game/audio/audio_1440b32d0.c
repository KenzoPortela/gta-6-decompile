#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b32d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140b43950.h"

int32_t sub_1440b32d0(struct s_140b43950_0 *a1, struct s_140b43950_0 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140b43950(a1, 1, 0, 0);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = v1 == sub_140b43950(a2, 1, 0, 0);
    }
    return v2;
}
