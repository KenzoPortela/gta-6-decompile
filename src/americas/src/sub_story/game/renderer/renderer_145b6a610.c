#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/stats/stats_141d85980.h"

void sub_145b6a610(struct s_145b6a610_0 *a1)
{
    struct s_145b6a610_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_10;

    v1 = (struct s_145b6a610_32 *)a1->f0x20_64;
    if (a1->f0x30_8 == 2) {
        v2 = (uint32_t)sub_140d8bf10(v1, a1->f0x9c_32);
        local_10 = v2;
        if (v2 != 0) goto L_145b6a638;
    }
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = v1->f0x60_64;
    }
    local_10 = v3;
L_145b6a638:
    sub_141d85980(0x1e0ffd39, 0, &local_10, 0, 0);
    return;
}
