#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143401800.h"
#include "americas/src/sub_story/game/network/network_141a74540.h"

int8_t sub_143401800(struct s_143401800_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t local_28;

    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 10))(a1)   != 0) {
            v1 = sub_143401860(a1->f0x160_32);
            sub_141a74540(a1, &local_28, (uint32_t)v1, 0);
            *(uint128_t *)a2 = local_28;
            return 1;
        }
    }
    return 0;
}

int8_t sub_143401860(int32_t a1)
{
    return a1 > 0;
}
