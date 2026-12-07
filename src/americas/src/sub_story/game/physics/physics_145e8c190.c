#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e8c190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_141323920.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e8c190(struct s_141323950_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_145e8c190_36 *v1;
    uint32_t v2;
    struct s_145e8c190_34 *v3;
    uint8_t local_34[28];

    if (a1 == NULL) {
        return 0;
    }
    *(uint32_u *)local_34 = 0;
    *(uint64_u *)&local_34[6] = 0;
    *(uint64_u *)&local_34[13] = 0;
    *(uint8_t *)&local_34[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint8_t *)&local_34[4] = 0;
        *(uint8_t *)&local_34[12] = 1;
        *(uint8_t *)&local_34[5] = a2;
        v2 = 2 - (uint32_t)a3;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_34[4] = 0;
        *(uint8_t *)&local_34[12] = 1;
        *(uint8_t *)&local_34[5] = a2;
        v2 = 2 - (uint32_t)a3;
    }
    *(uint32_u *)&local_34[24] = v2;
    v3 = (struct s_145e8c190_34 *)sub_141323920(a1, local_34);
    if (v3 != NULL) {
        return *(uint32_u *)(v3->f0x78_64 + 32);
    }
    return 0;
}
