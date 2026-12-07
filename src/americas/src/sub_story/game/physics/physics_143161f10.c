#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143161f10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140d76550.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/animation/animation_143160af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"

void *sub_143161f10(struct s_143161f10_0 *a1, void *a2)
{
    struct s_143161f10_32 *v1;
    uint8_t v2;
    struct s_143161f10_33 *v3, *v4;
    uint128_t v5, v7;
    float v6;
    uint64_t v8;
    uint8_t local_168[8];
    uint8_t local_160[40];
    uint8_t local_138[248];

    if (a1->f0x8_32 == 0) {
        a2 = NULL;
        return a2;
    }
    sub_144eda870(local_160, a1->f0x8_32, 1);
    v1 = *(ptr_u *)local_160;
    if (v1 == NULL) {
        a2 = NULL;
        return a2;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    } else {
        sub_1431457a0(local_160, v1, v1->f0x9a8_32, 0);
        *(uint32_u *)a2 = 0x7f7fffff;
        sub_140e2e790(*(uint64_u *)local_160, *(uint64_u *)&local_160[8], local_168);
        v2 = 1;
        if (*(uint64_u *)local_168 != 0) {
            v3 = NULL;
            do {
                sub_140e2e790(*(uint64_u *)local_160, *(uint64_u *)&local_160[8], local_168);
                v4 = *(ptr_u *)local_168;
                sub_1403805c0((void *)v4 + 80, local_168);
                if (*(uint32_u *)local_168 != 0x34d90761) goto continue_b9;
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v4,   &v5);
                v6 = *(float_u *)a2;
                if (!(v6 > as_f32((uint32_t)v5))) goto continue_b9;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4, v6)   == 1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v4,   &v7);
                    *(uint32_u *)a2 = v7;
                    v3 = v4;
                }
            continue_b9:
                sub_140d76550(local_160);
                sub_140e2e790(*(uint64_u *)local_160, *(uint64_u *)&local_160[8], local_168);
            } while (*(uint64_u *)local_168 != 0);
            if (v3 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3, __noarg, local_168)   == 1) {
                    a2 = (void *)sub_145229410(v3->f0xa0_64, __noarg, __noarg, __noarg);
                    v2 = 0;
                }
            }
        }
        *(uint32_u *)&local_160[28] = 0;
        v8 = *(uint64_u *)&local_160[32];
        if ((uint64_t)local_138 != v8 && v8 != 0) {
            sub_144d9c130(v8);
        }
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        if (v2 == 0) {
            return a2;
        }
    }
    a2 = NULL;
    return a2;
}
