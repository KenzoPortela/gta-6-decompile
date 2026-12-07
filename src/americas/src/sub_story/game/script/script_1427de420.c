#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427de420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427de420(uint64_t a1, uint64_t a2)
{
    struct s_1427de420_34 *v1;

    if (*(int32_u *)&g_1478af590 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af580 : 0;
    }
    sub_1455db8cc(&g_1478af590);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af590 == -1) {
        *(uint128_u *)&g_1478af580 = 0;
        v1 = (struct s_1427de420_34 *)sub_144d9c140(4, 20);
        *(ptr_u *)&g_1478af588 = v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af580 = 5;
        v1->f0x10_32 = 0x6f012364;
        *(uint64_u *)v1 = 0x728e4b4437418674;
        *(uint64_u *)((void *)v1 + 8) = 0xc817e3083526ed1c;
        *(uint32_u *)&g_1478af584 = 5;
        atexit(sub_1427de4f0);
        sub_1455db934(&g_1478af590);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af580 : 0;
}

void sub_1427de4f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af584 = 0;
    v1 = *(uint64_u *)&g_1478af588;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af580 = 0;
    *(uint64_u *)&g_1478af588 = 0;
    return;
}
