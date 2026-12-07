#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143410d30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_143410d30_16 *sub_143410d30(void *a1)
{
    struct s_143410d30_16 *v1;

    v1 = (struct s_143410d30_16 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0xe61_8 = v1->f0xe61_8 | 0x40;
    }
    return v1;
}
