#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a46980(uint64_t a1, struct s_142a46980_1 *a2)
{
    uint64_t v1, v2;

    a2->f0x28_16 = 0;
    *(uint128_u *)a2 = 0;
    a2->f0xd_64 = 0;
    a2->f0x15_16 = 1;
    a2->f0x17_8 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_64 = 0;
    a2->f0x38_32 = 0;
    if (a2->f0x2a_16 != 0) {
        v2 = a2->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
