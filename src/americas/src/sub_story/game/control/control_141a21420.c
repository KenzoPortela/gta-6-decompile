#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a21420.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/physics/physics_14010e5f0.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128cb60.h"

void sub_141a21420(struct class_1465a04e0 *a1, void *a2)
{
    sub_141a21430(a1, a2); return;
}

void sub_141a21430(struct class_1465a04e0 *a1, void *a2)
{
    int32_t v1, v5, v9, v12, v15;
    uint32_t v2, v10;
    uint64_t v3, v7, v8, v14;
    struct s_141a21430_32 *v4, *v11;
    void *v6, *v13;

    v1 = a1->f0x490_32;
    if (v1 > 0) {
        v2 = v1 - 1;
        v3 = *(uint8_t *)((void *)a1 + v2 + 144);
        a1->f0x490_32 = v2;
    } else {
        v4 = (struct s_141a21430_32 *)a1->f0x8_64;
        v5 = v4->f0x20_32;
        if (v5 >= (int32_t)v4->f0x24_32) {
            v3 = sub_1406ab7d0(v4);
        } else {
            v6 = (void *)v4->f0x10_64;
            v4->f0x20_32 = v5 + 1;
            v3 = *(uint8_t *)(v6 + v5);
        }
    }
    if ((*(uint8_t *)(g_1465a0460 + (uint8_t)v3) & 1) == 0) {
        v7 = 0;
    } else {
        v8 = 0;
        for (;;) {
            *(uint8_t *)(a2 + v8) = v3;
            v9 = a1->f0x490_32;
            if (v9 > 0) {
                v10 = v9 - 1;
                v3 = *(uint8_t *)((void *)a1 + v10 + 144);
                a1->f0x490_32 = v10;
            } else {
                v11 = (struct s_141a21430_32 *)a1->f0x8_64;
                v12 = v11->f0x20_32;
                if (v12 >= (int32_t)v11->f0x24_32) {
                    v3 = sub_1406ab7d0(v11);
                } else {
                    v13 = (void *)v11->f0x10_64;
                    v11->f0x20_32 = v12 + 1;
                    v3 = *(uint8_t *)(v13 + v12);
                }
            }
            v14 = v8 + 1;
            if ((*(uint8_t *)(g_1465a0460 + (uint8_t)v3) & 1) == 0 || v8 >= 126) {
                break;
            } else {
                v8 = v14;
            }
        }
        v7 = (uint32_t)v14;
    }
    *(uint8_t *)(a2 + v7) = 0;
    if ((int32_t)v3 >= 0) {
        v15 = a1->f0x490_32;
        a1->f0x490_32 = v15 + 1;
        *(uint8_t *)((void *)a1 + v15 + 144) = v3;
    }
    return;
}
