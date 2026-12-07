#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abd680.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"

uint64_t sub_145abd680(struct s_145abd680_0 *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 == 2), 1)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_145abd6d0)(a1, 3);
    }
    if (a2 == 4) {
        return ((uint64_t (*)(FD_ANYARGS))sub_145abd6d0)(a1, 2);
    }
    if (a2 == 5) {
        return ((uint64_t (*)(FD_ANYARGS))sub_145abd6d0)(a1, 4);
    }
    if (a2 == 6) {
        if (__builtin_expect(!!(a3 == 3), 0)) {
            return ((uint64_t (*)(FD_ANYARGS))sub_145abd6d0)(a1, 2);
        }
        if ((int32_t)a1->f0x1d8_32 >= 2) {
            return   a2;
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_145abd6d0)(a1, 1);
}

void sub_145abd6d0(struct s_145abd6d0_0 *a1, int32_t a2)
{
    if ((int32_t)a1->f0x1d8_32 <= a2) {
        a1->f0x1d8_32 = a2;
    }
    return;
}
