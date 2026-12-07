#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144058ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14011e320.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6f350.h"

void sub_144058ce0(void)
{
    struct s_144058ce0_32 *v1;
    uint32_t v2, v4, v9;
    uint64_t v3, v7;
    struct s_144058ce0_33 *v5;
    void *v6;
    struct s_144058ce0_34 *v8;
    struct s_144058ce0_35 *v10;
    int32_t v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000023c;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 572) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b6f350(v5);
    }
    if (*(uint16_u *)&g_1499a3ed0 == 0) {
        return;
    }
    v8 = (struct s_144058ce0_34 *)&g_1499a3ec0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v8->f0x8_64 + ((uint64_t)v9 << 4) + 8);
        if (v10 != NULL) {
            v10->f0x24_64 = v_fmul32x4((uint128_t)v10->f0x24_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        }
        v11 = v9 + 1;
        if (v11 < v8->f0x10_16) {
            v9 = v11;
        } else {
            v9 = 0;
            v8 = NULL;
        }
    } while (((v8 != NULL) | (v9 != 0)) != 0);
    return;
}

void sub_144058e10(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v9, v17, v19;
    uint16_t v2, v11;
    struct s_144058e10_32 *v4, *v6;
    uint64_t v5, v7, v13, v15;
    void *v8, *v16, *v18;
    struct s_144058e10_33 *v10;
    struct s_144058e10_34 *v12, *v14;

    *(uint32_u *)a1 = 0;
    v1 = a2 != 0 ? (a2 != 1 ? (uint32_t)0xe4df46d5 : 0x777ec6ef) : 0xd7c6badd;
    v2 = *(uint16_u *)&g_1499a3ea0;
    if (v2 == 0) {
        v3 = 0xe4df46d5;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = *(ptr_u *)&g_1499a3e98;
    v5 = v2;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 4);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v1 ? v7 : ~v7 + v5;
        v6 = (struct s_144058e10_32 *)(v9 < v1 ? (uint64_t)v8 + 16 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v2 << 4) || v6->f0x0_32 != v1) {
        v3 = 0xe4df46d5;
        *(uint32_u *)a1 = v3;
        return;
    }
    v10 = (struct s_144058e10_33 *)v6->f0x8_64;
    if (v10 == NULL) {
        v3 = 0xe4df46d5;
        *(uint32_u *)a1 = v3;
        return;
    }
    v11 = v10->f0x10_16;
    if (v11 == 0) {
        v3 = 0xe4df46d5;
        *(uint32_u *)a1 = v3;
        return;
    }
    v12 = (struct s_144058e10_34 *)v10->f0x8_64;
    v13 = v11;
    v14 = v12;
    do {
        v15 = v13 >> 1;
        v16 = (void *)v14 + (v15 << 4);
        v17 = *(uint32_u *)v16;
        v13 = v17 >= a3 ? v15 : ~v15 + v13;
        v14 = (struct s_144058e10_34 *)(v17 < a3 ? (uint64_t)v16 + 16 : (uint64_t)v14);
    } while ((int64_t)v13 > 0);
    if ((uint64_t)v14 != (uint64_t)v12 + ((uint32_t)v11 << 4) && v14->f0x0_32 == a3) {
        v18 = (void *)v14->f0x8_64;
        if (v18 != NULL) {
            v19 = *(uint32_u *)v18;
            if (v19 != 0) {
                v3 = v19;
                *(uint32_u *)a1 = v3;
                return;
            }
        }
    }
    v3 = 0xe4df46d5;
    *(uint32_u *)a1 = v3;
    return;
}
