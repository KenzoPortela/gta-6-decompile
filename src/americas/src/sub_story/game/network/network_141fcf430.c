#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fcf430.h"
#include "americas/src/sub_story/game/network/network_141de7530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141fcf430(int32_t a1)
{
    uint64_t v1, v2, v6;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_141fcf430_32 *v7, *v8;

    v1 = (uint32_t)a1;
    v2 = v1 << 3;
    v3 = (void *)sub_144f97130(a1 > -1 ? v2 : 0xffffffffffffffff);
    memset(v3, 0, v2);
    v4 = *(uint32_u *)&g_149eddd08;
    v5 = *(ptr_u *)&g_149eddd00;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            while (v7 != NULL) {
                v8 = (struct s_141fcf430_32 *)v7->f0x10_64;
                v9 = v3 + ((v7->f0x0_64 % v1) << 3);
                v7->f0x10_64 = *(uint64_u *)v9;
                *(ptr_u *)v9 = v7;
                v7 = v8;
            }
            v6 = v6 + 1;
        } while (v6 != v4);
    }
    *(uint32_u *)&g_149eddd08 = a1;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(ptr_u *)&g_149eddd00 = v3;
    return;
}
