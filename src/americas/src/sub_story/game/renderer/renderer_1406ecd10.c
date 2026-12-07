#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_1406ecd10(struct s_1406ecd10_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    float v5;
    struct s_1406ecd10_32 *v6;
    uint64_t v7, v8;
    uint128_t local_38;

    sub_144e409c0(sub_144db7a10(*(uint32_u *)(a1->f0x1160_64 + 156)), &local_38);
    v1 = a1->f0x1190_64;
    if (__builtin_expect(!!((v1 >> 29) & 1), 0)) {
        v2 = local_38;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) >= 100.0f)) {
            a1->f0x12e0_32 = 0;
        } else if (!(a1->f0xbd4_f32 >= 150.0f)) {
            a1->f0x12e0_32 = 0;
        } else if (a1->f0x12e0_32 == 0) {
            a1->f0x12e0_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        a1->f0x12e0_32 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406ece50(a1) == 0), 1)) {
        return;
    }
    if ((v1 >> 29) & 1) {
        v5 = 0.82f;
    } else {
        v5 = 0.0f;
    }
    if (!((v1 >> 14) & 1)) {
        v5 = 0.01f;
    }
    v6 = (struct s_1406ecd10_32 *)a1->f0x1160_64;
    if ((uint8_t)sub_14506c670(v6->f0x20_64, v6->f0x9c_32) != 0) {
        v5 = v5 * 0.25f;
    }
    v7 = *(uint64_u *)&g_14ab4e7c0;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v8;
    if (v5 > (float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f) {
        sub_1424f7270(a1, 0); return;
    }
    return;
}

uint64_t sub_1406ece50(struct s_1406ece50_0 *a1)
{
    uint32_t v1, v2, v3, v4, v6;
    uint8_t v5;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x12e0_32;
    if (__builtin_expect(!!(a1->f0xbd8_f32 >= 150.0f), 0)) {
        v4 = a1->f0x1190_64;
        v3 = v1 - a1->f0x12dc_32;
        v5 = (v3 > 0x3a98) & ((uint8_t)v4 >> 2);
    } else {
        v4 = a1->f0x1190_64;
        v5 = 0;
    }
    v6 = (v4 >> 14) & 1;
    return ((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (((v1 - v2 > 0x2710) & (v2 != 0)) | v5));
}
