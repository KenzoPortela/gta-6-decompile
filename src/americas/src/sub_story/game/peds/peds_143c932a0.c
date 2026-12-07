#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c932a0.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"

int32_t sub_143c932a0(struct s_143c932a0_0 *a1)
{
    uint32_t v1, v3;
    int32_t v2;

    v1 = a1->f0xea8_32;
    if (v1 == 0) {
        sub_1459bb9a0(a1, 0xffffffff);
        v2 = a1->f0xea8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)((void *)a1 + ((int64_t)v2 << 2) + 3736);
    a1->f0xea8_32 = v2 - 1;
    if (v2 == 1) {
        sub_1459bb9a0(a1, v3);
    }
    return v3;
}
