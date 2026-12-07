#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406d7480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1406d7520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1406d7480(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v3;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 4);
        for (;;) {
            if (*(uint8_t *)(a2 + 4) == a3) {
                return a2;
            }
            a2 = a2 + 24;
            v3 = v2 - 24;
            if (v2 == 24) break;
            v2 = v3;
        }
    }
    if (*(int32_u *)&g_148565eb4 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        a2 = (void *)&g_148565e9c;
        return a2;
    }
    sub_1455db8cc(&g_148565eb4);
    if (*(uint32_u *)&g_148565eb4 != -1) {
        a2 = (void *)&g_148565e9c;
        return a2;
    }
    sub_1406d7520(&g_148565e9c);
    sub_1455db934(&g_148565eb4);
    a2 = (void *)&g_148565e9c;
    return a2;
}
