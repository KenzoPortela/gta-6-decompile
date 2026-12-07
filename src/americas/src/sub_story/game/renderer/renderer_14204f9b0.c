#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14204f9b0(void)
{
    uint64_t v1, v2, v3, v5, v8, v10, v12, v13, v14;
    uint32_t v4, v11;
    struct s_14204f9b0_34 *v6;
    struct s_14204f9b0_35 *v7;
    struct s_14204f9b0_36 *v9;
    uint64_t local_e0;
    uint8_t local_d8[60];
    uint8_t local_98[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(int32_u *)&g_14a210d14;
    v2 = v1 * 8008;
    v3 = v2 + (uint64_t)g_148fc326c;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        *(uint32_u *)v3 = 0;
        return;
    }
    v5 = (uint64_t)v4 << 3;
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_e0 = v2 + (uint64_t)&g_148fc3274;
    v7 = (struct s_14204f9b0_35 *)v6->f0x12a8_64;
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)&g_148fc3248;
        v10 = local_e0 + v8;
        v11 = *(uint32_u *)(v10 - 4);
        v12 = *(uint32_u *)v10;
        if (v9 != NULL) {
            if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v7->f0x121a4_8 = 1;
                *(uint32_u *)local_d8 = 0xffffffff;
                *(uint16_u *)&local_d8[4] = 0xffff;
                sub_144dbce00(v7, 0, v9, local_d8, 281);
                v9 = *(ptr_u *)&g_148fc3248;
            }
        }
        v13 = (uint64_t)v11 * 48 + *(uint64_u *)(g_148fc70f8 + (v1 << 3));
        v7->f0x121a4_8 = 1;
        *(uint32_u *)local_d8 = 0;
        *(ptr_u *)&local_d8[8] = v9;
        v14 = (v12 << 4) + (v12 << 5);
        *(uint32_u *)local_98 = 1;
        *(uint128_u *)&local_d8[44] = 0;
        *(uint128_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[16] = v11 * 48;
        *(uint64_u *)&local_d8[24] = v14;
        *(uint64_u *)&local_98[8] = v13;
        *(uint64_u *)&local_98[16] = v14;
        *(uint64_u *)&local_98[24] = 0;
        sub_1452dd400(v7, local_d8, local_98);
        v8 = v8 + 8;
        if (v5 == v8) break;
    }
    *(uint32_u *)v3 = 0;
    return;
}
