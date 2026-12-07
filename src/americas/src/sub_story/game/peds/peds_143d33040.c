#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d33040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_14389e070.h"
#include "americas/src/sub_story/game/scene/scene_143d334e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_14598b650.h"

void sub_143d33040(struct s_143d33040_0 *a1, uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)(*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) - 5) > 1), 1)) {
        a1->f0x278_64 = 0;
    } else {
        v1 = a1->f0x278_32;
        if (v1 == (uint32_t)a2) {
            return;
        }
        if ((uint32_t)a2 == 3) {
            sub_143d330c0(a1); return;
        }
        if (v1 == 3) {
            sub_143d33380(a1);
            a2 = (uint32_t)a2;
        }
        a1->f0x278_32 = a2;
        a1->f0x27c_32 = *(uint32_u *)&g_14abbef40;
        if ((uint32_t)a2 == 4) {
            sub_143d333e0(a1); return;
        }
    }
    return;
}

void sub_143d330c0(struct s_143d330c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v16;
    float v5, v8, v11, v15;
    void *v9;
    uint64_t local_20;

    a1->f0x278_32 = 3;
    a1->f0x27c_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    a1->f0x294_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 3.051851e-5f, 0.5f);
    v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 2.1362956e-5f, 0.3f);
    if (((uint32_t)v3 & 0x7fff) >= 0x3fff) {
        v5 = as_f32(as_u32(v5) ^ 0x80000000);
    }
    a1->f0x290_f32 = v5;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), 1.5259255e-5f, 0.5f);
    if (((uint32_t)v6 & 0x7fff) >= 0x3fff) {
        v8 = as_f32(as_u32(v8) ^ 0x80000000);
    }
    a1->f0x298_f32 = v8;
    a1->f0x29c_32 = 0;
    v9 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v9 + 250) - 5) <= 1) {
        if ((uint8_t)sub_1402cde80(*(uint32_u *)(v9 + 156)) != 0) {
            v10 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            v7 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            v11 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), 3.051851e-5f, 1.0f);
            if (((uint32_t)v10 & 0x7fff) >= 0x3fff) {
                v11 = as_f32(as_u32(v11) ^ 0x80000000);
            }
            a1->f0x294_f32 = v11;
            a1->f0x29c_32 = 0xbe800000;
        }
    }
    *(uint128_t *)&a1->f0x280_32 = 0;
    v12 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    a1->f0x280_f32 = (float)(int32_t)((uint32_t)v12 & 0x7fff) * 0.00045777764f;
    v15 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), 0.0012207404f, 5.0f);
    if (((uint32_t)v13 & 0x7fff) >= 0x3fff) {
        v15 = as_f32(as_u32(v15) ^ 0x80000000);
    }
    a1->f0x284_f32 = v15;
    v16 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)&g_146df5b88 = v16;
    a1->f0x2a0_f32 = (float)(int32_t)((uint32_t)v16 & 0x7fff) * 3.051851e-6f;
    local_20 = 0x3f80000000000000;
    sub_14598b650(v9, &local_20);
    return;
}

void sub_143d33380(struct s_143d33380_0 *a1)
{
    uint32_t v1, v2, v4;
    struct s_143d33380_32 *v3;
    int32_t v5;

    v1 = a1->f0x278_32;
    v2 = v1 != 3 ? v1 : 0;
    a1->f0x278_32 = v2;
    v3 = (struct s_143d33380_32 *)((void * (*)(FD_ANYARGS))sub_144ebbf10)(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), (uint8_t)v2);
    if (v3 != NULL) {
        if ((int32_t)v3->f0x2c4_32 >= 1) {
            v4 = 0;
            do {
                sub_143d334e0(v3, v4, 0);
                v5 = v4 + 1;
                v4 = v5;
            } while ((int32_t)v4 < (int32_t)v3->f0x2c4_32);
        }
    }
    return;
}

void sub_143d333e0(struct s_143d333e0_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6;
    float v4, v7;

    a1->f0x2ae_8 = 1;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v4 = f32_fma(2.1362956e-5f, (float)(int32_t)((uint32_t)v3 & 0x7fff), 0.8f);
    if (((uint32_t)v2 & 0x7fff) >= 0x3fff) {
        v4 = as_f32(as_u32(v4) ^ 0x80000000);
    }
    a1->f0x2b0_f32 = v4;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), 2.1362956e-5f, 0.8f);
    if (((uint32_t)v5 & 0x7fff) >= 0x3fff) {
        v7 = as_f32(as_u32(v7) ^ 0x80000000);
    }
    a1->f0x2b8_f32 = v7;
    a1->f0x2b4_32 = 0;
    a1->f0x2bc_32 = 0xbf000000;
    ((void (*)(FD_ANYARGS))sub_14389e070)(a1->f0x8_64 & 0xfffffffffffffff0, 255); return;
}
