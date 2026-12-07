#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d9f0.h"
#include "americas/src/sub_story/game/network/network_140e1eee0.h"
#include "americas/src/sub_story/game/physics/physics_14300a2f0.h"
#include "americas/src/sub_story/game/physics/physics_14300a380.h"
#include "americas/src/sub_story/game/physics/physics_14300a3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300d9f0(void)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v6, *v7;
    uint32_t v3;

    *(uint32_u *)&g_147f02884 = 0;
    v1 = *(uint64_u *)&g_147f02888;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_147f02878;
    v3 = *(uint32_u *)&g_147f02874;
    *(uint64_u *)&g_147f02888 = 0;
    *(uint32_u *)&g_147f02880 = 0;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 4;
        v5 = 0;
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 4) = 0;
            v7 = v6 + 8;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 16;
        } while (v4 != v5);
        v2 = *(ptr_u *)&g_147f02878;
    }
    *(uint32_u *)&g_147f02874 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147f02878 = 0;
    *(uint32_u *)&g_147f02894 = 0;
    *(uint32_u *)&g_147f02870 = 0;
    v9 = *(uint64_u *)&g_147f02898;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_147f02898 = 0;
    *(uint32_u *)&g_147f02890 = 0;
    return;
}
