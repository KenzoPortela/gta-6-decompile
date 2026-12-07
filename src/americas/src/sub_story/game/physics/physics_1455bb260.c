#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bb260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1455bb260(uint64_t a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2208;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)v1 = (v2 & 0xfe) | (uint8_t)a1;
    return v2 & 1;
}
