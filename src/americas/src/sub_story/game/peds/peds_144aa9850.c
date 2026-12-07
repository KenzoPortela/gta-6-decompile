#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa9850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/network/network_142565fb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144aa9850(struct s_141323950_0 *a1, uint64_t a2)
{
    struct s_144aa9850_34 *v1;
    uint8_t local_2c[28];

    if (a1 == NULL) {
        return 0;
    }
    *(uint32_u *)local_2c = 0;
    *(uint64_u *)&local_2c[6] = 0;
    *(uint64_u *)&local_2c[13] = 0;
    *(uint8_t *)&local_2c[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    *(uint32_u *)&local_2c[24] = 1;
    *(uint8_t *)&local_2c[4] = 0;
    *(uint8_t *)&local_2c[12] = 1;
    *(uint8_t *)&local_2c[5] = a2;
    v1 = (struct s_144aa9850_34 *)sub_142565fb0(a1, local_2c);
    if (v1 != NULL) {
        return *(uint32_u *)(v1->f0x78_64 + 32);
    }
    return 0;
}
