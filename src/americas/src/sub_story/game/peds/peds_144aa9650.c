#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa9650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/system/system_140764230.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f33e10.h"

uint64_t sub_144aa9650(struct s_144aa9650_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v3, v4, v9;
    struct s_144aa9650_33 *v2;
    uint32_t v5, v7, v8;
    struct s_144aa9650_36 *v6;
    uint32_t local_204;
    uint8_t local_200[24];
    uint8_t local_1e8[32];
    uint64_t local_1c8;
    uint8_t local_1c0[12];
    uint8_t local_1b0[32];
    uint8_t local_190[56];
    uint8_t local_158[56];
    uint8_t local_120[15];
    uint8_t local_111[249];

    v1 = a5;
    local_1c8 = a4;
    sub_14192d3c0(local_200, &local_1c8, v1);
    if (a1 != NULL) {
        *(uint64_u *)&local_158[48] = 0;
        *(uint64_u *)&local_190[48] = 0;
        *(uint128_u *)&local_190[32] = 0;
        *(uint128_u *)&local_158[32] = 0;
        sub_1419b0140(&local_204, a1, a2, a3, 0, local_190, local_158);
        v2 = (struct s_144aa9650_33 *)sub_1404dd470(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_144fc2ca0(local_204) == 0) {
                v3 = VCALL(v2, 1)(v2);
                v4 = (uint64_t)local_111 & 0xfffffffffffffff0;
                if (v4 != 0) {
                    *(uint32_u *)v4 = v3;
                }
                v5 = local_204;
                *(ptr_u *)&local_111[225] = (void *)sub_141adc670;
                *(ptr_u *)&local_111[233] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_111[241] = (void *)sub_140004380;
                sub_1413b3e70(v2->f0x10_64, v5, local_120);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
                v7 = local_204;
                if (v6 == NULL) {
                    v8 = 0;
                } else {
                    v8 = *(uint32_u *)(v6->f0x8_64 + 840);
                }
                *(uint32_u *)local_1c0 = v8;
                *(uint32_u *)&local_1c0[4] = v3;
                *(uint32_u *)&local_1c0[8] = v7;
                *(uint64_u *)local_1b0 = 0;
                *(uint8_t *)&local_1b0[8] = 0;
                *(uint128_u *)&local_1b0[16] = 0;
                sub_14192d780(local_1b0, local_1e8);
                sub_140004b40(&g_14a4a0280);
                sub_145f33e10(local_1c0);
                v9 = *(uint64_u *)&local_200[16];
                sub_144d9dab0(&g_14a4a0280);
                sub_140d95680(local_1b0);
                goto L_b6;
            }
        }
    }
    if ((uint8_t)sub_1413a4ce0(local_1e8) == 0) {
        sub_1413a52c0(local_1e8, 7);
    }
    v9 = *(uint64_u *)&local_200[16];
L_b6:
    sub_140d95680(local_1e8);
    if (*(uint64_u *)local_200 != 0) {
        sub_145171ef0(*(uint32_u *)&local_200[8]);
    }
    return v9;
}
