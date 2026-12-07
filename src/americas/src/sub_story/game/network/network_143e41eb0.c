#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e41eb0.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/network/GTAVI.h"

void sub_143e41eb0(struct s_143e41eb0_0 *a1)
{
    uint64_t v1;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = a1->f0x58_64;
    if (v1 != 0) {
        ((fn_t)v1)((uint64_t)local_69 & 0xfffffffffffffff0, ((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_69[65] = a1->f0x50_64;
    *(uint64_u *)&local_69[73] = v1;
    *(uint64_u *)&local_69[81] = a1->f0x60_64;
    sub_143e40b80(a1->f0x70_32, local_78, 0);
    return;
}
