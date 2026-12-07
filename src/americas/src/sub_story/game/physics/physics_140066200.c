#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140066200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140066200(uint64_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint8_t v2;
    struct s_140066200_34 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)a1 != 35 && (uint32_t)a1 != 83 && (uint32_t)(a1 - 65) >= 18) {
        if ((uint32_t)a1 > 60) {
            v1 = 0;
        } else {
            v1 = (uint64_t)0x100000000000fc02 >> ((uint8_t)a1 & 0x3f);
        }
    }
    if ((uint32_t)(a1 - 22) > 6 && (uint32_t)a1 != 85 && (uint32_t)a1 != 48) {
        v2 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2 = v3->f0x9fc_32 == 0;
    }
    return (v1 & 0xffffffffffffff00) | (((uint8_t)v1 | v2) & 1);
}
