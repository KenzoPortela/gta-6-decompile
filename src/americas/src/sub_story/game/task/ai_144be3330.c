#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"

void sub_144be3330(struct s_144be3330_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_14123a7a0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14123a7a0_0 *)sub_140512920(a1->f0x9c_32);
        if (v1 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v1, (uint32_t)a3 | 0xc, a2, 0); return;
        }
    }
    return;
}
