#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2ae80.h"
#include "americas/src/sub_story/game/network/network_141d5d1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145b2ae80(struct s_145b2ae80_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint64_t local_18;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1455dd2d8)(a1->f0x160_64);
    *(uint32_u *)a2 = v1;
    if ((int32_t)v1 < 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_141d5d1a0(a1, local_18, a2);
    }
    return v2;
}
