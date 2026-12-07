#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c54ad0.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"

int32_t class_146537530::vf11(void *a2, struct s_14085c140_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->sub_14085cd80(a3, a2);
    if ((uint8_t)v1 != 0) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(a3->f0x340_64, 10,   &v2);
        v3 = *(uint128_t *)a2;
        v4 = (uint32_t)v2;
        local_48 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        local_38 = v3;
        sub_14085c3e0(&local_28, &local_38, &local_48);
        *(uint128_t *)a2 = local_28;
    }
    return v1;
}
