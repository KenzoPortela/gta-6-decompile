#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457e1fc0.h"
#include "americas/src/sub_story/game/peds/peds_14194fa90.h"

int8_t sub_1457e1fc0(struct s_1457e1fc0_0 *a1, struct s_1457e1fc0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v7;
    bool v5;

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        v3 = a2->f0x4_32;
        v4 = a1->f0x4_32;
        if (v4 != v3) {
            v5 = v4 < v3;
        } else {
            v6 = a2->f0x8_32;
            v7 = a1->f0x8_32;
            if (v7 != v6) {
                v5 = v7 < v6;
            } else {
                v5 = a1->f0xc_32 < a2->f0xc_32;
            }
        }
    } else {
        v5 = v2 < v1;
    }
    return v5;
}
