#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b41f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140b41f40(struct s_140b41f40_0 *a1)
{
    uint32_t v1, v3;
    struct s_140b41f40_32 *v2;
    struct s_140b41f40_33 *v4;
    uint64_t v5, v6;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140b41f40_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_140b41f40_33 *)v2->f0x1080_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v5 = sub_145158560(v1, 3, 0);
            if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                return (v5 & 0xffffffffffffff00) | ((v4->f0x1b_8 & 4) >> 2);
            }
            v3 = a1->f0x9c_32;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140b41fd0(v3) != 0), 0)) {
        return 0;
    }
    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, local_28);
    v6 = sub_140b42020(local_28);
    return v6;
}

int32_t sub_140b41fd0(uint32_t a1)
{
    struct s_140b41fd0_32 *v1;
    struct s_140b41fd0_34 *v2;
    struct s_140b41fd0_33 *v3;

    v1 = (struct s_140b41fd0_32 *)sub_144efb270(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_140b41fd0_34 *)sub_144fe0500(a1);
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            return 0;
        }
        v3 = (struct s_140b41fd0_33 *)sub_140083360(v2->f0x20_32);
    } else {
        v3 = (struct s_140b41fd0_33 *)sub_144efb2c0(v1->f0x13c_32);
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return sub_140083270(v3->f0x18c_32);
    }
    return 0;
}

int32_t sub_140b42020(void *a1)
{
    uint64_t v1, v4, v5, v9;
    uint16_t v2;
    void *v3;
    struct s_140b42020_34 *v6;
    struct s_140b42020_35 *v7;
    uint32_t v8;
    uint8_t local_260[20];
    uint8_t local_248[104];

    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab77208;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[72] = 64;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_260[8] = 0;
    *(uint32_u *)&local_260[16] = 0;
    *(ptr_u *)local_260 = (void *)&g_1466630b0;
    *(uint64_u *)&local_248[96] = v1;
    sub_145024b40(local_248, local_260);
    v2 = *(uint16_u *)&local_260[16];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(ptr_u *)&local_260[8];
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            v7 = (struct s_140b42020_35 *)sub_144f93d60(v6->f0x24_32, v6->f0x28_64, 102);
            if (v7 != NULL && (v7->f0x80_8 & 1) != 0) {
                v8 = 1;
                break;
            }
            v5 = v5 + 8;
            if (__builtin_expect(!!(v4 == v5), 1)) {
                v8 = 0;
                break;
            }
        }
    } else {
        v8 = 0;
    }
    if (*(uint16_u *)&local_260[18] != 0) {
        v9 = *(uint64_u *)&local_260[8];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    return v8;
}
