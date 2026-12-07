#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d5a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/animation/animation_1418d5a50.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1418d5a00(struct s_1418d5a00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_1418d5a50_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1418d5a50_0 *)sub_14526e340(local_20);
        if (v3 != NULL) {
            return sub_1418d5a50(v3, a2, a3);
        }
    }
    return 0;
}
