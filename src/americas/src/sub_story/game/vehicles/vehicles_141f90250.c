#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90250.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f90250(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_14909ec18;
    v2 = sub_144d9c140(8, 4096);
    v3 = 0;
    do {
        if (v2 != 0) {
            *(uint128_u *)(v2 + v3) = 0;
        }
        v3 = v3 + 16;
    } while (v3 != 4096);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14909ec22 = 256;
    *(uint64_u *)&g_14909ec18 = v2;
    return;
}
