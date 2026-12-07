#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d15f0.h"
#include "americas/src/sub_story/game/weapons/weapons_14092eba0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t sub_1444d15f0(uint32_t a1)
{
    struct s_1444d15f0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    sub_144ec8b40();
    v1 = (struct s_1444d15f0_32 *)sub_14092eba0(sub_140c1a840(), a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ~(uint32_t)v1->f0x114_16;
        v2 = ((uint8_t)v3 & 3) == 0;
    }
    return v2;
}
