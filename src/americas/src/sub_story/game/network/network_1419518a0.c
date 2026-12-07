#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419518a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/network/network_141951940.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

int8_t sub_1419518a0(struct class_1466988f0 *a1, struct s_1419518a0_1 *a2)
{
    uint64_t rax;
    void *v1;
    uint128_t local_28;

    if ((a1->f0x1e8_8 & 4) != 0) {
        return 0;
    }
    if ((a1->f0x1ec_8 & 8) != 0) {
        return 1;
    }
    local_28 = u128(0x3f8000003f800000, 0x3f80000041200000);
    if (*(uint8_t *)(sub_144f62370(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 120) != 0) {
        v1 = (void *)a1 + 488;
        rax = 2;
    } else {
        if ((uint8_t)sub_141951940(a2, (void *)a1 + 524, (void *)a1 + 368, a1->f0x48_32, &local_28) == 0) {
            return 0;
        }
        a1->f0x1e8_8 = a1->f0x1e8_8 | 2;
        v1 = (void *)a1 + 492;
        rax = 8;
    }
    *(uint32_u *)v1 = *(uint32_u *)v1 | (uint32_t)rax;
    return 1;
}
