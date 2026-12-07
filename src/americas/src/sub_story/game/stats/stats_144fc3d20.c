#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fc3d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_144fc3d80.h"

int32_t sub_144fc3d20(void *a1, struct s_144fc3d20_1 *a2)
{
    uint32_t v1;
    struct s_144fc3d80_1 *v2;
    uint64_t v3, v4, v5;
    uint128_t local_38;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_144fc3d80_1 *)a2->f0x8_64;
        v3 = (uint64_t)v1 - 1;
        for (;;) {
            local_38 = *(uint128_t *)a1;
            v4 = sub_144fc3d80(&local_38, v2);
            v5 = v3 - 1;
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            if (v3 == 0) {
                return v4;
            }
            v2 = (void *)v2 + 224;
            v3 = v5;
        }
    }
    return 0;
}
