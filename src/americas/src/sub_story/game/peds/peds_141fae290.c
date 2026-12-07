#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fae290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t sub_141fae290(void *a1, struct s_141fae290_1 *a2, void *a3)
{
    uint8_t v1;
    struct s_141fae290_32 *v2;
    struct s_141fae290_33 *v3;
    uint32_t v4;
    bool v5;
    uint128_t v6;
    uint64_t v7;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a2->f0x30_8 != 4) {
        *(uint8_t *)a3 = 0;
    } else {
        v1 = (a2->f0xc2_16 == 12) | (a2->f0xc0_16 == 12);
        *(uint8_t *)a3 = v1;
        if (v1 == 0) {
            return 0;
        }
        v2 = (struct s_141fae290_32 *)sub_144fbbe70(a2->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_141fae290_33 *)v2->f0x40_64;
        if ((uint16_t)(v3->f0x20_32 - 1) <= 1) {
            v4 = v3->f0x34_32;
            v5 = (v4 & 0x280000) != 0x80000;
            if ((v4 & 0x300000) != 0 || ((uint8_t)v4 & v5) != 0) {
                return 0;
            }
            v6 = *(uint32_u *)&g_149a630d8;
            local_58 = *(uint128_t *)(a1 + 112);
            sub_144dc3790(&local_58, local_48);
            sub_140e7c2b0(v2, local_38, local_48);
            v7 = sub_140e7c2f0(v2, local_38, v6);
            return (uint8_t)v7 ^ 1;
        }
    }
    return 0;
}
