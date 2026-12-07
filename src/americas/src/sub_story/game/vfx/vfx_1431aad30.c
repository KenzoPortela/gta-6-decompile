#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1431aad30.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_142448f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_1431aad30(struct s_144d9e2f0_0 *a1, struct s_1401bd1f0_0 *a2)
{
    struct s_142448f90_0 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v12;
    int64_t v5;
    int32_t v9;
    struct s_1431aad30_32 *v10, *v11;
    uint32_t v13;
    void *v14;
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];

    sub_140092750(&local_30, sub_144d9e2f0(a1, 0xbe91f42b));
    v1 = (struct s_142448f90_0 *)local_30;
    local_38 = 1;
    sub_142448f90(v1, &local_38);
    v2 = local_38;
    v3 = v2 != 1 ? v2 + (uint64_t)&local_38 : 0;
    v4 = (uint8_t)sub_1402a6b60(v2 == 1 ? v2 : (uint64_t)local_58 - (uint64_t)local_28 + 32 + v2) != 0 ? v3 : (uint64_t)&g_14678d1ba;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)strlen(v4);
    }
    sub_1401bd1f0(a2, v4, v5);
    v6 = local_38;
    v7 = (uint64_t)&local_38 + v6;
    if (((v7 == 0) | (v6 == 1)) != 0) {
        return;
    }
    v8 = *(uint64_u *)&g_149e4ff18;
    if (((v8 <= v7) & (v8 != 0) & (v8 + 0x1000000 > v7)) == 0) {
        sub_144d9c130(v7);
    } else {
        v9 = *(uint32_u *)&g_149e4ff10;
        if (v9 == 0) {
            return;
        }
        v10 = *(ptr_u *)&g_149e4ff08;
        v11 = v10;
        v12 = ((uint64_t)(uint32_t)v9 << 3) + ((uint64_t)(uint32_t)v9 << 4);
        do {
            if (v11->f0x0_64 == v7) {
                v11->f0x10_8 = 0;
                break;
            }
            v11 = (void *)v11 + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
        if (v9 >= 1) {
            v13 = v9 - 1;
            v14 = (void *)v10 + (uint64_t)v13 * 24;
            if (*(uint64_u *)v14 == v7) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v14 + 8);
                *(uint32_u *)&g_149e4ff10 = v13;
            }
        }
    }
    return;
}
