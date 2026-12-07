#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc7e50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_142bc7e50(struct s_142bc7e50_0 *a1, uint64_t a2, struct s_142bc7e50_2 *a3)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v5, v6;
    void *v4;

    if (a1 == NULL) {
        return a1 != NULL;
    }
    v1 = *(uint64_u *)(a1->f0x20_64 + 40);
    if (v1 == 0) {
        return a1 != NULL;
    }
    v2 = a3->f0x4_32;
    if (v2 != a3->f0x0_32) {
        v3 = v2;
        v4 = (void *)a3->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a3->f0x4_32;
        if (v6 != 0) {
            memcpy(v4, a3->f0x8_64, (uint64_t)v6 << 3);
        }
        v7 = a3->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a3->f0x8_64 = (uint64_t)v4;
        a3->f0x0_32 = v5;
        v3 = a3->f0x4_32;
    }
    a3->f0x4_32 = v3 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return a1 != NULL;
}
