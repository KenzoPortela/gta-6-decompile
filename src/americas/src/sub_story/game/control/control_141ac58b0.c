#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141ac58b0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

uint64_t sub_141ac58b0(struct s_141ac58b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if (a2 < 8) {
        return 0;
    }
    v1 = a1->f0x0_64;
    if ((v1 & 0xffffffffff) != 0x5455504e49) {
        if ((v1 & 0xffffffffffff) != 0x4e4f49544341) {
            return 0;
        }
    } else if (a2 - 13 <= 0xfffffffffffffff7 && (a1->f0x5_32 & 0xffffff) == 0x5f4348) {
        v2 = strtoul((void *)a1 + 8, 0, 16);
        if ((uint32_t)v2 != 0) {
            return v2;
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1);
}
