#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446918e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_1446918e0(uint32_t a1)
{
    struct s_1446918e0_32 *v1;
    struct s_1446918e0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1446918e0_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1446918e0_33 *)sub_144f3ea40(v1->f0x650_64, 398);
        if (v2 != NULL) {
            v3 = sub_143a2bd60(v2->f0x144_32);
            if ((uint8_t)v3 != 0) {
                if (v2->f0x1a0_32 != 23) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
