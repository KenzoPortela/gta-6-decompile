#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_14522d0a0(uint32_t a1)
{
    struct s_14522d0a0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_14522d0a0_32 *)sub_144da10f0(a1);
    if (v1 == NULL || (v1->f0x3c0_8 & 4) == 0) {
        return 0;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16 == 0x20000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return 0;
        }
    }
    v4 = sub_144f3ea40(v1->f0x650_64, 2);
    return v4 != 0;
}
