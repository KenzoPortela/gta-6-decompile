#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144478240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/renderer/renderer_141817dd0.h"
#include "americas/src/sub_story/game/camera/camera_141c98ca0.h"
#include "americas/src/sub_story/game/network/network_141cbf5e0.h"
#include "americas/src/sub_story/game/peds/peds_142a19690.h"
#include "americas/src/sub_story/game/system/system_144478460.h"
#include "americas/src/sub_story/game/system/system_144478600.h"
#include "americas/src/sub_story/game/system/system_1444786d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144478240(uint32_t a1, struct s_141cbf5e0_1 *a2)
{
    void *v1, *v12, *v14;
    struct s_144478240_34 *v2, *v8;
    uint8_t v3, v13, v15;
    uint32_t v4, v7;
    uint64_t v5, v10, v11;
    struct s_144478240_35 *v6;
    struct s_142a19690_0 *v9;
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_144478240_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v8->f0x11b0_8 = 1;
    v8->f0x11b4_32 = v7;
    v8->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    sub_141cbf5e0(local_78, a2);
    v9 = (struct s_142a19690_0 *)sub_14546c500();
    *(ptr_u *)local_58 = local_78;
    *(ptr_u *)&local_58[8] = (void *)sub_144478460;
    *(ptr_u *)&local_58[16] = (void *)sub_144478600;
    *(ptr_u *)&local_58[24] = (void *)sub_1444786d0;
    sub_141c98ca0(v9, a1, local_58);
    *(uint32_u *)&local_78[20] = 0;
    v10 = *(uint64_u *)&local_78[24];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[4] = 0;
    v11 = *(uint64_u *)&local_78[8];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v12 + 4528) = v3;
        if (v13 == 0) {
            sub_1455db994();
            v14 = (void *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v14 + 4532) = v4;
            if (v15 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return;
}
