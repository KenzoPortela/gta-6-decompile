#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14433b0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142db07a0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void sub_14433b0a0(struct s_14433b0a0_0 *a1, uint32_t a2)
{
    struct s_142db0820_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142db0820_0 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_142db0820(v1, a2); return;
        }
    }
    return;
}
