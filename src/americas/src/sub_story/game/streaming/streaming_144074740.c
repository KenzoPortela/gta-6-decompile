#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab770.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"

int32_t sub_144074740(struct class_1465a06b0 *a1, uint8_t a2)
{
    struct s_144074740_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v9, v10, v11;
    void *v4;
    uint32_t v6, v7, v8;
    uint8_t local_38[37];
    uint8_t local_13;

    v1 = (struct s_144074740_32 *)a1->f0x8_64;
    v2 = v1->f0x20_32;
    if (v2 >= (int32_t)v1->f0x24_32) {
        v3 = sub_1406ab7d0(v1);
    } else {
        v4 = (void *)v1->f0x10_64;
        v1->f0x20_32 = v2 + 1;
        v3 = *(uint8_t *)(v4 + v2);
    }
    if (a1->f0x52c_32 != 1) {
        v5 = a2 | ((uint32_t)v3 << 8);
    } else {
        v6 = a2 | ((uint32_t)v3 << 8);
        v5 = ((uint64_t)v6 & 0xffffffffffff0000) | bswap16((uint16_t)v6);
    }
    v7 = (uint32_t)sub_1406ab770(v5, &local_13);
    v8 = (int8_t)local_13;
    if (v7 >= 2) {
        v9 = a1->f0x490_32;
        a1->f0x490_32 = v9 + v7 - 1;
        v10 = (uint64_t)(v7 - 1) + 1;
        do {
            v11 = v10 - 1;
            *(uint8_t *)((void *)a1 + (uint32_t)v9 + 144) = *(uint8_t *)(local_38 + v10 + 36);
            v10 = v11;
            v9 = (uint32_t)v9 + 1;
        } while (v10 > 1);
    }
    return v8;
}
