#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ccf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643910.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/task/ai_1418eba70.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/network/network_142655130.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_14302d060.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f84b0.h"

void sub_1433ccf80(struct s_1433ccf80_0 *a1)
{
    if ((int8_t)a1->f0xb74_8 >= 0) {
        if ((uint8_t)sub_1433ccfb0(((struct class_1463fbe50 *)(a1))) != 0) {
            a1->f0xb74_8 = a1->f0xb74_8 | 0x80;
        }
    }
    return;
}

int32_t sub_1433ccfb0(struct s_1433ccfb0_0 *a1)
{
    struct s_1433ccfb0_33 *v1;
    uint32_t v2, v4, v6, v9, v10, v16, v18;
    uint64_t v3, v15, v19, v20, v21, v23;
    struct s_1433ccfb0_34 *v5;
    void *v7, *v8;
    struct s_14302d060_1 *v11;
    struct s_142655130_2 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1433ccfb0_35 *v17;
    struct s_142655130_2 *v22;
    uint8_t local_33d;
    uint32_t local_33c;
    uint8_t local_338[64];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[12];
    uint8_t local_2c9[266];
    uint32_t local_1b8;
    uint8_t local_150[15];
    uint8_t local_141[249];

    v1 = (struct s_1433ccfb0_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(((char *)((void *)v1)) + (v3 << 2) + 40);
        if ((v4 & 0x3f8000) == 0xa8000) break;
        v3 = v3 + 1;
        if (v2 == v3) {
            return 0;
        }
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f738));
    v6 = v4 & 0x7fff;
    v7 = (void *)v5->f0x0_64;
    if (((v7 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0)) != 0) {
        return 0;
    }
    v8 = ((char *)(v7)) + v6 * v5->f0x8_32;
    v9 = *(uint32_u *)v8;
    if (v9 == 4) {
        v10 = *(uint32_u *)(((char *)(v8)) + 4);
        if (v10 == 0) {
            return 0;
        }
        v11 = (struct s_14302d060_1 *)a1->f0x10_64;
        *(uint128_u *)&local_338[12] = 0;
        *(uint128_t *)local_338 = 0;
        *(uint32_u *)&local_338[28] = 0x33a1a783;
        *(uint64_u *)&local_338[32] = 0;
        *(uint8_t *)&local_338[40] = 0;
        sub_14546b690(local_338, v11);
        sub_145302dc0(&local_338[8], v11);
        *(uint32_u *)&local_338[24] = 0;
        *(uint32_u *)&local_338[32] = v10;
        *(ptr_u *)local_2d8 = (void *)&g_146712648;
        *(uint32_u *)&local_2c9[1] = 0;
        *(uint128_u *)&local_2c9[9] = 0;
        *(uint32_u *)&local_2c9[25] = 0;
        *(uint128_u *)&local_2c9[33] = 0;
        *(uint32_u *)&local_2c9[49] = 0;
        *(uint128_u *)&local_2c9[57] = 0;
        *(uint32_u *)&local_2c9[73] = 0;
        *(uint128_u *)&local_2c9[81] = 0;
        *(uint32_u *)&local_2c9[97] = 0;
        *(uint128_u *)&local_2c9[105] = 0;
        *(uint32_u *)&local_2c9[121] = 0;
        *(uint128_u *)&local_2c9[129] = 0;
        *(uint32_u *)&local_2c9[145] = 0;
        *(uint32_u *)&local_2c9[169] = 0;
        *(uint128_u *)&local_2c9[153] = 0;
        *(uint32_u *)&local_2c9[193] = 0;
        *(uint128_u *)&local_2c9[177] = 0;
        *(uint32_u *)&local_2c9[217] = 0;
        *(uint128_u *)&local_2c9[201] = 0;
        *(uint32_u *)&local_2d8[8] = 0;
        *(uint128_u *)&local_2c9[225] = 0;
        *(uint32_u *)&local_2c9[241] = 0;
        *(uint32_u *)&local_2c9[249] = 0;
        *(uint16_u *)&local_2c9[253] = 0;
        *(uint64_u *)&local_2c9[257] = 0;
        *(uint8_t *)&local_2c9[265] = 0;
        sub_1458f84b0(((struct s_142f85bb0_32 *)(local_2d8)), ((struct s_1458f84b0_1 *)(local_338)));
        sub_14302d060(((struct s_1400016d0_33 *)(local_2d8)), v11, v11, 1, 0);
        local_2f8 = 0;
        v12 = (struct s_142655130_2 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64);
        sub_142655130(((struct s_142655130_0 *)(&local_1b8)), v1->f0x10_64, v12, 0, ((uint64_t)(&local_2f8)));
        sub_14265a350(((struct s_142658e60_0 *)(&local_1b8)));
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_338[8]));
        if (v13 != NULL) {
            sub_1450cb0e0(v13, &local_338[8]);
        }
        *(uint64_u *)&local_338[8] = 0;
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_338));
        if (v14 == NULL) {
            v15 = (uint64_t)&local_1b8;
        } else {
            sub_1450cb0e0(v14, local_338);
            v15 = (uint64_t)&local_1b8;
        }
    } else {
        if (v9 != 3) {
            return 0;
        }
        if (a1->f0x10_64 == 0) {
            return 0;
        }
        v16 = *(uint32_u *)(((char *)(v8)) + 4);
        local_33c = 0;
        v15 = (uint64_t)local_2c9 & 0xfffffffffffffff0;
        if (v15 != 0) {
            *(ptr_u *)v15 = a1;
            *(ptr_u *)(v15 + 8) = &local_33c;
        }
        *(ptr_u *)&local_2c9[225] = (void *)sub_140004380;
        *(ptr_u *)&local_2c9[233] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_2c9[241] = (void *)sub_140004380;
        v17 = (struct s_1433ccfb0_35 *)sub_142ede700();
        *(uint64_u *)&local_338[8] = 0;
        *(uint8_t *)&local_338[20] = 0;
        *(ptr_u *)local_338 = (void *)&g_14670ed20;
        *(uint32_u *)&local_338[24] = v16;
        *(v256_u *)&local_338[28] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_338[60] = 0;
        *(uint32_u *)&local_338[16] = 0xc53cd33b;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_33d = 0;
        }
        sub_141bdfa40(v17, &local_1b8, ((struct s_141bdfab0_2 *)(local_338)), &local_33d);
        v18 = local_1b8;
        v19 = *(uint64_u *)&local_2c9[233];
        local_33c = v18;
        if (v19 == 0) {
            v20 = v18;
        } else {
            ((fn_t)v19)((uint64_t)local_141 & 0xfffffffffffffff0, v15);
            v20 = local_33c;
        }
        v21 = *(uint64_u *)&local_2c9[241];
        *(uint64_u *)&local_141[225] = *(uint64_u *)&local_2c9[225];
        *(uint64_u *)&local_141[233] = v19;
        *(uint64_u *)&local_141[241] = v21;
        sub_1413b3e70(((struct s_1404dd080_0 *)(v17->f0x10_64)), v20, ((struct s_1413b3e70_2 *)(local_150)));
        local_2e8 = 0;
        v22 = (struct s_142655130_2 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1c_8, v1->f0x20_64);
        sub_142655130(((struct s_142655130_0 *)(&local_1b8)), v1->f0x10_64, v22, 0, ((uint64_t)(&local_2e8)));
        sub_14265a350(((struct s_142658e60_0 *)(&local_1b8)));
        v23 = *(uint64_u *)&local_2c9[241];
        if (v23 != 0) {
            ((fn_t)v23)(v15);
        }
    }
    return (v15 & 0xffffffffffffff00) | 1;
}
