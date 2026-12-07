#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/task/ai_1431a2d20.h"
#include "americas/src/sub_story/game/peds/peds_143996410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b1f40.h"

int32_t sub_1451c3a20(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_1451c3a20_32 *v2;

    v1 = a4 != 0 ? (a2 == 0 ? a1 : a2) : a1;
    sub_1451c3a70();
    v2 = (struct s_1451c3a20_32 *)sub_1403004d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_1451c3ae0(v2->f0x8_64, v2->f0x10_16, a3);
}

void sub_1451c3a70(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_148007ac8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_148007ac8);
        if (*(uint32_u *)&g_148007ac8 == -1) {
            sub_1456b1f40(&g_148007aa0);
            atexit(sub_1431a2d20);
            sub_1455db934(&g_148007ac8); return;
        }
    }
    return;
}

int32_t sub_1451c3ae0(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t rax;
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint8_t v5;
    uint8_t local_28[31];

    *(uint128_u *)&local_28[15] = 0;
    *(uint128_t *)local_28 = 0;
    if (a2 != 0) {
        rax = a2;
        v1 = 0;
        do {
            v2 = a1 + (v1 << 3);
            v1 = v1 + 1;
            *(uint8_t *)(local_28 + *(int8_t *)(v2 + 4)) = *(uint8_t *)(v2 + 5);
        } while (rax != v1);
    }
    v3 = (rax & 0xffffffffffffff00) | 255;
    if ((uint8_t)a3 != 255) {
        for (;;) {
            v4 = (int8_t)a3;
            v5 = *(uint8_t *)(local_28 + v4);
            v3 = v5 > (int8_t)v3 ? (uint32_t)(uint8_t)v5 : (uint32_t)(uint8_t)v3;
            if ((uint8_t)a3 != 0) {
                a3 = *(uint8_t *)(g_14651e630 + v4);
            } else {
                break;
            }
        }
    }
    return v3;
}
