#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143018da0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_143018da0_16 *sub_143018da0(void *a1)
{
    struct s_143018da0_16 *v1;

    v1 = (struct s_143018da0_16 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0xe48_8 = v1->f0xe48_8 | 4;
    }
    return v1;
}
