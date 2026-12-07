#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_144ef66d0(struct s_144ef6ee0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint128_t local_2dd8;
    uint32_t local_2dc8;
    uint8_t local_2d70[180];
    uint8_t local_2cb8[11436];

    __chkstk();
    v1 = ((uint128_t)a6 << 64) | a5;
    *(v256_u *)&local_2d70[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d70[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d70[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d70[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d70[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d70[168] = 0;
    *(uint32_u *)&local_2d70[176] = 1;
    *(uint64_u *)local_2d70 = a3;
    *(uint32_u *)&local_2cb8[512] = 0;
    *(uint32_u *)&local_2cb8[1032] = 0;
    *(uint32_u *)&local_2cb8[1552] = 0;
    *(uint32_u *)&local_2cb8[2072] = 0;
    *(uint32_u *)&local_2cb8[2592] = 0;
    *(uint32_u *)&local_2cb8[3112] = 0;
    *(uint32_u *)&local_2cb8[3632] = 0;
    *(uint32_u *)&local_2cb8[4152] = 0;
    *(uint32_u *)&local_2cb8[4672] = 0;
    *(uint32_u *)&local_2cb8[5192] = 0;
    *(uint32_u *)&local_2cb8[5712] = 0;
    *(uint32_u *)&local_2cb8[6232] = 0;
    *(uint32_u *)&local_2cb8[6752] = 0;
    *(uint32_u *)&local_2cb8[7272] = 0;
    *(uint32_u *)&local_2cb8[7792] = 0;
    *(uint32_u *)&local_2cb8[8312] = 0;
    *(uint32_u *)&local_2cb8[8832] = 0;
    *(uint32_u *)&local_2cb8[9352] = 0;
    *(uint32_u *)&local_2cb8[9872] = 0;
    *(uint32_u *)&local_2cb8[10392] = 0;
    *(uint32_u *)&local_2cb8[10912] = 0;
    *(uint32_u *)&local_2cb8[11432] = 0;
    local_2dd8 = v1;
    sub_144ef6ee0(a1, a2, local_2d70, &local_2dc8, local_2cb8, a4, __unset(stack_38), __unset(stack_40));
    return local_2dc8;
}
