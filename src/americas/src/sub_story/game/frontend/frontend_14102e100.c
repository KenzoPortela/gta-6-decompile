#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14102e100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

uint64_t sub_14102e100(struct s_144e25680_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    struct s_14102e100_32 *v2;
    uint8_t local_48[33];

    v1 = (void *)sub_144e258f0(a1);
    if (v1 != NULL) {
        VCALL(v1, 138)(v1, 0, 0, 0, 0, 0);
    }
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0xffffffff;
    *(uint64_u *)&local_48[24] = 0xffffffff00000000;
    *(uint8_t *)&local_48[32] = 0;
    v2 = (struct s_14102e100_32 *)sub_144e25680(a1, a2, local_48);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = (struct s_14102e100_32 *)sub_145219b70(local_48);
        if (v2 != NULL) {
            v2->f0x1ad_8 = (v2->f0x1ad_8 & 0xf7) | ((uint8_t)a3 << 3);
        }
    }
    return (uint64_t)v2;
}
