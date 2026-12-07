#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141cec110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141cec110(struct s_141cec110_0 *a1, uint8_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct s_141cec110_33 *v2;
    uint128_t v3;
    struct s_140651480_0 *v4;
    void *v6;
    uint8_t v7;
    uint8_t local_78[24];
    uint8_t local_58[4];
    uint8_t local_54[12];
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = a1->f0x18_64;
    if (((uint8_t)v1 & 0x10) != 0) {
        return;
    }
    if ((a1->f0x10_8 & 1) == 0) {
        v2 = (struct s_141cec110_33 *)sub_14134d000(a1);
    } else {
        v2 = (struct s_141cec110_33 *)a1->f0x28_64;
    }
    if (v2 == NULL) {
        a1->f0x18_64 = v1 | 0x10;
        return;
    }
    if (v2->f0x30_8 != 3) {
        a1->f0x18_64 = v1 | 0x10;
        return;
    }
    VCALL(a1, 80)(a1, local_78);
    if (*(uint64_u *)local_78 == 0 || *(uint64_u *)&local_78[8] == 0) {
        a1->f0x18_8 = a1->f0x18_8 | 0x10;
        return;
    }
    if (a2 == 0) {
        if ((uint8_t)sub_142fadb10(a1, v2) == 0) {
            v3 = *(uint128_t *)local_78;
            v4 = *(ptr_u *)&g_14ab56e30;
            *(uint8_t *)local_54 = 1;
            *(uint64_u *)&local_54[4] = 0x5ffffffff;
            *(uint64_u *)&local_38[16] = *(uint64_u *)&local_78[16];
            *(uint128_t *)local_38 = v3;
            sub_142fadc30(v4, local_58, v2, local_38, local_54);
            *(uint128_t *)((void *)a1 + 0x28e0) = *(uint128_t *)local_78;
            goto L_b17;
        }
    }
    v5 = sub_1451cada0(v2->f0x9c_32);
    if (v5 != 0) {
        v6 = (void *)(v5 + 5136);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = -*(uint8_t *)&local_78[16];
        local_48 = 0;
        *(uint8_t *)local_54 = (v7 & 4) | 0x18;
        sub_1425258d0(v6, local_78, local_54, &local_48, 1);
    }
L_b17:
    v8 = sub_1451cada0(v2->f0x9c_32);
    if (v8 != 0) {
        v9 = sub_140087ad0(v8 + 5136, 0);
        if (v9 != 0) {
            if (*(uint128_u *)(v9 + 8) == *(uint128_u *)local_78) {
                a1->f0x1f_8 = a1->f0x1f_8 | 0x20;
            }
        }
    }
    a1->f0x18_8 = a1->f0x18_8 | 0x10;
    return;
}
