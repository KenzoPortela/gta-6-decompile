#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a53450.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_144a53450(uint64_t a1, uint32_t a2, struct s_144a53450_2 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a3->f0x4_32;
    if (v1 != a3->f0x0_32) {
        v2 = v1;
        v3 = (void *)a3->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a3->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, a3->f0x8_64, (uint64_t)v5 << 2);
        }
        v6 = a3->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a3->f0x8_64 = (uint64_t)v3;
        a3->f0x0_32 = v4;
        v2 = a3->f0x4_32;
    }
    a3->f0x4_32 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return 1;
}
