#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc0550.h"

void sub_1456fa3e0(struct s_1456fa3e0_0 *a1)
{
    struct s_1401139d0_1 *v1;
    uint64_t v2, v3;
    struct s_14154d240_1 *v4;

    v1 = (struct s_1401139d0_1 *)sub_1403503d0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x40_64;
    v3 = a1->f0x50_64;
    v4 = (struct s_14154d240_1 *)sub_144fc0550(v1);
    if (v4 != NULL) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14154d220)(a1, v4, 0)   != 0 && v2 == v3) {
            ((int8_t (*)(FD_ANYARGS))sub_14154d240)(a1, v4, 0); return;
        }
    }
    return;
}
