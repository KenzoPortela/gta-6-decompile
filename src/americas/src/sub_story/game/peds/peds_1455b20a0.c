#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b20a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455b20a0(void *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4, v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = *(uint8_t *)(v2 + 0x12742);
    if (__builtin_expect(!!(v3 == *(uint8_t *)&g_146910d52 && ((*(uint8_t *)&g_1478a94f0 == 0 ? (uint32_t)0 : 12) >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1), 0)) {
        v4 = *(uint8_t *)&g_146ade8f0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
            v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)a1 = *(uint8_t *)(v2 + 0x12742);
            if (v5 == 0) {
                sub_1455db994();
                v2 = *(ptr_u *)v1;
            }
        } else {
            *(uint32_u *)a1 = v3;
        }
        *(uint8_t *)(v2 + 0x12740) = v3;
        *(uint8_t *)(v2 + 0x12741) = 1;
        *(uint8_t *)(v2 + 0x12742) = v4;
    } else {
        *(uint32_u *)a1 = 0xffffffff;
    }
    return;
}
