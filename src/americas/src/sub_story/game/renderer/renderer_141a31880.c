#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a31880(struct s_141a31880_0 *a1)
{
    uint32_t v1, v15;
    struct s_141a31880_33 *v2;
    struct s_141a31880_34 *v3;
    struct s_141a31880_35 *v4;
    uint64_t v5, v7, v10, v11, v12, v19, v20, v23, v26, v27;
    struct s_141a31880_42 *v6;
    struct s_141a31880_38 *v8;
    struct s_141a31880_39 *v9;
    int32_t v13, v18, v22, v25;
    struct s_140651480_0 *v14;
    struct s_141a31880_41 *v16;
    void *v17, *v24;
    struct s_141a31880_40 *v21;
    uint8_t local_298[48];
    uint8_t local_268[20];
    uint8_t local_248[20];
    uint8_t local_228[16];
    uint8_t local_218[120];
    uint8_t local_170[31];
    uint8_t local_151[89];
    uint8_t local_d0[31];
    uint8_t local_b1[89];

    if ((a1->f0xee_8 & 1) != 0) {
        return;
    }
    *(uint32_u *)&local_268[16] = 0;
    *(uint128_t *)local_268 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_141a31880_33 *)sub_1450e1520(v1);
    if (v2 != NULL) {
        v3 = (struct s_141a31880_34 *)v2->f0x1a8_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (struct s_141a31880_35 *)v3->f0x28_64;
        } else {
            v4 = NULL;
        }
        if (__builtin_expect(!!((uint8_t)sub_141a31c30(v4) != 0), 0)) {
            sub_141a31c70(local_268, v4->f0x20_32);
        }
    }
    v5 = sub_1450ab0d0(v1);
    if (v5 != 0) {
        *(uint32_u *)local_228 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)&local_228[4] = 0xffffffff;
            if (v6->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_228[4] = 0xffffffff;
        }
        *(uint64_u *)&local_228[8] = 0xffffffff;
        sub_144f97310(local_170, v5, local_228, 0);
        sub_1400fb230(local_170, local_218);
        v7 = *(uint64_u *)&local_151[81];
        if (v7 != 0) {
            ((fn_t)v7)((uint64_t)local_151 & 0xfffffffffffffff0);
        }
        sub_1400fb180(local_218, local_170);
        sub_1400fb0d0(local_218, local_d0);
        for (;;) {
            if ((uint8_t)sub_144f97150(local_170, local_d0) == 0) break;
            v8 = *(ptr_u *)(sub_144f97140(local_170) + 120);
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v9 = (struct s_141a31880_39 *)v8->f0x28_64;
            }
            if ((uint8_t)sub_141a31c30(v9) != 0) {
                sub_141a31c70(local_268, v9->f0x20_32);
            }
            sub_144f97160(local_170);
        }
        v10 = *(uint64_u *)&local_b1[81];
        if (v10 != 0) {
            ((fn_t)v10)((uint64_t)local_b1 & 0xfffffffffffffff0);
        }
        v11 = *(uint64_u *)&local_151[81];
        if (v11 != 0) {
            ((fn_t)v11)((uint64_t)local_151 & 0xfffffffffffffff0);
        }
        v12 = *(uint64_u *)&local_218[112];
        if (v12 != 0) {
            ((fn_t)v12)((uint64_t)&local_218[31] & 0xfffffffffffffff0);
        }
    }
    v13 = *(uint32_u *)&local_268[16];
    if (__builtin_expect(!!(v13 <= 0), 1)) {
        return;
    }
    v14 = *(ptr_u *)&g_14ab56e30;
    *(uint128_t *)local_248 = 0;
    *(uint32_u *)&local_248[16] = v13;
    memcpy(local_248, local_268, (int64_t)v13 << 2);
    v15 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1451a3890(v15) != 0), 0)) {
        v16 = (struct s_141a31880_41 *)sub_1450da490(v15);
        v17 = (void *)v16 + 2812;
        if ((void *)v17 == local_248) {
            return;
        }
        v18 = *(uint32_u *)&local_248[16];
        v16->f0xb0c_32 = v18;
        if (v18 != 0) {
            v19 = (int64_t)v18 << 2;
            v20 = 0;
            for (;;) {
                *(uint32_u *)(v17 + v20) = *(uint32_u *)(local_298 + v20 + 80);
                v20 = v20 + 4;
                if (v19 == v20) break;
            }
        }
    } else {
        v21 = (struct s_141a31880_40 *)sub_140651480(v14, a1, 33, 0, 1, 5);
        if (v21 == NULL) {
            return;
        }
        v22 = *(uint32_u *)&local_248[16];
        *(uint128_t *)local_218 = 0;
        *(uint32_u *)&local_218[16] = v22;
        if (v22 != 0) {
            memcpy(local_218, local_248, (int64_t)v22 << 2);
        }
        *(ptr_u *)&local_218[24] = a1;
        v23 = v21->f0x70_64;
        v24 = (void *)(((uint64_t)v21 + 31) & 0xfffffffffffffff0);
        if (v23 != 0) {
            ((fn_t)v23)(v24);
        }
        if (v24 != NULL) {
            *(uint128_t *)v24 = 0;
            v25 = *(uint32_u *)&local_218[16];
            *(uint32_u *)(v24 + 16) = v25;
            if (v25 != 0) {
                v26 = (int64_t)v25 << 2;
                v27 = 0;
                do {
                    *(uint32_u *)(v24 + v27) = *(uint32_u *)(local_298 + v27 + 128);
                    v27 = v27 + 4;
                } while (v26 != v27);
            }
            *(ptr_u *)(v24 + 24) = a1;
        }
        v21->f0x60_64 = (uint64_t)sub_1440b9af0;
        v21->f0x68_64 = (uint64_t)sub_1440b9b50;
        v21->f0x70_64 = (uint64_t)sub_140004380;
    }
    return;
}

int8_t sub_141a31c30(struct s_141a31c30_0 *a1)
{
    struct s_141a31c30_32 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141a31c30_32 *)a1->f0x10_64;
    v2 = v1->f0x350_32;
    if ((int16_t)v2 > -1 && ((uint32_t)v1->f0x34c_16 & 0x208) == 0 && (v1->f0x35b_8 & 0x10) == 0) {
        return !((v2 >> 24) & 1);
    }
    return 0;
}

void sub_141a31c70(struct s_141a31c70_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (int64_t)v1 << 2;
        v3 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + v3) == a2) {
                return;
            }
            v3 = v3 + 4;
        } while (v2 != v3);
        if (v1 == 4) {
            return;
        }
    }
    a1->f0x10_32 = v1 + 1;
    *(uint32_u *)((void *)a1 + ((int64_t)v1 << 2)) = a2;
    return;
}
