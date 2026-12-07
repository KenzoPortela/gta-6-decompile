#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145614340.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/network/network_1455eaca0.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"

struct s_145614340_0 *sub_145614340(struct s_145614340_0 *a1, uint32_t a2, struct s_145614340_2 *a3)
{
    uint64_t local_28;
    uint64_t local_20;

    local_28 = (uint64_t)a1;
    local_20 = (uint64_t)a3;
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
    if (a3->f0x18_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a3->f0x0_64, 0);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_64 = 15;
    a3->f0x0_8 = 0;
    return a1;
}
