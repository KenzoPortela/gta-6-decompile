#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_1442e7c60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_140643ac0(struct s_140643ac0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140643ac0_32 *v1;
    struct s_140643ac0_35 *v2;
    uint8_t v3, v6;
    uint32_t v4, v7;
    struct s_140643ac0_33 *v5;

    if (a1 == NULL) {
        return 0 & 1;
    }
    v1 = (struct s_140643ac0_32 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0 & 1;
    }
    if ((v1->f0xe45_8 & 4) == 0 && (v1->f0xe58_8 & 8) == 0) {
        return 0 & 1;
    }
    if (a2 != 0) {
        v1 = (struct s_140643ac0_32 *)sub_1442e7c60(a1);
        if (v1 == NULL || (v1->f0x971_8 & 0x40) == 0) {
            return 0 & 1;
        }
    }
    if (a3 == 0) {
        v1 = (struct s_140643ac0_32 *)sub_1442e7c60(a1);
        if (v1 != NULL) {
            v2 = (struct s_140643ac0_35 *)v1->f0x498_64;
            if (v2 == NULL) {
                v3 = 0;
            } else {
                v4 = v2->f0x40_32 - 1;
                v3 = v4 < 2;
            }
            if (((a4 ^ 1) | v3) == 0) goto L_b11;
            return (v3 ^ 1) & 1;
        }
    }
    if (a4 == 0) {
        return 1 & 1;
    }
L_b11:
    v5 = (struct s_140643ac0_33 *)sub_1442e7c60(a1);
    v6 = 1;
    if (v5 == NULL) {
        return v6 & 1;
    }
    v7 = *(uint32_u *)(v5->f0x498_64 + 64);
    if (v7 > 5) {
        return v6 & 1;
    }
    return ((uint8_t)v7 ^ 1) & 1;
}
