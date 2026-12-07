#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143185800.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void *class_1463d1380__vf23(uint64_t a1, void *a2, struct s_143185800_2 *a3)
{
    struct class_1463d1380 *v1;
    uint64_t v2, v4, v8, v10, v11, v12;
    struct s_143185800_32 *v3;
    uint8_t v5;
    struct s_143185800_33 *v6;
    uint32_t v7;
    void *v9;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_14ab7ef10;
    *(uint64_u *)a2 = 0;
    v2 = v1->vt->vf28(v1, a3);
    v3 = (struct s_143185800_32 *)sub_144e8f430(a3->f0x20_64 + 16, *(uint32_u *)&g_14999acfc);
    if (v3 == NULL) {
        v4 = VCALL(a3, 36)(a3);
        v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14a95df40 + 192);
        if (v5 == 255) {
            return a2;
        }
        v6 = *(ptr_u *)(v4 + ((uint64_t)v5 << 3) + 16);
        if (v6 == NULL) {
            return a2;
        }
        if ((uint32_t)v2 > 3 || (uint32_t)v2 == 2) {
            return a2;
        }
        sub_142ba2480(&local_20, (void *)v6 + 192);
        v7 = v6->f0x9c_32;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (void *)v6->f0xa0_64;
            v10 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
            v11 = 0;
            v8 = 0;
            do {
                v12 = *(uint64_u *)(v9 + v11 + 24);
                v8 = v12 != 0 ? v12 : v8;
                v11 = v11 + 40;
            } while (v10 != v11);
        }
        *(uint64_u *)a2 = v8;
        sub_142363360(local_20);
    } else {
        *(uint64_u *)a2 = v3->f0x8_64;
    }
    return a2;
}
