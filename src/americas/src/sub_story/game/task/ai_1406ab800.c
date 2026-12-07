#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/streaming/streaming_14536f770.h"

int32_t sub_1406ab800(struct class_1465a06b0 *a1, void *a2)
{
    uint32_t v1, v3, v9;
    void *v2, *v8;
    uint64_t v4;
    int32_t v5, v7;
    struct s_1406ab800_32 *v6;

    v1 = *(int8_t *)a2;
    v2 = a2 + 1;
    v3 = v1 + 1;
    v4 = v3;
    for (;;) {
        if ((uint32_t)v4 != v1) {
            v5 = a1->f0x490_32;
            if (v5 < 1) {
                v6 = (struct s_1406ab800_32 *)a1->f0x8_64;
                v7 = v6->f0x20_32;
                if (v7 >= (int32_t)v6->f0x24_32) {
                    v4 = sub_1406ab7d0(v6);
                } else {
                    v8 = (void *)v6->f0x10_64;
                    v6->f0x20_32 = v7 + 1;
                    v4 = *(uint8_t *)(v8 + v7);
                }
                if (a1->f0x52c_32 != 0) {
                    v4 = sub_144074740(a1, (uint8_t)v4);
                }
                if ((uint32_t)v4 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                    v4 = 13;
                } else if ((uint32_t)v4 == -1) {
                    a1->f0x536_8 = 1;
                    break;
                }
            } else {
                v9 = v5 - 1;
                v4 = *(uint8_t *)((void *)a1 + v9 + 144);
                a1->f0x490_32 = v9;
            }
        } else {
            if (*(uint8_t *)v2 == 0) break;
            if ((uint8_t)sub_1453707b0(a1, v2, 1) != 0) {
                v4 = v3;
                break;
            }
            v4 = v3;
        }
    }
    return v4;
}
