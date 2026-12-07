#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd8c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

void sub_141fd8c50(struct s_142d96090_0 *a1, struct s_141fd8c50_1 *a2, struct s_141fd8c50_2 *a3)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if ((uint8_t)sub_144e52860(a2->f0x9c_32) == 0 && (a3->f0x217_8 & 2) == 0) {
            sub_142d96090(a1, a2, a3); return;
        }
    }
    return;
}
