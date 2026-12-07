#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/stats/stats_14026bbe0.h"

uint64_t sub_14026bba0(struct s_14026bba0_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x5299c421)   != 0), 0)) {
        v1 = a1->f0x1d0_64;
        if (v1 != 0) {
            return v1;
        }
    }
    return sub_14026bbe0(a1->f0x30_32);
}
