#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145370aa0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/audio/audio_14135a3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"

int32_t sub_145370aa0(struct class_1465a06b0 *a1, void *a2)
{
    int32_t v1, v3, v9, v12, v14;
    struct s_145370aa0_32 *v2, *v11;
    uint64_t v4, v7, v8;
    void *v5, *v13;
    uint32_t v6, v10;

    v1 = a1->f0x490_32;
    if (v1 < 1) {
        v2 = (struct s_145370aa0_32 *)a1->f0x8_64;
        v3 = v2->f0x20_32;
        if (v3 >= (int32_t)v2->f0x24_32) {
            v4 = sub_1406ab7d0(v2);
        } else {
            v5 = (void *)v2->f0x10_64;
            v2->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(v5 + v3);
        }
        if (a1->f0x52c_32 != 0) {
            v4 = sub_144074740(a1, (uint8_t)v4);
        }
        if ((uint32_t)v4 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
            v4 = 13;
        }
    } else {
        v6 = v1 - 1;
        v4 = *(uint8_t *)((void *)a1 + v6 + 144);
        a1->f0x490_32 = v6;
    }
    if ((*(uint8_t *)(g_1465a05b0 + (uint8_t)v4) & 0x10) == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            *(uint8_t *)(a2 + v8) = v4;
            v9 = a1->f0x490_32;
            if (v9 > 0) {
                v10 = v9 - 1;
                v4 = *(uint8_t *)((void *)a1 + v10 + 144);
                a1->f0x490_32 = v10;
            } else {
                v11 = (struct s_145370aa0_32 *)a1->f0x8_64;
                v12 = v11->f0x20_32;
                if (v12 >= (int32_t)v11->f0x24_32) {
                    v4 = sub_1406ab7d0(v11);
                } else {
                    v13 = (void *)v11->f0x10_64;
                    v11->f0x20_32 = v12 + 1;
                    v4 = *(uint8_t *)(v13 + v12);
                }
                if (a1->f0x52c_32 != 0) {
                    v4 = sub_144074740(a1, (uint8_t)v4);
                }
                if ((uint32_t)v4 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                    v4 = 13;
                }
            }
            v7 = v8 + 1;
            if (((*(uint8_t *)(g_1465a05b0 + (uint8_t)v4) >> 4) & (v8 < 126)) != 0) {
                v8 = v7;
            } else {
                break;
            }
        }
    }
    *(uint8_t *)(a2 + (uint32_t)v7) = 0;
    if ((int32_t)v4 >= 0) {
        v14 = a1->f0x490_32;
        a1->f0x490_32 = v14 + 1;
        *(uint8_t *)((void *)a1 + v14 + 144) = v4;
    }
    return v7;
}
