#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145da3e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145da3e30(struct s_145da3e30_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v6, v7, v10;
    uint16_t v4;
    struct s_145da3e30_34 *v8;
    struct s_145da3e30_35 *v9;
    uint8_t local_260[20];
    uint8_t local_248[32];
    uint8_t local_228[72];

    v1 = (void *)a1 + 3904;
    if ((uint8_t)sub_145311e80(v1) == 0) {
        v2 = 0;
    } else {
        sub_144fa06a0(v1, local_228);
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_228[16] = 0;
        *(uint8_t *)&local_228[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)&g_14ab76f5c;
        *(uint32_u *)&local_228[56] = 109;
        *(uint128_u *)&local_228[40] = 0;
        *(uint128_u *)&local_228[28] = 0;
        *(uint32_u *)&local_228[32] = 8192;
        *(uint32_u *)&local_228[60] = 2;
        *(uint64_u *)&local_260[8] = 0;
        *(uint32_u *)&local_260[16] = 0;
        *(ptr_u *)local_260 = (void *)&g_1466630b0;
        *(uint64_u *)&local_228[64] = v3;
        sub_145024b40(local_248, local_260);
        v4 = *(uint16_u *)&local_260[16];
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = *(ptr_u *)&local_260[8];
            v6 = (uint32_t)v4 << 3;
            v7 = 0;
            v2 = (uint64_t)local_260;
            for (;;) {
                v8 = *(ptr_u *)(v5 + v7);
                v9 = (struct s_145da3e30_35 *)sub_144f93d60(v8->f0x24_32, v8->f0x28_64, 45);
                if (v9 != NULL) {
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if (a1->f0xfe0_32 == v9->f0x18_32) break;
                }
                v7 = v7 + 8;
                if (v6 == v7) {
                    v2 = 0;
                    break;
                }
            }
        }
        if (*(uint16_u *)&local_260[18] != 0) {
            v10 = *(uint64_u *)&local_260[8];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
    }
    return v2;
}
