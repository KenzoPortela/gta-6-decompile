#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd98e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14347e3d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

int8_t sub_142fd98e0(struct s_142fd98e0_0 *a1, struct s_142fd98e0_1 *a2, float a3)
{
    uint64_t v1;

    if (!(0.95f > a3)) {
        if (sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1632), 14) != 0) {
            if ((uint8_t)sub_14347e8b0(a2) == 0) {
                v1 = sub_142fd9950(a1);
                if (*(uint32_u *)&g_14abbef40 < (uint32_t)v1 + a1->f0x4_32) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_142fd9950(void *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_145073ad0(1, 1, 0);
    v2 = *(uint32_u *)a1;
    if (v2 == 3) {
        v3 = *(uint32_u *)(g_147f00620 + ((uint32_t)(uint8_t)v1 << 5));
    } else if (v2 == 2) {
        v3 = *(uint32_u *)(g_147f00624 + ((uint32_t)(uint8_t)v1 << 5));
    } else if (v2 != 1) {
        v3 = *(uint32_u *)(g_147f00618 + ((uint32_t)(uint8_t)v1 << 5));
    } else {
        v3 = *(uint32_u *)(g_147f0061c + ((uint32_t)(uint8_t)v1 << 5));
    }
    return v3;
}
