#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14210fa50.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

void *sub_14210fa50(struct s_14210fa50_0 *a1, struct s_144e28fc0_0 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t local_10;

    local_10 = 0;
    v1 = (a1->f0x0_32 >> 18) & 3;
    if (v1 == 2) {
        sub_14039d7a0(a2, a1->f0x20_32, &local_10);
        v2 = (void *)local_10;
    } else {
        if (v1 == 1) {
            return ((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, a1->f0x20_32, a1->f0x24_32, a3);
        }
        v2 = NULL;
    }
    return v2;
}
