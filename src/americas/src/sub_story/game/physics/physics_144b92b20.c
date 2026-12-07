#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b92b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1421414f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"

void sub_144b92b20(void *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;
    struct s_1453ab2d0_0 *v6;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_1421414f0(local_38);
    v1 = *(ptr_u *)&local_38[8];
    v2 = *(uint32_u *)&local_38[4];
    if (v2 != 0) {
        v3 = a1 + 280;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v1 + v5);
            if (v6 != NULL) {
                sub_1453ab2d0(v6, 1, v3);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v1 = *(ptr_u *)&local_38[8];
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}
