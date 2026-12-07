#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450652c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_1450652c0(void)
{
    struct s_1450652c0_32 *v1;
    uint16_t v2;
    int32_t v3, v8, v13, v14, v15, v17, v19;
    uint32_t v4, v6, v18;
    void *v5;
    uint64_t v7, v10, v11;
    uint8_t v9;
    struct s_1450652c0_33 *v12;
    struct s_145065430_0 *v16;
    uint8_t local_48[48];

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1492d8270;
    v2 = v1->f0x8_16;
    *(uint32_u *)&local_48[44] = 0;
    v3 = v1->f0x34_32;
    if (v3 >= v2) {
        v1->f0x34_32 = 0;
        v4 = 0;
    } else {
        v4 = v3;
    }
    v5 = (void *)v1->f0x0_64;
    v6 = v4;
    v7 = 0;
    do {
        if (*(int32_u *)(v5 + (uint64_t)v6 * 3392 + 28) > 0) {
            *(uint32_u *)&local_48[44] = v7 + 1;
            *(uint32_u *)(local_48 + ((int64_t)(int32_t)v7 << 2) + 36) = v6;
            v7 = *(uint32_u *)&local_48[44];
        }
        v8 = (int32_t)(v6 + 1) % v2;
        v1->f0x34_32 = v8;
        if ((uint32_t)v8 == v4) {
            v9 = 0;
        } else {
            v9 = (int32_t)v7 < 2;
        }
        v6 = v8;
    } while (v9 != 0);
    v10 = (uint64_t)(v2 + (uint32_t)(v2 == 0)) * 3392;
    v11 = 0;
    do {
        sub_145065450(*(uint64_u *)*(uint64_u *)&g_1492d8270 + v11);
        v11 = v11 + 3392;
    } while (v10 != v11);
    v12 = *(ptr_u *)&g_1492d8270;
    v13 = (uint64_t)v2 - 1;
    v14 = v12->f0x38_32;
    v15 = v14 < v13 ? v14 : v13;
    v12->f0x38_32 = v15;
    if (v14 < 0) {
        (void)(atomic_xchg32((uint64_t)&v12->f0x3c_32, 0));
        return;
    }
    v16 = (struct s_145065430_0 *)((uint64_t)(uint32_t)v15 * 3392 + v12->f0x0_64);
    for (;;) {
        if ((uint8_t)sub_145065430(v16) != 0) break;
        v17 = v12->f0x38_32;
        if (v17 >= v13) break;
        v18 = v17 + 1;
        v12->f0x38_32 = v18;
        v16 = (struct s_145065430_0 *)((uint64_t)v18 * 3392 + *(uint64_u *)*(uint64_u *)&g_1492d8270);
    }
    v19 = v12->f0x38_32 + 1;
    v12->f0x38_32 = v19 < v2 ? v19 : 0;
    v12 = *(ptr_u *)&g_1492d8270;
    (void)(atomic_xchg32((uint64_t)&v12->f0x3c_32, 0));
    return;
}

int8_t sub_145065430(struct s_145065430_0 *a1)
{
    bool v1;

    v1 = (int32_t)a1->f0x1c_32 > 0;
    if (v1) {
        sub_1401a0eb0(a1);
    }
    return v1;
}

void sub_145065450(struct s_145065450_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    sub_1450654c0(a1);
    v1 = a1->f0x1c_32;
    if (v1 > 0) {
        v2 = 0;
        for (;;) {
            sub_1401a0a40(*(uint64_u *)((void *)a1 + (v2 << 3) + 32));
            v2 = v2 + 1;
            if ((uint64_t)v1 == v2) break;
        }
    }
    if (a1->f0xd20_32 != 0) {
        v3 = (void *)a1 + 288;
        sub_1406b8f00(v3);
        sub_1406b8eb0(v3); return;
    }
    return;
}

void sub_1450654c0(struct s_1450654c0_0 *a1)
{
    int32_t v1;
    int64_t v2, v4;
    struct s_1450654c0_32 *v3;
    struct s_1450654c0_33 *v5;
    uint32_t v6, v7, v8, v10, v12, v15, v16;
    uint64_t v9, v11, v13;
    bool v14;

    v1 = a1->f0x1c_32;
    if (v1 <= 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 24);
        v4 = v2 - 1;
        if (v3->f0x18_16 == 0) {
            sub_1401a1250(v3);
            v5 = *(ptr_u *)&g_1492d8318;
            v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
            v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
            v8 = (v7 & 0x7f000000) != 0 ? v7 : (v6 & 0xffffff) | 0x1000000;
            v9 = v5->f0x20_64;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v11 = v8 & 0xffffff;
            v12 = v8 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0xffffff) | v12;
                v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
                v14 = v9 == v13;
                if (v9 != v13) {
                    v9 = v14 ? v9 : v13;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v3);
            }
            v15 = a1->f0x1c_32;
            v16 = v15 - 1;
            if ((uint64_t)v2 != v15) {
                *(uint64_u *)((void *)a1 + (v4 << 3) + 32) = *(uint64_u *)((void *)a1 + ((uint64_t)v16 << 3) + 32);
            }
            a1->f0x1c_32 = v16;
        }
        if (v2 < 2) break;
        v2 = v4;
    }
    return;
}
