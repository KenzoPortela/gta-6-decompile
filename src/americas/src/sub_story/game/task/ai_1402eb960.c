#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eb960.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402eb9c0.h"

void sub_1402eb960(struct s_1402eb960_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5;

    v1 = a2 + a1->f0x8_32;
    if (v1 > 11) {
        v2 = (uint32_t)v1;
        for (;;) {
            v3 = (uint32_t)(v2 - 12);
            sub_1402eb9c0(a1, 1);
            if ((uint32_t)v2 < 24) {
                a1->f0x8_32 = v3;
                return;
            }
            v2 = v3;
        }
    }
    if (v1 > -1) {
        v3 = (uint32_t)v1;
    } else {
        v4 = v1;
        do {
            v5 = v4 + 12;
            sub_1402eb9c0(a1, 0xffffffff);
            v4 = v5;
        } while (v4 > 11);
        v3 = v5;
    }
    a1->f0x8_32 = v3;
    return;
}
