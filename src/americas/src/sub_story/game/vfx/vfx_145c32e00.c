#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/audio/audio_1437814f0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145c32f60.h"

void sub_145c32e00(struct s_145c32e00_0 *a1, struct s_145c32f60_0 *a2, struct s_145c32e00_2 *a3, struct s_145c32e00_3 *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v4, v5, v6;
    struct s_145c32e00_35 *v7;
    uint8_t v8;
    uint32_t local_ad0;
    uint32_t local_acc;
    uint8_t local_ac8[400];
    uint8_t local_938[2296];

    v1 = a6;
    if (a3->f0x60_32 == 0 || (*(uint8_t *)(a3->f0x0_64 + 200) & 0x40) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = (void *)a1->f0x10_64;
        if (v2 == NULL) {
            v3 = 16;
            v4 = a4->f0x60_32;
        } else {
            v5 = a4->f0x60_32;
            v6 = (uint32_t)(v2 != a2) << 4;
            v7 = (struct s_145c32e00_35 *)sub_144de7c70(v5);
            if (v7 == NULL || v7->f0x30_8 != 3) {
                v7 = NULL;
            }
            v3 = v2 != v7 ? v6 : v6 + 32;
            v4 = v5;
        }
        local_acc = v3;
        sub_1406d2e80(local_938, a2, sub_144de7c70(v4), &local_acc);
        sub_1406d5560(local_ac8, local_938);
        sub_143784ea0(&local_ad0, local_ac8, a3->f0x0_64, 0);
        a3->f0x60_32 = local_ad0;
        sub_14101e4e0(local_938);
        v1 = a6;
    }
    v8 = a5;
    if (v1 == 0) {
        v1 = sub_145c32f60(a2);
    }
    sub_140a516f0(a1, a3, a4, v8, v1);
    a1->f0x134_8 = a1->f0x134_8 | 4;
    return;
}
