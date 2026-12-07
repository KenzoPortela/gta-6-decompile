#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1431a7900.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_142448f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_1431a7900(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_142448f90_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v11;
    int32_t v8;
    struct s_1431a7900_32 *v9, *v10;
    uint32_t v12;
    void *v13;
    uint8_t local_58[40];
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    sub_140092750(&local_28, sub_144d9e2f0(a1, 0x131dded));
    v1 = (struct s_142448f90_0 *)local_28;
    local_30 = 1;
    if ((uint8_t)sub_142448f90(v1, &local_30) == 0) {
        v2 = 0;
    } else {
        v3 = local_30;
        v4 = v3 != 1 ? v3 + (uint64_t)&local_30 : 0;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(14, (uint8_t)sub_1402a6b60(v3 == 1 ? v3 : (uint64_t)local_58 - (uint64_t)local_20 + 40 + v3) != 0 ? v4 : (uint64_t)&g_14678d1ba,   &v2);
    }
    *(uint32_u *)a2 = v2;
    v5 = local_30;
    v6 = (uint64_t)&local_30 + v5;
    if (((v6 == 0) | (v5 == 1)) != 0) {
        return;
    }
    v7 = *(uint64_u *)&g_149e4ff18;
    if (((v7 <= v6) & (v7 != 0) & (v7 + 0x1000000 > v6)) == 0) {
        sub_144d9c130(v6);
    } else {
        v8 = *(uint32_u *)&g_149e4ff10;
        if (v8 == 0) {
            return;
        }
        v9 = *(ptr_u *)&g_149e4ff08;
        v10 = v9;
        v11 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
        do {
            if (v10->f0x0_64 == v6) {
                v10->f0x10_8 = 0;
                break;
            }
            v10 = (void *)v10 + 24;
            v11 = v11 - 24;
        } while (v11 != 0);
        if (v8 >= 1) {
            v12 = v8 - 1;
            v13 = (void *)v9 + (uint64_t)v12 * 24;
            if (*(uint64_u *)v13 == v6) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v13 + 8);
                *(uint32_u *)&g_149e4ff10 = v12;
            }
        }
    }
    return;
}
