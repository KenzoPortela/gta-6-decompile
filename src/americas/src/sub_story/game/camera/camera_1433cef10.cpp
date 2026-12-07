#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433cef10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1433cef10(struct class_1463fba30 *a1)
{
    uint32_t v1, v3, v6, v7, v8, v9, v12, v13, v14, v18, v19, v20, v23;
    struct s_1433cef10_33 *v2;
    struct s_1433cef10_35 *v4;
    void *v5;
    struct s_1433cef10_38 *v10;
    struct s_1433cef10_37 *v11;
    uint64_t v15, v17;
    struct s_1433cef10_40 *v16;
    uint8_t v21;
    struct s_1433cef10_39 *v22;
    uint128_t v24, v25;
    uint8_t local_250[24];
    uint8_t local_238[392];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x1d0_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0();
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        sub_144ecf9b0();
        return;
    }
    if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        sub_144ecf9b0();
        return;
    }
    if (v2->f0x0_64 == 0) {
        sub_144ecf9b0();
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a1->f0x1e8_8 == 0) {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = (void *)(sub_144eb3780(*(uint32_u *)(v4->f0x0_64 + (a1->f0x1d0_32 & 0x1ffff) * v4->f0x8_32 + 156)) + 64);
        if (sub_144eb37f0(v5) != 0) {
            sub_144ecf9b0();
            return;
        }
        v6 = 6;
        v7 = *(int8_t *)v5;
        v8 = 0;
    } else {
        v6 = 7;
        v7 = 1;
        v8 = 0x8000;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v9 = a1->f0x1d0_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_1433cef10_38 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    v14 = *(uint32_u *)&local_238[64];
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = v16->f0x30_32;
            v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0;
        }
    } else {
        v17 = 0;
    }
    if (v17 != (uint64_t)v10) {
        if (v10 == NULL) {
            v20 = 0x1ffff;
        } else {
            v21 = v10->f0x30_8;
            v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
            v23 = (uint32_t)(((uint64_t)v10 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_238[64] = v20;
    }
    if (v6 != *(uint32_u *)&local_238[112]) {
        *(uint32_u *)&local_238[112] = v6;
    }
    if (*(uint32_u *)&local_238[136] != v7) {
        *(uint32_u *)&local_238[136] = v7;
    }
    *(uint32_u *)local_250 = 0x4000;
    *(uint32_u *)&local_250[4] = v8;
    v24 = *(uint64_u *)&local_238[200];
    *(uint128_u *)&local_250[8] = 0;
    if ((((uint128_t)*(uint64_u *)&local_250[16] ^ v24) | (*(uint128_u *)local_250 ^ *(uint128_u *)&local_238[184])) != 0) {
        v25 = *(uint128_u *)local_250;
        *(uint64_u *)&local_238[200] = *(uint64_u *)&local_250[16];
        *(uint128_u *)&local_238[184] = v25;
    }
    *(uint32_u *)&local_238[388] = 0;
    *(uint32_u *)&local_238[308] = 0x3f800000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_238))))), 0);
    sub_144ecf9b0();
    return;
}
