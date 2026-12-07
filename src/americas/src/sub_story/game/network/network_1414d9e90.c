#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d9e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int32_t sub_1414d9e90(struct s_1414d9e90_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v3;
    struct s_1414d9e90_32 *v2;
    struct s_1414d9e90_33 *v4;

    v1 = a1->f0x8_64;
    v2 = (struct s_1414d9e90_32 *)sub_1414d9f10(v1);
    if (v2 == NULL) {
        if (v1 > 15) {
            rsi = 0;
            return rsi;
        }
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    v3 = sub_144e23920(v2->f0x9c_32);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return rsi;
    }
    if ((uint8_t)sub_1450a0e20(v2, 0) != 0) {
        return rsi;
    }
    v4 = (struct s_1414d9e90_33 *)sub_144fa1860(v2->f0x9c_32);
    v1 = a1->f0x8_64;
    if (v4 != NULL) {
        if ((v4->f0xe59_8 & 0x10) != 0 || v1 < 16) {
            return rsi;
        }
        rsi = 0;
        return rsi;
    }
    if (v1 > 15) {
        rsi = 0;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    return rsi;
}

uint64_t sub_1414d9f10(uint64_t a1)
{
    return sub_144eb3750(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
}
