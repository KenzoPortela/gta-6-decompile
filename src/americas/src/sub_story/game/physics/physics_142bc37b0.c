#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc37b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_142bc37b0(uint64_t a1, uint32_t a2, struct s_142bc37b0_2 *a3)
{
    int32_t v1, v4, v6;
    uint64_t v2;
    void *v3, *v7;
    uint32_t v5;

    v1 = a3->f0x4_32;
    if ((uint32_t)v1 != a3->f0x0_32) {
        v2 = (uint32_t)v1;
        v3 = (void *)a3->f0x8_64;
    } else {
        v4 = v1 / 2;
        v5 = ((uint32_t)(v1 + 1) > 2 ? v4 : 1) + v1;
        if (v5 < 129) {
            v6 = v1;
            v3 = (void *)a3 + 16;
        } else {
            v3 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v5 << 2);
            v6 = a3->f0x4_32;
        }
        if (v6 != 0) {
            memcpy(v3, a3->f0x8_64, (int64_t)v6 << 2);
        }
        v7 = (void *)a3->f0x8_64;
        if (((v7 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v7)) == 0) {
            sub_144d9c130(v7);
        }
        a3->f0x8_64 = (uint64_t)v3;
        a3->f0x0_32 = v5;
        v2 = a3->f0x4_32;
    }
    a3->f0x4_32 = v2 + 1;
    *(uint32_u *)(v3 + ((int64_t)(int32_t)v2 << 2)) = a2;
    return 1;
}
