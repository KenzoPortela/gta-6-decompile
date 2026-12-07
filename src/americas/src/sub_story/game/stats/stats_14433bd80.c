#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14433bd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/peds/peds_142db0b30.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void sub_14433bd80(struct s_14433bd80_0 *a1, uint8_t a2)
{
    struct s_142db0d50_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142db0d50_0 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142db0d50(v1, a2); return;
        }
    }
    return;
}
