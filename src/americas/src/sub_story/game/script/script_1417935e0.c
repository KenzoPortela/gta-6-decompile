#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1417935e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/physics/physics_14396b580.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_14552f650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1417935e0(uint8_t a1, uint32_t a2, struct s_14552f650_1 *a3, uint8_t a4)
{
    struct s_1417935e0_32 *v1;
    struct s_14396b5d0_0 *v2;

    if (a1 != 3) {
        if (a4 == 0) {
            return;
        }
        sub_141793630(a3); return;
    }
    v1 = (struct s_1417935e0_32 *)sub_1450f21c0(a2);
    if (v1 != NULL && v1->f0x28_64 == (uint64_t)a3) {
        v2 = (struct s_14396b5d0_0 *)v1->f0x30_64;
        if (v2 != NULL) {
            sub_14396b5d0(v2);
        }
    }
    if (a4 == 0) {
        return;
    }
    sub_141793630(a3); return;
}

void sub_141793630(struct s_14552f650_1 *a1)
{
    void *v1;
    uint16_t v2, v4, v6;
    uint64_t v3, v5, v7, v9;
    struct s_141793630_34 *v8;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint16_u *)(*(uint64_u *)v1 + 5026);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    }
    if (v2 != 0) {
        sub_14552f650(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1); return;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v4 = *(uint16_u *)v3;
    *(uint16_u *)v3 = (uint32_t)v4 + 1;
    if (v4 == 0) {
        sub_1400716e0(&g_14aad4568);
    }
    sub_14552f650(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1);
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v6 = *(uint16_u *)v5;
    *(uint16_u *)v5 = v6 - 1;
    if (v6 != 1) {
        return;
    }
    v7 = *(uint64_u *)&g_14aad4580;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v8->f0x1440_8 = 1;
        v9 = sub_1400063f0();
        v8->f0x1438_64 = v9;
    } else {
        v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v9 != v7) {
        sub_1402c59f0(&g_14aad4568); return;
    }
    return;
}
