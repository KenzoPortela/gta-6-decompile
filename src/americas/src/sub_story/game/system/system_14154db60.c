#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14154db60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_14154db60(struct s_14154db60_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v9;
    void *v4, *v5, *v7, *v8;

    v1 = a1->f0x0_32;
    v2 = v1 + a3;
    if (v2 > a1->f0x4_32) {
        v3 = v2 + 4096;
        v4 = (void *)sub_144f97130(v3);
        v5 = (void *)a1->f0x8_64;
        memcpy(v4, v5, v1);
        memset(v4 + v1, 0, v3 - v1);
        if (v5 != NULL) {
            sub_144d9c130(v5);
            v6 = a1->f0x0_32;
        } else {
            v6 = v1;
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x4_32 = v3;
    } else {
        v6 = v1;
        v4 = (void *)a1->f0x8_64;
    }
    v7 = v4 + v6;
    if (a3 != 4) {
        v8 = (void *)memcpy(v7, a2, a3);
    } else {
        v9 = *(uint32_u *)a2;
        *(uint32_u *)v7 = v9;
        v8 = (void *)(uint64_t)v9;
    }
    a1->f0x0_32 = a1->f0x0_32 + a3;
    return (uint64_t)v8;
}
