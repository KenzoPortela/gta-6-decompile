#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_1409b35f0(struct s_1409b35f0_0 *a1, uint8_t a2)
{
    struct s_1409b3630_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1409b3630_0 *)sub_144ec34b0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1409b3630(v1, a2); return;
        }
    }
    return;
}

int32_t sub_1409b3630(struct s_1409b3630_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    v2 = atomic_or32((uint64_t)&a1->f0x20_32, v1);
    return v1;
}
