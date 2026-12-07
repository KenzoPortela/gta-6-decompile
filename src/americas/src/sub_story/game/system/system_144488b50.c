#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144488b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144488b50(struct s_144488b50_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x0_32 = 0;
        a1->f0x4_16 = 0;
        a1->f0x18_64 = 0;
        *(uint128_u *)&a1->f0x8_64 = 0;
    }
    return;
}
