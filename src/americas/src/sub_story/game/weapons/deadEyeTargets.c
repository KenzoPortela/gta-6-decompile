#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/deadEyeTargets.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/weapons/weapons_145b6a670.h"

void sub_141d85a70(void)
{
    uint64_t v1, v4, v6, v7;
    v256_t v2;
    struct s_144079490_0 *v3;
    uint8_t v5;
    struct s_141d85a70_32 *v8;
    uint8_t local_78[69];
    uint8_t local_33[51];

    v1 = sub_1450cd090(0x8ed5805a);
    v2 = *(v256_u *)&g_146520f9d;
    v3 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&g_149164a50 = v1;
    *(uint32_u *)&local_78[64] = 0xbe303020;
    *(v256_u *)&local_78[32] = v2;
    *(uint8_t *)&local_78[68] = 1;
    v4 = 0;
    v5 = 101;
    do {
        v6 = (uint64_t)local_78 + v4;
        *(uint8_t *)(v6 + 69) = *(uint8_t *)(v6 + 32) + v5;
        v4 = v4 + 1;
        v5 = v5 - 1;
    } while (v4 != 36);
    sub_145b6a670(v3, local_33);
    if (*(uint8_t *)&local_78[68] == 1) {
        v7 = 0xffffffffffffffdc;
        do {
            *(uint8_t *)(local_78 + v7 + 105) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    v8 = (struct s_141d85a70_32 *)sub_141adcc20("deadEyeTargets", 0);
    *(ptr_u *)&g_149164a58 = v8;
    if (v8 != NULL) {
        *(uint8_t *)&g_149164a60 = (uint8_t)sub_144f28cd0(v8->f0xc80_64, v8->f0xcf8_16, 0x86023e32);
        *(uint16_u *)&g_149164a62 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xf3b6cac3, 0, 50);
        *(uint16_u *)&g_149164a64 = (uint16_t)sub_1408e8930(0x829802ee, 0);
        *(uint16_u *)&g_149164a66 = (uint16_t)sub_1408e8930(0xa6d736a6, 0);
        *(uint16_u *)&g_149164a68 = (uint16_t)sub_1408e8930(0xaa0373ab, 3);
    }
    return;
}
