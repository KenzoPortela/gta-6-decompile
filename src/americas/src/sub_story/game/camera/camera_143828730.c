#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143828730.h"

void sub_143828730(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2;

    *(uint128_t *)a1 = 0;
    if (a2 > 5) {
        return;
    }
    v1 = a2 & 0x1f;
    if (__builtin_expect(!!(lshr32(36, v1) & 1), 1)) {
        v2 = u128(0x3f800000, 0x0);
    } else if (lshr32(9, v1) & 1) {
        v2 = 0x3f800000;
    } else {
        v2 = 0x3f80000000000000;
    }
    *(uint128_t *)a1 = v2;
    return;
}
