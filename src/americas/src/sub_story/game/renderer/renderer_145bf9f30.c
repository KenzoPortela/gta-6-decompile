#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_1411bdf50.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/system/system_144ec64f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f930.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fa80.h"

void sub_145bf9f30(struct class_146202ec0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v3, v8;
    uint64_t v2, v4, v5, v9, v10, v12, v15, v16, v18, v21;
    int8_t v6, v7;
    float v11, v13, v14;
    void *v17;
    v256_t v19, v20;
    struct class_146202ec0 *v22;
    uint8_t local_1e8[352];
    uint8_t local_84[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    *(ptr_u *)&local_1e8[336] = a1;
    sub_144ec64f0(local_1e8);
    sub_141add060(local_1e8, 6);
    sub_141420f10(local_1e8, 32, 1);
    v1 = *(uint32_u *)&local_1e8[312];
    if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
        v2 = (v1 << 3) & 0x1fe0;
    } else {
        v2 = sub_140f83f70(local_1e8, 32);
    }
    v3 = *(uint32_u *)local_1e8;
    v4 = ((uint64_t)((uint32_t)v2 + v3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_1e8 - v4;
    if (v3 != 0) {
        sub_140b69280(local_1e8, v5);
    }
    v6 = *(uint8_t *)&local_1e8[208];
    v7 = *(uint8_t *)&local_1e8[260];
    v8 = (rbx & 0xffffffffffffff00) | v7;
    *(uint64_u *)&local_1e8[344] = v5;
    *(uint64_u *)&local_1e8[320] = (uint64_t)v6 * 3;
    v9 = (uint32_t)v6 << 1;
    *(uint64_u *)&local_1e8[328] = (uint64_t)v6 << 2;
    v10 = 0;
    v11 = 0.0f;
    v12 = v5 + v3;
    do {
        v13 = (float)(int32_t)v10;
        *(uint32_u *)local_84 = 0xbf800000;
        *(float_u *)&local_84[4] = v11;
        *(float_u *)&local_84[8] = v13;
        if (v7 == 0) {
            v11 = v11 + 0.125f;
        } else {
            sub_1411bdf50(local_84, v12, v8, 0);
            *(uint32_u *)local_84 = 0x3f800000;
            *(float_u *)&local_84[4] = v11;
            *(float_u *)&local_84[8] = v13;
            sub_1411bdf50(local_84, v12 + v6, v8, 0);
            v14 = v11 + 0.125f;
            v11 = v14;
            *(uint32_u *)local_84 = 0x3f800000;
            *(float_u *)&local_84[4] = v14;
            *(float_u *)&local_84[8] = v13;
            sub_1411bdf50(local_84, v12 + v9, v8, 0);
            v15 = *(uint64_u *)&local_1e8[320];
            *(uint32_u *)local_84 = 0xbf800000;
            *(float_u *)&local_84[4] = v14;
            *(float_u *)&local_84[8] = v13;
            sub_1411bdf50(local_84, v12 + v15, v8, 0);
        }
        v10 = v10 + 1;
        v12 = v12 + *(uint64_u *)&local_1e8[328];
    } while (v10 != 8);
    v16 = v5 - 32;
    v17 = (void *)sub_14582fa80(32, local_1e8, *(uint64_u *)&local_1e8[344]);
    __chkstk();
    v18 = v5 - 96;
    v19 = *(v256_t *)&g_14615fb80;
    v20 = *(v256_t *)&g_14615fba0;
    *(v256_u *)v18 = *(v256_t *)&g_14615fb60;
    *(v256_u *)(v5 - 64) = v19;
    *(v256_u *)v16 = v20;
    v21 = sub_14582f930(48, v18);
    v22 = *(ptr_u *)&local_1e8[336];
    sub_145bfa210(v22, v17);
    v22->f0x10_64 = v21;
    return;
}

void sub_145bfa210(struct class_146202ec0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != a2) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x8_64 = (uint64_t)a2;
    }
    return;
}
