#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140fb3160.h"
#include "americas/src/sub_story/game/task/ai_1431875c0.h"
#include "americas/src/sub_story/game/system/system_1454df8e0.h"

void sub_140fb3160(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_68[64];

    v1 = a5;
    sub_140fb31e0(local_68, a3);
    sub_140fb31b0(a1, a2, local_68, a4, v1);
    return;
}

void sub_140fb31b0(void *a1, void *a2, struct s_1454df8e0_2 *a3, uint64_t a4, uint64_t a5)
{
    sub_1454df8e0(a1, a2, a3, 0, a4, 1, a5);
    return;
}

void *sub_140fb31e0(void *a1, void *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 16) = *(uint128_t *)(a2 + 16);
    *(uint128_t *)(a1 + 32) = *(uint128_t *)(a2 + 32);
    *(uint128_t *)(a1 + 48) = *(uint128_t *)(a2 + 48);
    return a1;
}
