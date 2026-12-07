#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

void sub_142789490(struct s_142789490_0 *a1, void *a2, struct s_142789490_0 *a3)
{
    struct s_142789490_0 *v1;
    uint64_t v2;

    v1 = a3 != NULL ? a3 : a1;
    if (v1 != NULL) {
        v2 = sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != 0) {
            sub_144fb81a0(sub_145033e90(v2), a2, 1); return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
