#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413d74b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/audio/audio_142a1c3d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1413d74b0(uint32_t a1, uint32_t a2)
{
    void *v1, *v8, *v11, *v13;
    struct s_1413d74b0_34 *v2, *v9;
    uint8_t v3, v12, v14;
    uint32_t v4, v7;
    uint64_t v5, v10;
    struct s_1413d74b0_35 *v6;

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_1413d74b0_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v10 = sub_1413d7660(sub_14546c500(), a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = (uint32_t)v10;
        v12 = *(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v11 + 4528) = v3;
        if (v12 == 0) {
            sub_1455db994();
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v13 + 4532) = v4;
            if (v14 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v10;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v10;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v10;
}

int32_t sub_1413d7660(struct s_142a1c3d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    sub_140004b40(&g_149df78b0);
    v1 = sub_142a1c3d0(a1, sub_1417f8520(), a2, a3);
    sub_144d9dab0(&g_149df78b0);
    return v1;
}
