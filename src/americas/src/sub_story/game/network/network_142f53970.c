#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f53970.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_142f482d0.h"

int8_t sub_142f53970(struct s_142f4b3d0_0 *a1, void *a2, uint32_t a3)
{
    struct s_142f53970_32 *v1;
    uint8_t v2;

    v1 = (struct s_142f53970_32 *)sub_142f4b3d0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32 != a3;
    }
    return v2;
}
