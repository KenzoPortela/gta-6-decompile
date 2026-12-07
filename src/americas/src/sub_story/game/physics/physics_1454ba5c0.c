#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454ba5c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/audio/audio_144fe7070.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_1454ba5c0(void)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v12;
    int32_t v4;
    struct s_1454ba5c0_34 *v11;
    struct s_145560970_0 *v13;
    uint8_t local_ac[8];
    uint8_t local_a4[4];
    uint8_t local_a0[32];
    uint8_t local_80[40];

    if ((uint8_t)sub_144fe7070() == 0) {
        return;
    }
    v1 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)(*(uint32_u *)(*(uint64_u *)&g_14a04ec10 + 16) + *(uint32_u *)(*(uint64_u *)&g_14a4b9c48 + 16)) * 0.0625f));
    v2 = v1 > 25 ? v1 : 25;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v3 > 441 ? v3 : 441;
        v7 = 0;
        for (;;) {
            if (v6 == (uint32_t)v4) {
                v4 = 441;
                break;
            }
            v8 = ((uint32_t)(uint16_t)v4 * 0x8619) >> 16;
            v9 = (uint32_t)(uint16_t)(((uint32_t)(uint16_t)(v4 - v8) >> 1) + v8) >> 4;
            v10 = v4 + 1;
            v11 = *(ptr_u *)(g_14a04ec30 + (uint64_t)v9 * 672 + ((uint32_t)(uint16_t)(v4 - (uint32_t)(v9 + ((uint64_t)(v9 * 5) << 2))) << 5));
            v12 = v7 + v11->f0x4_32 + v11->f0x20c_32;
            if (v12 >= v2) {
                v4 = v10;
                break;
            }
            v4 = v10;
            v7 = v12;
        }
        v13 = *(ptr_u *)&g_14a210cb0;
        *(uint32_u *)local_ac = v3;
        *(uint64_u *)local_80 = 0;
        *(uint32_u *)&local_80[24] = 4;
        *(uint64_u *)&local_80[32] = 0;
        *(uint32_u *)&local_ac[4] = v4;
        *(uint64_u *)&local_80[8] = 12;
        *(uint64_u *)&local_80[16] = 0x400000005;
        *(ptr_u *)local_a0 = local_ac;
        *(ptr_u *)&local_a0[8] = (void *)sub_144a70880;
        *(ptr_u *)&local_a0[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        sub_1400548c0(v13, local_a4, local_a0, local_80);
        if (v4 > 440) {
            return;
        }
        v3 = v4;
        v5 = v5 + 1;
    } while (v5 != 16);
    return;
}
