#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fda20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

void sub_1438fda20(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_1438fda20_32 *v1;
    uint8_t v2;
    uint8_t local_38[33];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0xffffffff;
    *(uint64_u *)&local_38[24] = 0xffffffff00000000;
    *(uint8_t *)&local_38[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_38) == 0 || *(uint8_t *)&local_38[32] != 0) {
        return;
    }
    if ((uint8_t)sub_144e26050(local_38) != 0) {
        sub_145219530(a1, (uint32_t)a2); return;
    }
    v1 = (struct s_1438fda20_32 *)sub_144e26140(local_38);
    if (v1 != NULL) {
        v2 = v1->f0x8c_8;
    }
    return;
}
