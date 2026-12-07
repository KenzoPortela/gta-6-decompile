#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f16b00(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1128);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1056);
    v3 = 0;
    do {
        if (*(uint64_u *)v2 == (uint64_t)a1) {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v3 + 1120;
            *(uint8_t *)v4 = *(uint8_t *)v4 - 1;
            return;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v1 != v3);
    return;
}
