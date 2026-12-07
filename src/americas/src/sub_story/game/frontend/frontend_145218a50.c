#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145218a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_145218bf0.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

void sub_145218a50(struct s_144e25680_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_145218a50_32 *v1;
    uint8_t local_38[33];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0xffffffff;
    *(uint64_u *)&local_38[24] = 0xffffffff00000000;
    *(uint8_t *)&local_38[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_38) != 0 && *(uint8_t *)&local_38[32] == 0) {
        sub_145218bf0(a1);
        v1 = (struct s_145218a50_32 *)sub_145219b70(local_38);
        if (v1 != NULL) {
            v1->f0x188_32 = a3;
        }
    }
    return;
}
