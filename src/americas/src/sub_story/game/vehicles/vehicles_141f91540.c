#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/task/ai_1407ee3c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141f91540(void)
{
    struct s_141f91540_33 *v1;
    struct s_141f91540_35 *v2;
    struct s_141f91540_36 *v3;
    uint32_t v4;
    void *v5;
    struct s_144e6cf90_0 *v6;
    struct s_141f91540_39 *v7;
    struct s_141f91540_40 *v8;
    uint8_t local_5e[6];
    uint8_t local_58[61];

    v1 = *(ptr_u *)&g_1476b4f98;
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)sub_144db7900(v1, local_58) != 0) {
        v3 = (struct s_141f91540_36 *)v1->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_58[12] = v4;
        *(uint32_u *)&local_58[8] = v4;
    }
    memcpy(*(uint64_u *)local_58, &g_1476b4e48, 308);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)v2 + 4776;
    sub_144e8abd0(local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v6 = *(ptr_u *)&g_1476b4f98;
    v7 = *(ptr_u *)v5;
    v8 = *(ptr_u *)((void *)v6 + ((uint64_t)(uint32_t)sub_144e6cf90(v6) << 3));
    if (v8 != NULL) {
        if ((uint16_t)((uint32_t)v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7->f0x121a4_8 = 1;
            *(uint32_u *)local_5e = 0xffffffff;
            *(uint16_u *)&local_5e[4] = 0xffff;
            sub_144dbce00(v7, 0, v8, local_5e, 257);
        }
    }
    return;
}
