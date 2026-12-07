#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cc1930.h"
#include "americas/src/sub_story/game/task/ai_14469c170.h"

struct s_142cc1930_0 *sub_142cc1930(struct s_142cc1930_0 *a1)
{
    struct s_14469c170_0 *v1;

    v1 = (struct s_14469c170_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return a1;
    }
    return sub_14469c170(v1, a1->f0x8_32);
}
