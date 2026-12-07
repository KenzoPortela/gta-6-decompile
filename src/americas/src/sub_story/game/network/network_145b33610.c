#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b33610.h"
#include "americas/src/sub_story/game/audio/audio_140be9480.h"
#include "americas/src/sub_story/game/network/network_141d61500.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/streaming/streaming_1457230b0.h"

void sub_145b33610(struct class_146398560 *a1)
{
    uint32_t v1, v5;
    float v2;
    uint8_t v3;
    uint64_t v4, v8, v9, v10;
    uint128_t v6, v7;
    uint128_t local_c8;
    uint8_t local_b0[15];
    uint8_t local_a1[33];
    uint8_t local_80[15];
    uint8_t local_71[33];
    uint8_t local_50[15];
    uint8_t local_41[57];

    v1 = a1->f0x284_32;
    if (v1 == 0) {
        v2 = a1->f0x27c_f32 + 1.0f;
    } else {
        v2 = *(float_u *)&g_149e446c8;
    }
    v3 = a1->f0x250_8;
    v4 = (uint32_t)v3 ^ 1;
    if (v3 != 0) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)&g_149e446b0;
    }
    v6 = *(uint32_u *)(v1 == 2 ? (uint64_t)&g_149e446d8 : (uint64_t)&g_149e446b8);
    v7 = *(uint32_u *)(g_149e44698 + (v1 != 2 ? (v4 << 3) + 20 : 72));
    *(uint128_u *)&local_71[9] = 0;
    *(uint128_u *)&local_41[33] = 0;
    *(uint64_u *)&local_71[25] = 0;
    *(uint64_u *)&local_a1[25] = 0;
    *(uint64_u *)&local_41[49] = 0;
    *(uint128_u *)&local_a1[9] = 0;
    local_c8 = *(uint128_t *)((void *)a1 + 528);
    sub_1457230b0((void *)a1 + 552, &local_c8, v7, v6, v2, v5, local_50, local_b0, local_80);
    v8 = *(uint64_u *)&local_41[49];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_41 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_a1[25];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_a1 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_71[25];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_71 & 0xfffffffffffffff0);
    }
    return;
}
