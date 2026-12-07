#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1455ae0a0(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1960;
    v2 = *(uint32_u *)v1;
    v3 = (uint32_t)a1 & 0x1f;
    *(uint32_u *)v1 = v2 | shl32(1, v3);
    return !(lshr32(v2, v3) & 1);
}
