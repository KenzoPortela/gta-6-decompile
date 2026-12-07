#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1427d8b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427d8b40(uint64_t a1, uint64_t a2)
{
    struct s_1427d8b40_34 *v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478af8a8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af898 : 0;
    }
    sub_1455db8cc(&g_1478af8a8);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af8a8 == -1) {
        *(uint128_u *)&g_1478af898 = 0;
        v1 = (struct s_1427d8b40_34 *)sub_144d9c140(4, 20);
        *(ptr_u *)&g_1478af8a0 = v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af898 = 5;
        v1->f0x10_32 = 0xf102f0a6;
        *(uint64_u *)v1 = 0xb1caca80bf53b3bd;
        *(uint64_u *)((void *)v1 + 8) = 0xff6220a6728e4b44;
        *(uint32_u *)&g_1478af89c = 5;
        atexit(sub_1427d8c10);
        sub_1455db934(&g_1478af8a8);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af898 : 0;
}

void sub_1427d8c10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af89c = 0;
    v1 = *(uint64_u *)&g_1478af8a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af898 = 0;
    *(uint64_u *)&g_1478af8a0 = 0;
    return;
}
