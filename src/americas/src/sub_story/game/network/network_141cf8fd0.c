#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141cf8fd0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_141cf8fd0_0 *sub_141cf8fd0(struct s_141cf8fd0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_1412ec560_0 *v1;

    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = a2;
    a1->f0x14_8 = a3;
    if (a4 != 0) {
        v1 = (struct s_1412ec560_0 *)sub_144f97130(192);
        if (v1 != NULL) {
            sub_1412ec560(v1);
        }
        a1->f0x8_64 = (uint64_t)v1;
    }
    return a1;
}
