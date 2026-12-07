#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411972c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140ac45a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"

uint64_t sub_1411972c0(struct s_1411972c0_0 *a1, struct s_1411972c0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5;
    struct s_1450e1b40_0 *v3;
    struct s_1411972c0_32 *v4;

    if (a3 == 0) {
        v1 = a1->f0x10_32;
        if ((uint8_t)sub_144e2e850(v1) != 0) {
            v2 = 2;
        } else if ((uint8_t)sub_144e2e1d0(v1) != 0) {
            v2 = 3;
        } else {
            v2 = (uint64_t)(uint8_t)sub_140ac45a0(v1) * 9 + 1;
        }
    } else {
        v2 = a3;
    }
    v3 = (struct s_1450e1b40_0 *)a1->f0x398_64;
    v4 = (struct s_1411972c0_32 *)sub_1450e1ce0(a2->f0x9c_32, v3, 0, 1, 0);
    if ((uint32_t)(uint64_t)v4 == -1) {
        v5 = 0;
    } else {
        v4 = (struct s_1411972c0_32 *)sub_1450e1b40(v3, a2, v2);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x20_32;
        }
    }
    a1->f0x254_32 = v5;
    return (uint64_t)v4;
}
