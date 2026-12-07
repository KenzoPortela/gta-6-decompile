#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2f810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_142d2f740.h"
#include "americas/src/sub_story/game/task/ai_142d2f780.h"
#include "americas/src/sub_story/game/task/ai_142d2fd30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1350.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146375b70::vf8(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d2f810_33 *v1;
    struct s_142d2f810_34 *v2;
    uint64_t v3, v4, v6, v10, v11;
    uint32_t v5, v7, v9;
    void *v8, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_114[4];
    uint8_t local_110[45];
    uint8_t local_e0[16];
    uint8_t local_d0[67];
    uint8_t local_88[104];

    v1 = (struct s_142d2f810_33 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142d2f810_34 *)v1->f0x2788_64;
        if (v2 != NULL) {
            v2->f0xd8_8 = 1;
        }
    }
    sub_142d2f740(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_11c, 0x7e0f6642, this->f0x2c_32);
    sub_142d2f740(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_118, 0x850431f1, this->f0x2c_32);
    v3 = ((uint64_t)(sub_142d2fd30(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xdf6aae30, this->f0x30_32)));
    v4 = ((uint64_t)(sub_1404dd470(a2->f0x9c_32)));
    if (v4 == 0) {
        return;
    }
    v5 = local_11c;
    if (v5 != 0 || this->f0x2c_32 == 0) {
        v6 = v5;
    } else {
        v6 = sub_142ee2ae0(local_118);
        local_11c = v6;
    }
    if ((uint32_t)v6 == 0) {
        return;
    }
    *(uint8_t *)local_110 = 0;
    *(uint8_t *)&local_110[8] = 0;
    *(uint8_t *)&local_110[40] = 0;
    *(uint8_t *)&local_110[44] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_e0)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_d0)), 0);
    *(uint32_u *)&local_d0[52] = 0;
    *(v256_u *)&local_d0[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d0[56] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_d0[64] = 0;
    }
    v7 = local_11c;
    *(uint16_u *)&local_d0[65] = 0;
    *(uint128_u *)&local_88[80] = 0;
    *(uint64_u *)&local_88[96] = 0;
    *(uint32_u *)&local_d0[36] = v7;
    *(uint32_u *)&local_d0[52] = v3;
    *(uint32_u *)&local_d0[48] = 0x931119c0;
    sub_142ee4c60(((struct class_146396d00 *)(v4 + 400)), local_114, ((struct s_141819a70_1 *)(local_110)), ((struct s_14006be10_32 *)(local_88)));
    if (*(uint8_t *)local_110 != 1) {
        return;
    }
    v8 = *(ptr_u *)&local_110[24];
    v9 = *(uint32_u *)&local_110[16];
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
        v11 = 0;
        do {
            v12 = ((char *)(v8)) + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v12)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v12)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v12)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v12)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v12)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v12)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v12)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v12)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v12)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v12)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v12)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v12)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v12)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v12)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v12)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 80;
        } while (v10 != v11);
        v8 = *(ptr_u *)&local_110[24];
    }
    *(uint32_u *)&local_110[20] = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    return;
}
