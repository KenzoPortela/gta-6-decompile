#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be66e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"

void sub_144be66e0(struct s_144be66e0_0 *a1, uint64_t a2)
{
    struct s_14167eb70_0 *v1;

    if (a2 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)a1->f0x10_64 != a2), 1)) {
        v1 = *(ptr_u *)a1->f0x0_64;
        if (a1->f0x8_8 != 1) {
            sub_1424d1610(v1, a2); return;
        }
        sub_1424d1640(v1, a2, 0); return;
    }
    return;
}
