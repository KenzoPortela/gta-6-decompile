#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14200a540.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_1411bdf50.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/system/system_144ec64f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f930.h"
#include "americas/src/sub_story/game/renderer/renderer_14582fa80.h"

void sub_14200a540(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v7, v16, v18, v32;
    uint64_t v2, v4, v5, v8, v9, v15, v17, v19, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31;
    uint8_t v6;
    int32_t v10, v12;
    uint16_t v11;
    float v13, v14, v20, v23;
    uint8_t local_8c8[128];
    uint8_t local_848[1608];
    uint8_t local_200[332];
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    sub_144ec64f0(local_200);
    sub_141add060(local_200, 6);
    sub_141420f10(local_200, 864, 1);
    v1 = *(uint32_u *)&local_200[312];
    if (((uint8_t)v1 & 1) == 0) {
        v2 = ((v1 >> 2) & 0xff) * 864;
    } else {
        v2 = sub_140f83f70(local_200, 864);
    }
    v3 = *(uint32_u *)local_200;
    v4 = ((uint64_t)((uint32_t)v2 + v3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_8c8 - v4;
    v6 = *(uint8_t *)&local_200[260];
    v7 = (rbx & 0xffffffffffffff00) | v6;
    v8 = *(uint8_t *)&local_200[208];
    *(uint64_u *)&local_200[320] = v5;
    v9 = v5 + v3;
    v10 = 0;
    v11 = 0;
    do {
        v12 = v10 + 1;
        *(uint32_u *)&local_200[328] = v12;
        v13 = f32_fma(0.16666667f, (float)v10, -1.0f);
        v14 = f32_fma(0.16666667f, (float)v12, -1.0f);
        v15 = 1;
        v16 = 0xffffffb8;
        do {
            *(float_u *)local_b4 = v13;
            *(uint32_u *)&local_b4[4] = 0;
            v17 = v11 + (uint64_t)v16;
            v18 = v17 + 72;
            v19 = (uint16_t)v18;
            *(uint16_u *)(local_848 + (v19 << 1) - 128) = v18;
            v20 = f32_fma(0.16666667f, (float)(int32_t)(v15 - 1), -1.0f);
            *(float_u *)&local_b4[8] = v20;
            if (v6 == 0) {
                v21 = 0;
            } else {
                sub_1411bdf50(local_b4, v8 * v19 + v9, v7, 0);
                v21 = v7;
            }
            *(float_u *)local_b4 = v13;
            *(uint32_u *)&local_b4[4] = 0;
            v22 = (uint16_t)(v17 + 73);
            *(uint16_u *)(local_848 + (v22 << 1) - 128) = v18 + 1;
            v23 = f32_fma(0.16666667f, (float)(int32_t)v15, -1.0f);
            *(float_u *)&local_b4[8] = v23;
            if ((uint8_t)v21 == 0) {
                v24 = 0;
            } else {
                sub_1411bdf50(local_b4, v22 * v8 + v9, v21, 0);
                v24 = v7;
            }
            *(float_u *)local_b4 = v14;
            *(uint32_u *)&local_b4[4] = 0;
            *(float_u *)&local_b4[8] = v20;
            v25 = (uint16_t)(v17 + 74);
            *(uint16_u *)(local_848 + (v25 << 1) - 128) = v18 + 2;
            if ((uint8_t)v24 == 0) {
                v26 = 0;
            } else {
                sub_1411bdf50(local_b4, v25 * v8 + v9, v24, 0);
                v26 = v7;
            }
            *(float_u *)local_b4 = v13;
            *(uint32_u *)&local_b4[4] = 0;
            *(float_u *)&local_b4[8] = v23;
            v27 = (uint16_t)(v17 + 75);
            *(uint16_u *)(local_848 + (v27 << 1) - 128) = v18 + 3;
            if ((uint8_t)v26 == 0) {
                v28 = 0;
            } else {
                sub_1411bdf50(local_b4, v27 * v8 + v9, v26, 0);
                v28 = v7;
            }
            *(float_u *)local_b4 = v14;
            *(uint32_u *)&local_b4[4] = 0;
            *(float_u *)&local_b4[8] = v23;
            v29 = (uint16_t)(v17 + 76);
            *(uint16_u *)(local_848 + (v29 << 1) - 128) = v18 + 4;
            if ((uint8_t)v28 == 0) {
                v30 = 0;
            } else {
                sub_1411bdf50(local_b4, v29 * v8 + v9, v28, 0);
                v30 = v7;
            }
            *(float_u *)local_b4 = v14;
            *(uint32_u *)&local_b4[4] = 0;
            *(float_u *)&local_b4[8] = v20;
            v31 = (uint16_t)(v17 + 77);
            *(uint16_u *)(local_848 + (v31 << 1) - 128) = v18 + 5;
            if ((uint8_t)v30 != 0) {
                sub_1411bdf50(local_b4, v31 * v8 + v9, v30, 0);
            }
            v15 = (uint32_t)v15 + 1;
            v16 = v16 + 6;
        } while (v16 != 0);
        v32 = *(uint32_u *)&local_200[328];
        v10 = v32;
        v11 = v17 + 78;
    } while (v10 != 12);
    *(uint64_u *)&g_14840dc40 = sub_14582fa80(864, local_200, *(uint64_u *)&local_200[320]);
    *(uint64_u *)&g_14840dc48 = sub_14582f930(864, local_8c8);
    return;
}
