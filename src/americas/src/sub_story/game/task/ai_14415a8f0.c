#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415a8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14415a860.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

int32_t sub_14415a8f0(struct s_14415a8f0_0 *a1, struct s_145478e80_0 *a2)
{
    uint64_t v1, v3, v4, v5;
    int32_t v2;
    bool v6;

    v1 = sub_145478e80(a2, 0, 0);
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((int64_t)v2 << 4) - 16;
        v5 = 0;
        v3 = 0;
        for (;;) {
            v6 = *(uint64_u *)((void *)a1 + v5) == v1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v6;
            if (v6) break;
            if (v4 != v5) {
                v5 = v5 + 16;
            } else {
                break;
            }
        }
    }
    return v3;
}
