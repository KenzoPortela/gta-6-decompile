#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441aefe0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/task/ai_1401339a0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"

void *sub_1441aefe0(uint32_t a1, void *a2)
{
    uint64_t v1, v3, v4;
    struct s_1441aefe0_32 *v2;
    struct s_14075a460_0 *v5;
    struct s_1441aefe0_33 *v6;
    struct s_1441aefe0_34 *v7;
    uint32_t v8;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14ab5d000;
        v3 = (uint64_t)a1 << 3;
        v4 = 0;
        v1 = 0;
        do {
            v5 = (struct s_14075a460_0 *)sub_14513c8c0(v2->f0x0_32, v2->f0x8_64, *(uint64_u *)(a2 + v4));
            if (v5 == NULL) goto continue_b7;
            v6 = (struct s_1441aefe0_33 *)sub_14075a460(v5);
            if (v6 == NULL || v6->f0x30_8 != 3) goto continue_b7;
            v7 = (struct s_1441aefe0_34 *)sub_144e23bb0(v6->f0x9c_32);
            if (v7 != NULL) {
                v8 = v7->f0x1d8_32;
                v1 = (uint8_t)sub_144e3f250(v8, v8) != 0 ? (uint64_t)v6 : v1;
            }
        continue_b7:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return (void *)v1;
}
