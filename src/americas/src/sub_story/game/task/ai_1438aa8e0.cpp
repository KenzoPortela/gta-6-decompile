#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438aa8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/task/ai_1438b2f30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1438aa8e0(struct class_146519000 *a1)
{
    struct s_1438aa8e0_33 *v1;
    struct s_1438aa8e0_36 *v2;
    struct s_1438aa8e0_37 *v3;
    uint32_t v4, v8, v9, v10, v13;
    uint64_t v5, v7;
    struct s_1438aa8e0_39 *v6;
    uint8_t v11;
    struct s_1438aa8e0_38 *v12;
    uint128_t v14, v15, v16, v17;
    uint8_t local_268[64];
    uint8_t local_228[312];

    v1 = (struct s_1438aa8e0_33 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_268[16] = 0;
        *(uint128_t *)local_268 = 0;
    }
    sub_1438b2f30(local_268);
    v2 = (struct s_1438aa8e0_36 *)sub_144dd7540(v1->f0x9c_32);
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1438aa8e0_37 *)v2->f0x8f8_64;
    }
    v4 = *(uint32_u *)&local_228[64];
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (v7 != (uint64_t)v3) {
        if (v3 == NULL) {
            v10 = 0x1ffff;
        } else {
            v11 = v3->f0x30_8;
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
            v13 = (uint32_t)(((uint64_t)v3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_228[64] = v10;
    }
    if (*(uint32_u *)&local_228[112] != 6) {
        *(uint32_u *)&local_228[112] = 6;
    }
    if (*(uint32_u *)&local_228[136] != 0) {
        *(uint32_u *)&local_228[136] = 0;
    }
    v14 = *(uint128_t *)local_268;
    v15 = *(uint64_u *)&local_268[16];
    v16 = *(uint64_u *)&local_228[200];
    *(uint64_u *)&local_268[56] = *(uint64_u *)&local_268[16];
    *(uint128_u *)&local_268[40] = v14;
    if (((v15 ^ v16) | (v14 ^ *(uint128_u *)&local_228[184])) != 0) {
        v17 = *(uint128_t *)local_268;
        *(uint64_u *)&local_228[200] = *(uint64_u *)&local_268[16];
        *(uint128_u *)&local_228[184] = v17;
    }
    *(uint32_u *)&local_228[308] = 0x3f800000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}
