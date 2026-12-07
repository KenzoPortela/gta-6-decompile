#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145218ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_145218ac0(void *a1, struct s_144e25680_0 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_145218ac0_32 *v2;
    uint8_t local_38[33];

    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0xffffffff;
    *(uint64_u *)&local_38[24] = 0xffffffff00000000;
    *(uint8_t *)&local_38[32] = 0;
    if ((uint8_t)sub_144e25680(a2, a3, local_38) == 0 || *(uint8_t *)&local_38[32] != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_145218ac0_32 *)sub_144e26140(local_38);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x188_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
