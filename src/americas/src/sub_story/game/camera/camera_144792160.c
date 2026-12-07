#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144792160.h"
#include "americas/src/sub_story/game/stats/stats_14003a6f0.h"

void sub_144792160(struct s_144792160_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a1->f0x10c_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_14003a6f0)(a1, (uint32_t)v2,   &v3);
            *(uint32_u *)(a2 + (v2 << 2)) = v3;
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}
