#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14061ca10.h"
#include "americas/src/sub_story/game/control/control_14061ca70.h"

int8_t sub_14061ca10(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3;
    uint8_t v4;
    uint8_t local_18[5];

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 456);
    v2 = *(int32_u *)(a1 + 736);
    v3 = *(uint32_u *)(a1 + (v2 << 2) + 724);
    sub_14061ca70(a1 + v2 * 52 + 568, local_18, a2);
    if (__builtin_expect(!!(v1 > 7), 0)) {
        v4 = 0;
    } else if ((int32_t)v1 <= v3) {
        v4 = *(uint8_t *)&local_18[4] ^ 1;
    } else {
        v4 = 1;
    }
    return v4;
}
