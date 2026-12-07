#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456c8380.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

int8_t sub_1456c8380(struct s_1456c8380_0 *a1, struct s_1456c8380_1 *a2)
{
    uint64_t v1, v2, v4, v6;
    uint32_t v3, v5;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            if (v2 != a2->f0x8_64) goto L_b8;
            if (v1 != a2->f0x0_64) goto L_b8;
            return 1;
        }
    }
    v3 = a1->f0x10_32;
    if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v3) != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)), 0)) {
        v4 = sub_144fc2ca0(a2->f0x10_32);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
L_b8:
    v5 = a1->f0x10_32;
    v6 = sub_144fc2ca0(v5);
    if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
        return v5 == a2->f0x10_32;
    }
    return 0;
}
