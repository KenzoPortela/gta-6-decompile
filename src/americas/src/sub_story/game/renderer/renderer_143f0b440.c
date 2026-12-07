#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b630.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b660.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b1d0.h"
#include "americas/src/sub_story/game/network/network_1455c89a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143f0b440(struct s_143f0b440_0 *a1, uint16_t a2)
{
    uint64_t v1, v3, v4, v8;
    void *v2, *v6, *v9, *v11;
    uint16_t v5;
    struct s_143f0b440_35 *v7, *v12;
    struct s_143f0b440_33 *v10;
    uint8_t local_58[10];
    uint8_t local_48[32];

    v1 = a1->f0x3828_64 + (uint64_t)a2 * 20;
    v2 = (void *)a1->f0x428_64;
    v3 = *(uint16_u *)v1;
    *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4058) = 0xffff;
    if (*(uint8_t *)(v2 + v3 * 2000 + 1960) == 2) {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4056;
        v5 = *(uint16_u *)v4;
        if (v5 != 0) {
            *(uint16_u *)(v1 + 12) = v5;
        }
        *(uint16_u *)v4 = 0;
        v6 = (void *)a1->f0x3960_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072);
        if (v7 != NULL) {
            sub_144da7470(v6, v7->f0xd8_32);
        }
    }
    if ((uint8_t)sub_1455c89a0(a1->f0x3828_64, a2) == 0) {
        return;
    }
    if (*(uint16_u *)(v1 + 12) == 0) {
        sub_143f0b660(a1, a2); return;
    }
    v8 = a1->f0x3960_64 + 1576;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (void *)*(uint64_t __seg_gs *)0x58;
    v10 = *(ptr_u *)v9;
    *(ptr_u *)local_58 = a1;
    *(uint16_u *)&local_58[8] = a2;
    *(ptr_u *)local_48 = local_58;
    *(ptr_u *)&local_48[8] = (void *)sub_143f0b630;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v10->f0x1400_64 = v8;
    sub_1402e5b80(4, local_48);
    v10->f0xfd8_16 = 0;
    v11 = (void *)a1->f0x3960_64;
    if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072);
    if (v12 != NULL) {
        sub_144da7470(v11, v12->f0xd8_32);
    }
    sub_144f4b4a0(a1, 0);
    return;
}
