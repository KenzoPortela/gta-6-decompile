#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550ab60.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"

int32_t sub_14550ab60(void *a1, uint32_t a2, struct s_14550ab60_2 *a3)
{
    uint64_t v1, v2, v4;
    int32_t v3;
    void *v5;

    v1 = 0;
    v2 = a2;
    for (;;) {
        v3 = a3->f0x20_32;
        if (v3 >= (int32_t)a3->f0x24_32) {
            v4 = sub_1406ab7d0(a3);
            if ((uint32_t)v4 == -1) break;
        } else {
            v5 = (void *)a3->f0x10_64;
            a3->f0x20_32 = v3 + 1;
            v4 = *(uint8_t *)(v5 + v3);
        }
        *(uint8_t *)(a1 + v1) = v4;
        v1 = v1 + 1;
        if ((uint32_t)v4 == 10) break;
        if ((int32_t)v2 > 2) {
            v2 = (uint32_t)(v2 - 1);
        } else {
            break;
        }
    }
    *(uint8_t *)(a1 + v1) = 0;
    return v1;
}
