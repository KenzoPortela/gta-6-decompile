#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3bdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int32_t sub_140d3bdc0(struct s_140d3bdc0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_140d3bdc0_32 *v2;
    void *v3;
    int32_t v4;
    uint64_t v5;
    struct s_140d3bdc0_33 *v6;
    struct s_140d3bdc0_34 *v7;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_140d3bdc0_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        sub_1450a0e20(a1, 0);
        return 0;
    }
    v3 = (void *)v2 + 288;
    if ((v2->f0x195_8 & 0x40) != 0) {
        v4 = v2->f0x188_32;
        if (v4 >= 1) {
            v5 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(v3 + (v5 << 2) + 2) << 16 == 0x16e0000) {
                    return (rbx & 0xffffffffffffff00) | 1;
                }
                v5 = v5 + 1;
            } while ((uint64_t)v4 != v5);
        }
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    if ((uint32_t)sub_144e92640(v3, 207) == -1) {
        v6 = (struct s_140d3bdc0_33 *)((uint64_t (*)(FD_ANYARGS))sub_1452f0240)(v2->f0x650_64, 207);
        if (v6 != NULL) {
            v7 = (struct s_140d3bdc0_34 *)v6->f0x128_64;
            if (v7 != NULL) {
                return (uint32_t)((v7->f0x7d_8 & 0x20) >> 5);
            }
        }
    }
    return 0;
}
