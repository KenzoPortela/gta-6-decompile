#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423beb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/control/control_1423be520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1423beb60(void *a1, struct s_1423beb60_1 *a2)
{
    uint32_t v1, v3, v6, v8;
    struct s_1423beb60_32 *v2;
    uint64_t v4, v7, v9;
    void *v5;
    uint64_t local_30;

    v1 = a2->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)a1;
    if (sub_1423b04e0(v2->f0x6c_32, v2->f0x70_64, v1) != 0) {
        return;
    }
    if (v2->f0x78_16 == 0xffff) {
        return;
    }
    v3 = v2->f0x6c_32;
    if (v3 != v2->f0x68_32) {
        v4 = v3;
        v5 = (void *)v2->f0x70_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v7 = (uint64_t)v6 << 3;
        sub_144fc9930(&local_30, 0);
        v5 = (void *)sub_144d9c140(8, v7);
        sub_144fd9d80(local_30);
        v8 = v2->f0x6c_32;
        if (v8 != 0) {
            memcpy(v5, v2->f0x70_64, (uint64_t)v8 << 3);
        }
        v9 = v2->f0x70_64;
        sub_144fc9930(&local_30, 0);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        sub_144fd9d80(local_30);
        v2->f0x70_64 = (uint64_t)v5;
        v2->f0x68_32 = v6;
        v4 = v2->f0x6c_32;
    }
    v2->f0x6c_32 = v4 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    v2->f0x78_16 = v2->f0x78_16 + 1;
    return;
}
