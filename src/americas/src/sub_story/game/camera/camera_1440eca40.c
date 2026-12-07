#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440eca40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2bfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440eca40(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = 0;
    do {
        *(uint32_u *)(g_14abc38a4 + v1) = 0;
        v2 = v1 + (uint64_t)g_14abc38a8;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        *(uint32_u *)(g_14abc38a0 + v1) = 0;
        *(uint64_u *)v2 = 0;
        *(uint32_u *)(g_14abc3894 + v1) = 0;
        v4 = v1 + (uint64_t)g_14abc3898;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(g_14abc3890 + v1) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(g_14abc387c + v1) = 0;
        v6 = v1 + (uint64_t)g_14abc3880;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(g_14abc3878 + v1) = 0;
        *(uint64_u *)v6 = 0;
        v1 = v1 - 568;
    } while (v1 != -18176);
    return;
}
