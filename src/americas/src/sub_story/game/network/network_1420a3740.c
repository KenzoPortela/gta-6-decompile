#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a3740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e02d0.h"
#include "americas/src/sub_story/game/network/network_1420a37e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420a3740(struct s_1413e02e0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) != 1), 0)) {
        sub_1413e02e0(a1, a2, a3); return;
    }
    if (__builtin_expect(!!((uint32_t)a3 != 1), 0)) {
        if ((uint32_t)a3 != 2) {
            return;
        }
        v1 = (uint64_t)sub_1413e02d0;
    } else {
        v1 = (uint64_t)sub_1420a37e0;
    }
    sub_144e99140(v1, a1, (uint16_t)a2); return;
}
