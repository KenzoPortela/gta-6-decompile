#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb0d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140e69ee0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105dc80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141fb0d50(struct s_141fb0d50_0 *a1, uint8_t a2, void *a3)
{
    struct s_14105dc80_0 *v1;
    uint64_t v2;
    uint128_t local_18;

    if ((a1->f0x28_8 & 1) != 0) {
        v1 = (struct s_14105dc80_0 *)sub_140e93e80(a1, a2);
        if (v1 != NULL) {
            v2 = sub_14105dc80(v1);
            if (v2 != 0) {
                local_18 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_18, a3);
                return;
            }
        }
    }
    *(uint128_t *)a3 = 0;
    return;
}
