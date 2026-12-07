#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd6750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145cd6750(void)
{
    uint16_t v1, v2, v10;
    uint64_t v3, v5, v12, v13, v14;
    struct s_145cd6750_36 *v4, *v8, *v11;
    struct s_145cd6750_38 *v6;
    struct s_145cd6750_39 *v7;
    struct s_145cd6750_40 *v9;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)&g_147b9a790 + 128) == 1) {
        v1 = *(uint16_u *)&g_147b9a78a;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_142914da0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)&g_147b9a778;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v2 != 0) {
        v4 = *(ptr_u *)v3;
        v5 = (uint32_t)v2 >> 2;
        sub_144da8e20(v4, v2, sub_144e3d460(v4, v2, *(uint64_u *)&g_147b9a790, 128));
        *(uint16_u *)((void *)v4 + (v5 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (struct s_145cd6750_38 *)sub_144e6b070();
    v7 = (struct s_145cd6750_39 *)v6->f0x8_64;
    if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v8 = *(ptr_u *)v3;
        *(uint16_u *)&local_28[4] = v6->f0x1c_16;
        *(uint32_u *)local_28 = v6->f0x18_32;
        v8->f0x121a4_8 = 1;
        sub_144dbce00(v8, 0, v7, local_28, 259);
    }
    v9 = (struct s_145cd6750_40 *)sub_144e6b070();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_147b9a77a;
    if (v10 != 0) {
        v11 = *(ptr_u *)v3;
        v12 = (uint32_t)v10 >> 2;
        v13 = *(uint64_u *)(v9->f0x8_64 + 40);
        v14 = (uint64_t)v11 + (v12 << 3) + 64;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v11, v10, 0);
            *(uint16_u *)((void *)v11 + (v12 << 1) + 0x6200) = 0;
        }
    }
    sub_145338c90(); return;
}
