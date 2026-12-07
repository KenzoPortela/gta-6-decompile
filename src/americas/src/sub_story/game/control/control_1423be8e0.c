#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423be8e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/control/control_1423be520.h"
#include "americas/src/sub_story/game/control/control_1423bea20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1423be8e0(void *a1, struct s_1423be8e0_1 *a2)
{
    uint32_t v1, v4, v7, v9;
    struct s_1423be8e0_32 *v2;
    uint64_t v3, v5, v8, v10;
    void *v6;
    uint8_t local_50[32];
    uint64_t local_30;

    v1 = a2->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)a1;
    v3 = sub_1423b04e0(v2->f0x6c_32, v2->f0x70_64, v1);
    if (v3 == 0) {
        if (v2->f0x78_16 == 0xffff) {
            return;
        }
        v4 = v2->f0x6c_32;
        if (v4 != v2->f0x68_32) {
            v5 = v4;
            v6 = (void *)v2->f0x70_64;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v8 = (uint64_t)v7 << 3;
            sub_144fc9930(local_50, 0);
            v6 = (void *)sub_144d9c140(8, v8);
            sub_144fd9d80(*(uint64_u *)local_50);
            v9 = v2->f0x6c_32;
            if (v9 != 0) {
                memcpy(v6, v2->f0x70_64, (uint64_t)v9 << 3);
            }
            v10 = v2->f0x70_64;
            sub_144fc9930(local_50, 0);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            sub_144fd9d80(*(uint64_u *)local_50);
            v2->f0x70_64 = (uint64_t)v6;
            v2->f0x68_32 = v7;
            v5 = v2->f0x6c_32;
        }
        v2->f0x6c_32 = v5 + 1;
        *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
        v2->f0x78_16 = v2->f0x78_16 + 1;
    } else {
        *(ptr_u *)local_50 = &local_30;
        *(ptr_u *)&local_50[8] = (void *)sub_1423bea20;
        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
        local_30 = v3;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, a2->f0x70_64, local_50);
    }
    return;
}
