#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300a2f0.h"
#include "americas/src/sub_story/game/network/network_140e1eee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300a2f0(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = *(ptr_u *)&g_147f02878;
    v2 = *(uint32_u *)&g_147f02874;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147f02878;
    }
    *(uint32_u *)&g_147f02874 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f02870 = 0;
    *(uint64_u *)&g_147f02878 = 0;
    return;
}
