#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e42aa0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"

int8_t sub_142e42aa0(struct s_142e42aa0_0 *a1, struct s_142e42aa0_1 *a2)
{
    uint64_t v1, v2, v3, v7, v9, v10;
    float v4, v5, v8;
    uint8_t v6;

    v1 = sub_14163c290(a1->f0x6c_32);
    if ((uint8_t)v1 != 0) {
        return 49;
    }
    v2 = sub_14163c290(a2->f0x6c_32);
    if ((uint8_t)v2 != 0) {
        return 48;
    }
    if (a1->f0x110_8 != 0) {
        return 22;
    }
    v3 = sub_14163c2b0(a1, *(uint32_u *)&g_147c73e54);
    if ((uint8_t)v3 != 0) {
        return 44;
    }
    v4 = a2->f0x50_f32;
    if (f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > *(float_u *)&g_147c73e78) {
        return 24;
    }
    v5 = a1->f0x118_f32;
    v6 = 28;
    if (v5 > *(float_u *)&g_147c73e74) {
        return v6;
    }
    if (7.0f > v4 && a2->f0x100_8 != 0) {
        v7 = sub_1418806e0(a2);
        v6 = 29;
        if (__builtin_expect(!!((uint8_t)v7 == 0), 1)) {
            return v6;
        }
    }
    if (a1->f0x138_f32 > *(float_u *)&g_147c73e58) {
        return 47;
    }
    if (a2->f0x101_8 == 1) {
        if ((uint16_t)(a1->f0x164_32 - 5) > 1) {
            return 21;
        }
    }
    v8 = f32_min_x86(a2->f0x74_f32, a1->f0x74_f32);
    if ((uint8_t)sub_1418806e0(a2) == 0) {
        return 0;
    }
    v9 = sub_1418806e0(a1);
    if ((uint8_t)v9 != 0 && a1->f0xda_8 == 0 && *(float_u *)&g_147c73e88 > v8 && a1->f0x164_16 == 6) {
        if (v5 > f32_fma(a2->f0x8_f32, 0.5f, 20.0f)) {
            return 52;
        }
    }
    if (!(*(float_u *)&g_147c73e90 > a1->f0x130_f32)) {
        return 0;
    }
    v10 = sub_1418806e0(a1);
    if ((uint8_t)v10 != 0 && a1->f0xda_8 == 0 && a1->f0x164_16 == 6) {
        if (v5 > f32_fma(a2->f0xc_f32 + a2->f0x8_f32, 0.5f, 6.0f)) {
            return 21;
        }
    }
    return 0;
}
