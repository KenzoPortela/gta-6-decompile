#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c6a20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1413c6a20(struct s_1413c6a20_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    void *v3, *v8;

    v1 = a1->f0x2c_32;
    if (v1 != a1->f0x28_32) {
        v2 = v1;
        v3 = (void *)a1->f0x30_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
        v5 = a1->f0x2c_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x30_64, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        }
        v6 = a1->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x30_64 = (uint64_t)v3;
        a1->f0x28_32 = v4;
        v2 = a1->f0x2c_32;
    }
    v7 = (uint32_t)v2;
    a1->f0x2c_32 = v2 + 1;
    v8 = v3 + v7 * 12;
    *(uint64_u *)v8 = a2;
    *(uint8_t *)(v8 + 8) = a3;
    return v7 * 3;
}
