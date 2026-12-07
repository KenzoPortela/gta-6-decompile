#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142efb6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142efb6b0(uint64_t a1, struct s_142efb6b0_1 *a2)
{
    uint16_t v1;
    struct s_142efb6b0_32 *v2, *v4;
    uint64_t v3, v7;
    void *v5;
    uint32_t v6;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142efb6b0_32 *)a2->f0x8_64;
    v3 = (uint64_t)v1 * 56 + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = (void *)v4->f0x30_64;
        v6 = v4->f0x2c_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 5;
            do {
                VCALL(v5, 0)(v5, 0);
                v5 = v5 + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
            v5 = (void *)v4->f0x30_64;
        }
        v4->f0x2c_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v4->f0x28_32 = 0;
        v4->f0x30_64 = 0;
        v4 = (void *)v4 + 56;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
