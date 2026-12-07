#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fd990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_1438fd990(struct s_144e25680_0 *a1, int32_t a2, uint128_t a3, float a4)
{
    uint64_t v1;
    uint8_t local_68[33];

    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[16] = 0xffffffff;
    *(uint64_u *)&local_68[24] = 0xffffffff00000000;
    *(uint8_t *)&local_68[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_68) == 0) {
        v1 = 0;
    } else {
        v1 = sub_144e26d20(local_68, a1, (uint32_t)a2, a3, a4);
    }
    return v1;
}
