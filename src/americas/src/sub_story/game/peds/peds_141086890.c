#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141086890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

void sub_141086890(struct s_141086890_0 *a1)
{
    struct s_1409e3b40_1 *v1;
    uint64_t v2, v3, v5, v6;
    struct s_1409e3b40_1 *v4;
    uint128_t v7;

    v1 = (struct s_1409e3b40_1 *)a1->f0x20_64;
    v2 = a1->f0x8_64;
    v3 = sub_1409e3b40(v2, v1);
    v4 = (struct s_1409e3b40_1 *)a1->f0x28_64;
    v5 = sub_1409e3b40(v2, v4);
    v6 = sub_1404f8660(v2 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)v3 != 0 || (uint8_t)v5 != 0 || (uint32_t)v6 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            if ((uint8_t)sub_141086990(a1) != 0) {
                sub_14099c3c0(v2, v1, 0.25f);
                sub_1409e3ee0(a1, 0.25f); return;
            }
        }
        if ((uint8_t)v5 != 0) {
            if ((uint8_t)sub_1410869f0(a1) != 0) {
                sub_14099c3c0(v2, v4, 0.25f);
                v7 = 0x3e800000;
                sub_141086a50(a1, v7); return;
            }
        }
        return;
    }
    v7 = 0;
    sub_141086a50(a1, v7); return;
}

int8_t sub_141086990(struct s_141086990_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    uint8_t v5;

    v1 = a1->f0x14_32;
    if (!(v1 == 1 || v1 == 6)) {
        v5 = a1->f0x48_f32 >= 1.5f;
    } else {
        v2 = a1->f0x30_32;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = v2;
        } else {
            v4 = f32_to_i64_trunc(a1->f0x34_f32 * 1000.0f);
            v3 = sub_144dc06c0(v2);
            if (__builtin_expect(!!((uint32_t)v3 < v4), 1)) {
                return 0;
            }
        }
        v5 = 1;
    }
    return v5;
}

int8_t sub_1410869f0(struct s_1410869f0_0 *a1)
{
    uint32_t v1, v3, v5;
    uint8_t v2;
    uint64_t v4;

    v1 = a1->f0x14_32;
    if (v1 != 1 && v1 != 6) {
        v2 = 1.5f > a1->f0x48_f32;
    } else {
        v3 = a1->f0x30_32;
        if (v3 == 0) {
            v4 = v3;
        } else {
            v5 = f32_to_i64_trunc(a1->f0x34_f32 * 1000.0f);
            v4 = sub_144dc06c0(v3);
            if ((uint32_t)v4 < v5) {
                return 0;
            }
        }
        v2 = 1;
    }
    return v2;
}

void sub_141086a50(struct s_141086a50_0 *a1, uint128_t a2)
{
    uint64_t v1, v3, v4;
    uint128_t v2;
    uint32_t v5;

    if (a1->f0x20_64 == 0) {
        return;
    }
    if ((uint8_t)sub_140265270(a1->f0x58_64) == 0) {
        return;
    }
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1408d8580)(a1->f0x20_64,   &v2);
    if ((uint8_t)v1 != 0) {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        sub_140b9d1d0(a1->f0x20_64, a2, insert128(v2, as_u32((float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f), 0, 32));
        a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
        v5 = a1->f0x14_32;
        if (v5 == 1 || v5 == 6) {
            a1->f0x34_32 = (uint32_t)sub_141086b00(a1->f0x8_64);
        }
    }
    return;
}

float sub_141086b00(uint64_t a1)
{
    struct s_141086b00_32 *v1;
    uint64_t v2, v3, v6;
    uint32_t v4;
    float v5;

    v1 = (struct s_141086b00_32 *)sub_141086ba0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = as_u32(f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 9.155553e-5f, 2.0f));
    } else {
        v6 = *(uint64_u *)&g_146df5b88;
        v5 = v1->f0x34_f32;
        v3 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        v4 = as_u32(f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (v1->f0x38_f32 - v5) * 3.051851e-5f, v5));
    }
    *(uint64_u *)&g_146df5b88 = v3;
    return as_f32(v4);
}

void *sub_141086ba0(uint64_t a1)
{
    struct s_141086ba0_32 *v1;
    struct s_141086ba0_33 *v2;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 32);
    if (v1 != NULL) {
        v2 = (struct s_141086ba0_33 *)sub_14004ce50(v1->f0x228_32);
        if (v2 != NULL) {
            return (void *)v2->f0x60_64;
        }
    }
    return NULL;
}
