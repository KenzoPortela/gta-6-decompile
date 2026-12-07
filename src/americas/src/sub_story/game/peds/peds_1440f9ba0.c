#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440f9ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/network/network_140d66160.h"
#include "americas/src/sub_story/game/network/network_140d662a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1440f9ba0(struct s_140d66160_1 *a1, struct s_1440f9ba0_1 *a2, uint32_t a3)
{
    struct s_140d66160_0 *v1;
    uint64_t v2;

    if (a3 != -1) {
        return 0;
    }
    if ((uint8_t)sub_1406e4300(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dc4340(a2) == 0) {
        return 0;
    }
    v1 = (struct s_140d66160_0 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_140d66160(v1, a1, 0, 1) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140d66160(v1, a1, 0, 0) != 0) {
            return 0;
        }
    }
    v2 = sub_140d662a0(a1, a2, 1);
    return ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}
