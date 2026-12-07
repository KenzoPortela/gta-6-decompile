#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a45490.h"
#include "americas/src/sub_story/game/network/network_1416e9aa0.h"
#include "americas/src/sub_story/game/network/network_141a454d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141a45490(void *a1, struct s_141a454d0_3 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_60008[393224];

    __chkstk();
    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        if (v1 == 5) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    } else {
        v2 = sub_141a454d0(a1 + 8, local_60008, 0x60000, a2);
    }
    return v2;
}
