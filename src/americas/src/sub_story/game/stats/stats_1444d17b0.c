#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d17b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_1444d17b0(struct s_1444d17b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = sub_144da10f0(a1->f0x9c_32);
        if (v2 == 0) {
            v1 = 0xffffffff;
        } else {
            v3 = sub_144e92640(v2 + 288, 60);
            if ((uint32_t)v3 == -1) {
                v1 = 0xffffffff;
            } else {
                v1 = ((uint32_t)(int8_t)v3 & 0xffffff00) | (uint8_t)v3;
            }
        }
    }
    return v1;
}
