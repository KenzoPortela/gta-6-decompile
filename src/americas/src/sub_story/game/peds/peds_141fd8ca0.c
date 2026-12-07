#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd8ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141434990.h"
#include "americas/src/sub_story/game/peds/peds_142d92f10.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

void sub_141fd8ca0(struct s_142d95cd0_0 *a1, struct s_141fd8ca0_1 *a2, struct s_142d95cd0_2 *a3)
{
    if (a2 != NULL) {
        if ((uint8_t)sub_144e52860(a2->f0x9c_32) == 0) {
            sub_142d95cd0(a1, a2, a3); return;
        }
    }
    return;
}
