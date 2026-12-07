#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145577b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_145026160.h"

void sub_145577b90(struct s_145026160_0 *a1, struct s_144ec0a70_0 *a2, uint32_t a3, void *a4)
{
    if ((uint8_t)sub_145026160(a1, a3) != 0) {
        *(v256_u *)(a4 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a4 = v256(0, 0, 0, 0);
        return;
    }
    sub_144ec0a70(a2, a3, a4); return;
}
