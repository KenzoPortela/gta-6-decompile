#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be7e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

int32_t sub_144be7e70(struct s_144be7e70_0 *a1)
{
    struct s_144be7e70_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    uint32_t v5, v7;
    bool v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144be7e70_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL || (int64_t)v1->f0x3c0_64 >= 0) {
        return 0;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (int64_t)v2 - 1;
    v4 = 0;
    for (;;) {
        v5 = (uint32_t)*(uint16_u *)((void *)v1 + (v4 << 2) + 850) << 16;
        v6 = v5 == 0xbf0000;
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v6;
        if (v6) {
            return v7;
        }
        if (v3 != v4) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    return v7;
}
