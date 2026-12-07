#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144978ef0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_144978ef0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_144df9120_0 *v3;
    uint128_t local_38;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            local_38 = *(uint128_t *)a3;
            sub_144df9120(v3, &local_38);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
