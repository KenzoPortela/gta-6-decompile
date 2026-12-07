#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_14200df60.h"
#include "americas/src/sub_story/game/renderer/renderer_143295ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_143296140.h"
#include "americas/src/sub_story/game/system/system_144e3abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffcd80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1409f6e70(struct s_143296780_0 *a1, struct s_1409f6e80_1 *a2, struct s_143296780_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    return sub_1409f6e80(a1, a2, a3, a4, a5, a6);
}

uint64_t sub_1409f6e80(struct s_143296780_0 *a1, struct s_1409f6e80_1 *a2, struct s_143296780_2 *a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v4;
    uint8_t v2, v7;
    uint64_t v3, v9, v12;
    bool v5;
    struct s_143296780_3 *v6;
    void *v8;
    struct s_144e6b090_0 *v10;
    struct s_144ffcd80_0 *v11;
    struct s_1409f6e80_35 *v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a6;
    v2 = a5;
    v3 = sub_143295e80(v2);
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = ((uint32_t)(v1 != 43) << 6) + 64;
    v5 = v1 == 43;
    v6 = *(ptr_u *)(v5 ? (uint64_t)&g_148560438 : (uint64_t)&g_148560430);
    if (v5) {
        v7 = 0;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143296760)(56)   == 0) {
        v7 = 0;
    } else {
        v7 = 1;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e3abc0)(56)   == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            local_58 = (uint64_t)v8;
            v9 = *(uint64_u *)v8 + 4776;
            v10 = *(ptr_u *)v9;
            local_48 = v9;
            v11 = (struct s_144ffcd80_0 *)sub_144e6b090(v10);
            v12 = a2->f0x8_64;
            local_50 = (uint64_t)v11;
            sub_14200df60(v12, v11);
            v13 = (struct s_1409f6e80_35 *)a2->f0x8_64;
            if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_58 = (uint64_t)v13;
                sub_1455db994();
            }
            sub_144ffcd80(v11, *(uint64_u *)v9 + 0x12338, v13->f0x8_64, a4, v2);
        }
    }
    v3 = sub_143296780(a1, a2->f0x0_64, a3, v6, a4, v4, v2, v7);
    return v3;
}
