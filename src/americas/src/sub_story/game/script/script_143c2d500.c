#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2d500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_140fb85f0.h"

int32_t sub_143c2d500(struct s_140fb85f0_0 *a1, struct s_143c2d500_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v5;
    struct s_140fb85f0_1 *v3;
    uint8_t local_28[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140fb85f0_1 *)sub_140350170(local_28);
        if (((v3 == NULL) | (a1 == NULL)) == 0) {
            v4 = (uint32_t)(a3 ^ 1) << 24;
            v5 = sub_140fb85f0(a1, v3, a4 == 0 ? v4 : v4 + 0x20000000, 0, 0);
            return v5;
        }
    }
    return 0;
}
