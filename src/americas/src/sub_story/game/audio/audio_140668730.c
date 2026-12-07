#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140668730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

void sub_140668730(void)
{
    uint32_t v1, v2;
    uint8_t v3, v4;
    float v5;

    v1 = *(uint32_u *)&g_14abbef44;
    if (*(uint32_u *)&g_14a9515a8 != v1) {
        *(uint32_u *)&g_14a9515a8 = v1;
        if (__builtin_expect(!!((uint8_t)sub_1406687c0() != 0), 0)) {
            *(uint8_t *)&g_14a9515b0 = 1;
            v2 = *(uint32_u *)&g_147ed5f70;
            v3 = *(uint8_t *)&g_14a951649;
            *(uint8_t *)&g_14a9515b1 = v3;
            v4 = v3 ^ 1;
            *(uint8_t *)&g_14a9515b2 = v4;
            *(uint8_t *)&g_14a951649 = v4;
            v5 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v2) * 0.001f;
            *(uint32_u *)&g_147ed5f70 = *(uint32_u *)&g_14abbef40;
            *(float_u *)&g_14a9515ac = v5;
        } else {
            *(uint16_u *)&g_14a9515b0 = 0;
            *(uint8_t *)&g_14a9515b2 = 0;
        }
    }
    return;
}

int32_t sub_1406687c0(void)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1406687c0_32 *v3;
    struct s_1406687c0_33 *v4;

    v1 = sub_140668820();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint32_t)sub_144dc06c0(*(uint32_u *)&g_147ed5f70) > 499) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 != NULL) {
        v4 = (struct s_1406687c0_33 *)sub_144f68b80(v3->f0x9c_32);
        if (v4 != NULL) {
            return (rsi & 0xffffffffffffff00) | (v4->f0x11_8 & 1);
        }
    }
    return 0;
}

uint64_t sub_140668820(void)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint32_u *)&g_14a1e886c;
    v2 = v_subsatu8x16(v1, 0) | v_subsatu8x16(0, v1);
    v3 = v_add16x8(v2 & u128(0xff00ff00ff00ff, 0xff00ff00ff00ff), v_lshr16x8(v2, 8));
    v4 = v_add32x4(v3 & u128(0xffff0000ffff, 0xffff0000ffff), v_lshr32x4(v3, 16));
    v5 = v_add64x2(v4 & u128(0xffffffff, 0xffffffff), v_lshr64x2(v4, 32));
    return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v5 + *(uint8_t *)&g_14a1e8870);
}
