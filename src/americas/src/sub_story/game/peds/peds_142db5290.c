#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db5290.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

uint64_t sub_142db5290(struct s_142db5290_0 *a1, struct s_142db5290_1 *a2)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint64_t v4, v5;

    v1 = a2->f0x4_32;
    a1->f0x880_32 = v1;
    v2 = a2->f0x8_8;
    a1->f0x884_8 = v2;
    v3 = a2->f0x0_32;
    if (v3 == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v4 != 0) {
        v4 = sub_144edb7b0(*(uint32_u *)(v4 + 156));
        if (v4 != 0) {
            v5 = sub_1435155a0(v3);
            if ((uint8_t)v5 == 0) {
                v4 = v5;
            } else {
                *(uint32_u *)(v4 + 6156) = v3;
                v4 = v5;
            }
        }
    }
    return v4;
}
