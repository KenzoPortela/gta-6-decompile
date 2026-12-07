#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143c32db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t sub_143c32db0(void *a1, uint32_t a2, struct s_143c32db0_2 *a3)
{
    uint8_t v1, v5;
    struct s_143c32db0_32 *v2;
    uint32_t v3;
    uint64_t v4, v6;

    v1 = a3->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = sub_140d9ec30(a1, 33, (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000), *(uint32_u *)&g_14abbef40 - 500, 0);
    if ((uint8_t)v4 != 0) {
        v5 = 1;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e23920)(a2, 33)   == 0) {
        v5 = 0;
    } else {
        v6 = sub_1414fc240(a2, 0);
        v5 = v6 == (uint64_t)a3;
    }
    return v5;
}
