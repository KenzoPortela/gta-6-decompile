#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b740.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"

void sub_14061b6b0(uint8_t a1, void *a2, struct s_14061b6b0_2 *a3)
{
    uint64_t v1;

    if ((uint8_t)(a1 - 3) >= 2) {
        v1 = sub_144d9f7c0(a3->f0x9c_32);
        if (v1 != 0) {
            sub_14061b740(sub_1451289a0(v1 + 5264, a3, 2), 0.11f, 7.2f, 0.3f, 0x40333333, 1, 3, 0);
            return;
        }
    }
    return;
}
