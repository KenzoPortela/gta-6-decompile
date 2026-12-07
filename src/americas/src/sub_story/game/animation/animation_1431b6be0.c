#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b6be0.h"
#include "americas/src/sub_story/game/peds/peds_1403e2050.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1431b6be0(uint32_t a1)
{
    struct s_1431b6be0_32 *v1;
    struct s_1431b6be0_33 *v2;
    uint8_t v3;

    if ((uint8_t)sub_1403e2050(a1) == 0) {
        v1 = (struct s_1431b6be0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
        if (v1 != NULL) {
            v2 = (struct s_1431b6be0_33 *)v1->f0x3f0_64;
            v3 = 1;
            if (v2 == NULL || (v2->f0x3b_8 & 1) == 0) {
                return v3;
            }
        }
    }
    return 0;
}
