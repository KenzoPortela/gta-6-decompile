#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff770.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_1443d2420.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"

int32_t sub_144fff770(struct class_1465f9010 *a1, struct s_144fffa90_1 *a2)
{
    uint32_t v1, v4, v5, v7, v11, v13, v14, v16, v17;
    struct s_144fff770_32 *v2;
    uint16_t v3;
    uint8_t v6, v9;
    uint128_t v8;
    void *v10;
    uint64_t v12, v15, v18;
    uint32_t local_5c;

    if ((uint8_t)sub_144fffa90((void *)a1 + 280, a2, a1->f0x124_32) == 0) {
        v1 = 15;
    } else if ((uint8_t)sub_144f13010(a1->f0x118_16, a1->f0x11a_16) != 0) {
        v1 = 16;
    } else {
        if (a1->f0x12e_16 == 0xffff) {
            if ((uint8_t)sub_144fffa50((void *)a1 + 302, 0) == 0) {
                return 11;
            }
        }
        sub_144fffaf0((uint32_t)(int16_t)a1->f0x118_16);
        if ((uint8_t)sub_144fffa40(a1->f0x12e_16, 0xb14f6259, a1->f0x118_32) == 0) {
            v1 = 12;
        } else {
            local_5c = 0;
            v2 = (struct s_144fff770_32 *)sub_144f13090((void *)a1 + 280, &local_5c);
            if (v2 == NULL) {
                v1 = 17;
            } else {
                v3 = v2->f0x8_16;
                v4 = v2->f0x4_32;
                if (v3 != 0) {
                    if (v4 != -1) {
                        v5 = v2->f0x0_32;
                    } else {
                        v5 = v2->f0xc_32 - v2->f0x10_16;
                    }
                    v6 = v2->f0x1d_8;
                    a1->f0x110_f64 = (double)(int64_t)(uint64_t)v5 / ((double)(int32_t)(uint32_t)(uint8_t)(v6 + (uint32_t)(v6 == 0)) * (double)(int32_t)(uint32_t)v3);
                }
                if (a1->f0x128_32 == 0) {
                    return 1;
                }
                v7 = v2->f0x1a_16;
                v8 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)(int16_t)v2->f0xa_16 * 0.01f), 0, 32);
                v9 = v4 != -1;
                sub_144fffba0(a1->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), (void *)a1 + 302, v8, f64_to_i64_trunc(a1->f0x110_f64 * 1000.0), v9, v7, 0xbf800000);
                v10 = *(ptr_u *)&g_14ab73aa0;
                v11 = *(uint32_u *)&g_14ab73a88;
                v12 = *(uint64_u *)(v10 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + a1->f0xb4_16 * v11 + 571;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 0x20;
                if (a1->f0x128_32 > 1) {
                    v13 = 1;
                    v14 = v11;
                    do {
                        v15 = (uint64_t)a1 + ((int64_t)(int32_t)v13 << 1) + 180;
                        sub_144fffba0(*(uint16_u *)v15 * v14 + *(uint64_u *)(v10 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8), (void *)a1 + 302, v8, f64_to_i64_trunc(1000.0 * a1->f0x110_f64), v9, v7, 0xbf800000);
                        v10 = *(ptr_u *)&g_14ab73aa0;
                        v16 = v13 + 1;
                        v17 = *(uint32_u *)&g_14ab73a88;
                        v18 = *(uint64_u *)(v10 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8) + *(uint16_u *)v15 * v17 + 571;
                        *(uint8_t *)v18 = *(uint8_t *)v18 & 0xdf;
                        v13 = v16;
                        v14 = v17;
                    } while (v13 < a1->f0x128_32);
                    v1 = 1;
                } else {
                    v1 = 1;
                }
            }
        }
    }
    return v1;
}
