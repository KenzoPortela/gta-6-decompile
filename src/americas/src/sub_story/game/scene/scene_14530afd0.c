#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530afd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_14190e890.h"
#include "americas/src/sub_story/game/network/network_142085f50.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/scene/scene_14530b390.h"

int8_t sub_14530afd0(struct s_14530afd0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x200_32;
    if (v1 != 28) {
        v2 = v1;
    } else {
        v2 = sub_14530b000(a1);
        a1->f0x200_32 = v2;
    }
    return (int32_t)v2 > 21;
}

int32_t sub_14530b000(struct s_14530b000_0 *a1)
{
    uint64_t v1;
    struct s_14530b000_32 *v2;
    struct s_14530b000_34 *v3;
    uint8_t v4;
    struct s_14530b000_38 *v5;
    struct s_14530b000_35 *v6;
    int32_t v7;
    uint32_t v8;
    struct s_14530b000_37 *v9;
    uint128_t local_28;

    v1 = sub_14530b390(a1->f0x20_64);
    if ((uint32_t)v1 < 22) {
        return v1;
    }
    v2 = (struct s_14530b000_32 *)a1->f0x20_64;
    v3 = *(ptr_u *)(v2->f0x50_64 + 344);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = v3->f0x12_8;
        if (__builtin_expect(!!(v4 != 0 || (v3->f0x13_8 & 1) != 0), 0)) {
            return (uint64_t)((uint32_t)v4 | 2);
        }
        if ((uint8_t)sub_1450903f0(v2->f0xcc_32) != 0) {
            return 22;
        }
        if ((uint8_t)sub_14058c770(v3->f0x1c_32) != 0) {
            v5 = (struct s_14530b000_38 *)v2->f0x40_64;
            if (v5 == NULL) {
                return 5;
            }
            if (__builtin_expect(!!((v5->f0x104_8 & 2) == 0), 0)) {
                return 5;
            }
        }
    } else if ((uint8_t)sub_1450903f0(v2->f0xcc_32) != 0) {
        return 22;
    }
    if (*(uint32_u *)&g_1492db2c0 != 0 || *(uint32_u *)&g_1492db2c4 != 0 || *(uint64_u *)&g_1492db330 != 0 || *(uint32_u *)&g_1492db2fc != 0 || *(uint64_u *)&g_1492db300 != 0 || *(uint64_u *)&g_1492db318 != 0 || *(uint32_u *)&g_1492db30c != 0 || *(uint32_u *)&g_1492db324 != 0) {
        if ((uint8_t)sub_145246990(&g_1492db2c0, (void *)a1 + 64) != 0) {
            return 10;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_149276360 != 0 || *(uint32_u *)&g_149276364 != 0 || *(uint64_u *)&g_1492763d0 != 0 || *(uint32_u *)&g_14927639c != 0 || *(uint64_u *)&g_1492763a0 != 0 || *(uint64_u *)&g_1492763b8 != 0 || *(uint32_u *)&g_1492763ac != 0 || *(uint32_u *)&g_1492763c4 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145246990(&g_149276360, (void *)a1 + 64) != 0), 0)) {
            return 11;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1492db338 != 0 || *(uint32_u *)&g_1492db33c != 0 || *(uint64_u *)&g_1492db3a8 != 0 || *(uint32_u *)&g_1492db374 != 0 || *(uint64_u *)&g_1492db378 != 0 || *(uint64_u *)&g_1492db390 != 0 || *(uint32_u *)&g_1492db384 != 0 || *(uint32_u *)&g_1492db39c != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145246990(&g_1492db338, (void *)a1 + 64) != 0), 0)) {
            return 12;
        }
    }
    v6 = (struct s_14530b000_35 *)sub_14530b310(a1->f0x30_32);
    if (v6 != NULL) {
        if (__builtin_expect(!!((uint32_t)sub_14530b360(v6->f0xd38_32) != 0), 0)) {
            return 14;
        }
    }
    v7 = a1->f0xf0_32;
    if (((v7 == 7) | (v7 < 3)) == 0) {
        v8 = a1->f0xe4_32;
        local_28 = *(uint128_t *)((void *)a1 + 208);
        if (__builtin_expect(!!((uint8_t)sub_14058c700(&local_28, v8) != 0), 0)) {
            return 20;
        }
    }
    v9 = *(ptr_u *)(a1->f0x28_64 + 208);
    if (v9 != NULL && *(uint8_t *)(v9->f0x10_64 + 30) == 1) {
        if (sub_1407dddb0(v9->f0x48_64) == 0) {
            v1 = 21;
        } else {
            v1 = 22 - (uint32_t)(uint8_t)sub_14058c7c0(v9);
        }
    } else {
        v1 = 22;
    }
    return v1;
}

uint64_t sub_14530b310(uint32_t a1)
{
    struct s_14530b310_32 *v1;

    v1 = (struct s_14530b310_32 *)sub_14530b340(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450f80c0(v1->f0x264_32);
}

uint64_t sub_14530b340(uint32_t a1)
{
    if (__builtin_expect(!!((~a1 & 0x3fffff) != 0), 0)) {
        return sub_144e929d0(a1);
    }
    return 0;
}

int32_t sub_14530b360(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if ((uint8_t)sub_144f982f0(a1) != 0) {
            return sub_1401a7910(a1);
        }
    }
    return 0;
}
