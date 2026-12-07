#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d1d350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"

int32_t sub_140d1d350(uint16_t a1, struct s_140d1d350_1 *a2)
{
    uint64_t v1;

    if (a2 == NULL || a1 == 0xffff) {
        return 0;
    }
    v1 = sub_144fb1a90(*(uint64_u *)(sub_144e25990(a2->f0x9c_32) + 24), a1);
    return sub_140d1d3a0(a2, (uint32_t)v1);
}

int32_t sub_140d1d3a0(struct s_144e25680_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint8_t local_28[33];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0xffffffff;
    *(uint64_u *)&local_28[24] = 0xffffffff00000000;
    *(uint8_t *)&local_28[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_28) == 0 || *(uint8_t *)&local_28[32] != 0) {
        v1 = 0;
    } else {
        v1 = sub_144e26050(local_28);
    }
    return v1;
}
