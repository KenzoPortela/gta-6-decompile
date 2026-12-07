#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143b1ec60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140acd510.h"
#include "americas/src/sub_story/game/task/ai_140c8aab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_143b1ec60(uint64_t a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3, *v7;
    uint32_t v8;

    if (*(int32_u *)&g_149269884 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149269884);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_149269884 == -1) {
            sub_140acd510(&g_149269878);
            sub_1455db934(&g_149269884);
        }
    }
    v1 = *(uint16_u *)&g_149df7a20;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_149269878);
    }
    v3 = *(ptr_u *)&g_149df7a18;
    v4 = v1;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + (v6 << 4));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= (uint32_t)a1 ? v6 : ~v6 + v4;
        v5 = v8 < (uint32_t)a1 ? (uint64_t)v7 + 16 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + ((uint32_t)v1 << 4) && *(uint32_u *)v5 == (uint32_t)a1) {
        v2 = v5 + 4;
        return (void *)(v2 != 0 ? v2 : (uint64_t)&g_149269878);
    }
    v2 = 0;
    return (void *)(v2 != 0 ? v2 : (uint64_t)&g_149269878);
}
