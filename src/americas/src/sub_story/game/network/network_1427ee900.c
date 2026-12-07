#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427ee900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1427d15e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1427ee900(uint64_t a1, uint64_t a2)
{
    struct s_1427ee900_34 *v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1478aefa8 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478aef98 : 0;
    }
    sub_1455db8cc(&g_1478aefa8);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478aefa8 == -1) {
        *(uint128_u *)&g_1478aef98 = 0;
        v1 = (struct s_1427ee900_34 *)sub_144d9c140(4, 20);
        *(ptr_u *)&g_1478aefa0 = v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478aef98 = 5;
        v1->f0x10_32 = 0xcbb5d571;
        *(uint64_u *)v1 = 0x89c09becd25d9e3b;
        *(uint64_u *)((void *)v1 + 8) = 0x424649a33ccaf19b;
        *(uint32_u *)&g_1478aef9c = 5;
        atexit(sub_1427ee9d0);
        sub_1455db934(&g_1478aefa8);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478aef98 : 0;
}

void sub_1427ee9d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478aef9c = 0;
    v1 = *(uint64_u *)&g_1478aefa0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478aef98 = 0;
    *(uint64_u *)&g_1478aefa0 = 0;
    return;
}
