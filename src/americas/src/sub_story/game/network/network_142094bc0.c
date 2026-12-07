#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094bc0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"

void sub_142094bc0(struct s_142094bc0_0 *a1, uint32_t a2)
{
    struct s_142094bc0_32 *v1;
    uint32_t v2;

    a1->f0x108_32 = a2;
    v1 = (struct s_142094bc0_32 *)sub_14080e0b0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x648_32;
        if (a1->f0x98_32 != v2) {
            a1->f0x98_32 = v2;
        }
    }
    return;
}
