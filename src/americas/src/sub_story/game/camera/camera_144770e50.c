#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144770e50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"

void sub_144770e50(void *a1, uint32_t a2, uint32_t a3, struct s_144e28fc0_0 *a4)
{
    uint32_t v1, v2;
    uint32_t local_14;

    local_14 = 0;
    v1 = (a2 >> 1) & 3;
    if (v1 == 1) {
        v2 = a3;
    } else if (v1 == 2) {
        sub_144e29610(a4, a3, &local_14);
        v2 = local_14;
    } else {
        v2 = 0;
    }
    *(uint32_u *)a1 = v2;
    return;
}
