#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427d9920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427d9920(uint64_t a1, uint64_t a2)
{
    struct s_1427d9920_34 *v1;

    if (*(int32_u *)&g_1478af818 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af808 : 0;
    }
    sub_1455db8cc(&g_1478af818);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af818 == -1) {
        *(uint128_u *)&g_1478af808 = 0;
        v1 = (struct s_1427d9920_34 *)sub_144d9c140(4, 12);
        *(ptr_u *)&g_1478af810 = v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af808 = 3;
        v1->f0x0_64 = 0xff420245ebd19c80;
        v1->f0x8_32 = 0xcbe0833e;
        *(uint32_u *)&g_1478af80c = 3;
        atexit(sub_1427d99f0);
        sub_1455db934(&g_1478af818);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af808 : 0;
}

void sub_1427d99f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af80c = 0;
    v1 = *(uint64_u *)&g_1478af810;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af808 = 0;
    *(uint64_u *)&g_1478af810 = 0;
    return;
}
