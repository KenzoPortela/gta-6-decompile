#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456143f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/network/network_141b338b0.h"
#include "americas/src/sub_story/game/network/network_1455eaca0.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

struct s_1456143f0_0 *sub_1456143f0(struct s_1456143f0_0 *a1, uint32_t a2, struct s_1456143f0_2 *a3, struct s_1456143f0_3 *a4)
{
    struct s_1456143f0_3 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a1;
    local_30 = (uint64_t)a3;
    local_28 = (uint64_t)a4;
    a1->f0x0_32 = a2;
    a1->f0x8_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)a3;
    *(uint128_u *)&a1->f0x18_64 = *(uint128_u *)&a3->f0x10_64;
    a3->f0x10_64 = 0;
    a3->f0x18_64 = 15;
    a3->f0x0_8 = 0;
    sub_1455eaca0((void *)a1 + 40, 1);
    if (a4->f0x18_64 < 16) {
        v1 = a4;
    } else {
        v1 = (struct s_1456143f0_3 *)a4->f0x0_64;
    }
    sub_141b338b0((void *)a1 + 56, v1, a4->f0x10_64);
    if (a3->f0x18_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a3->f0x0_64, 0);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_64 = 15;
    a3->f0x0_8 = 0;
    if (a4->f0x18_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a4->f0x0_64, 0);
    }
    a4->f0x10_64 = 0;
    a4->f0x18_64 = 15;
    a4->f0x0_8 = 0;
    return a1;
}
