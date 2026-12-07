#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a7560.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/animation/animation_14488cc20.h"
#include "americas/src/sub_story/game/audio/audio_144c23a60.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9eb00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1455a7560(void)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v15;
    void *v2;
    uint64_t v6, v10, v16;
    struct s_1455a7560_32 *v7;
    uint8_t v11;

    sub_140004b40(&g_14ab44108);
    v1 = *(uint32_u *)&g_14ab44130;
    v2 = *(ptr_u *)&g_14ab44140;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 208) {
        sub_144d9dab0(&g_14ab44108); return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v3;
    for (;;) {
        v9 = v7->f0x0_32;
        v10 = sub_142910540(v9);
        v11 = v7->f0x8_8;
        v7->f0x8_8 = 1;
        if (v7->f0x4_32 == 0) {
            if (v7->f0x9_8 == 0) {
                if ((uint8_t)v10 == 0 || v11 != 0) {
                    sub_140b2c820(v9, 13);
                } else {
                    sub_142912320(v9);
                }
            }
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
                    v12 = v4 + 1;
                    if (v8 == v12) {
                        v4 = v8;
                        break;
                    }
                    v4 = v12;
                }
            }
            sub_144c9eb00(v4);
            v2 = *(ptr_u *)&g_14ab44140;
            v13 = *(uint32_u *)&g_14ab44130 << 4;
            if (v4 == v13) {
                v8 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) {
                        v8 = v13;
                        break;
                    }
                    v14 = v4 + 1;
                    if (v13 == v14) {
                        v8 = v13;
                        v4 = v8;
                        break;
                    }
                    v4 = v14;
                }
            }
        } else {
            v7->f0x9_8 = 0;
            if ((uint8_t)sub_140313300(v9) == 0) {
                sub_140b2cb00(v9, 13, 0, 1.0f, 1);
            }
            if (v4 != v8) {
                for (;;) {
                    v15 = v4 + 1;
                    if (v15 >= v8) {
                        if (v15 == v8) break;
                        v4 = v15;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf)))) {
                            v4 = v15;
                            goto L_b14;
                        }
                        v4 = v15;
                    }
                }
                v4 = v8;
            } else {
                v8 = v4;
            }
        }
    L_b14:
        v16 = (uint64_t)(v4 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v4 & 0xf) * 12;
        v7 = (struct s_1455a7560_32 *)(v16 + 16);
        if (v16 == (uint64_t)(*(uint32_u *)&g_14ab44130 & 0xfffffff) * 208 + *(uint64_u *)&g_14ab44140) break;
    }
    sub_144d9dab0(&g_14ab44108); return;
}
