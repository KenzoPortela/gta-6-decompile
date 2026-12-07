#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0270.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_141a5e1c0.h"
#include "americas/src/sub_story/game/script/script_1428bd160.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145848280.h"

struct s_141a5e1c0_0 *sub_1428d0270(struct s_141a5e1c0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    sub_141a5e1c0(a1);
    sub_1458482c0(a1, a2);
    sub_1428d02c0(a1, a3);
    sub_1428d0300(a1, a4);
    return a1;
}

void sub_1428d02c0(void *a1, uint64_t a2)
{
    uint64_t local_18;

    local_18 = a2;
    sub_1428d0380(a1);
    if (a2 != 0) {
        sub_144dac8f0(a1 + 296, &local_18, 42);
    }
    return;
}

__regs_t sub_1428d0300(void *a1, void *a2)
{
    uint64_t rax;
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1428d0340)(a1,   &v1);
    if (a2 == NULL) {
        return __regs(  rax,   v1);
    }
    return __tailcall(sub_1428bd160(a1 + 40, a2, 128));
}

void sub_1428d0340(void *a1)
{
    *(v256_u *)(a1 + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 40) = v256(0, 0, 0, 0);
    return;
}

void sub_1428d0380(void *a1)
{
    *(v256_u *)(a1 + 306) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 296) = v256(0, 0, 0, 0);
    return;
}
