#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be6b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

uint64_t sub_144be6b20(struct s_144be6b30_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_144be6b30(a1, a2, a3);
}

uint64_t sub_144be6b30(struct s_144be6b30_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1401141c0_0 *v1;
    int32_t v2, v4, v5, v6;
    uint64_t v3;
    uint128_t local_38;

    if (a1 == NULL) {
        return 0;
    }
    if ((a3 & 7) == 0) {
        return 0;
    }
    v1 = (struct s_1401141c0_0 *)sub_144fc0590(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t)a3 & 1) == 0) {
        v2 = 2;
    } else {
        local_38 = 0;
        v3 = sub_1401141c0(v1, a2, 0, 0, &local_38);
        if ((uint32_t)v3 == 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v2 = v3;
    }
    if (((uint8_t)a3 & 2) != 0) {
        local_38 = 0;
        v3 = sub_1401141c0(v1, a2, 1, 0, &local_38);
        v4 = v2 >= (int32_t)v3 ? (uint32_t)v3 : (uint32_t)v2;
        if (v4 == 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v2 = v4;
    }
    if (((uint8_t)a3 & 4) != 0) {
        local_38 = 0;
        v5 = (uint32_t)sub_1401141c0(v1, a2, 2, 0, &local_38);
        v6 = v2 < v5 ? v2 : v5;
        return ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
    }
    return 0;
}
