#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a84130.h"
#include "americas/src/sub_story/game/stats/stats_141b9b2e0.h"

uint64_t sub_142a84130(struct s_142a84130_0 *a1)
{
    if (a1->f0x3c_8 != 1) {
        return 0;
    }
    return VCALL(a1, 21)(a1);
}
