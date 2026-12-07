#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df40b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"

void sub_143df40b0(void *a1, double a2, double a3)
{
    uint64_t v1;

    v1 = atomic_cas64((uint64_t)a1, as_u64(a3), as_u64(a2));
    return;
}

void *sub_143df40d0(struct s_143df40d0_0 *a1)
{
    struct s_143df40d0_32 *v1;
    uint128_t v2;
    void *v3;

    v1 = (struct s_143df40d0_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_143df40b0)(v1->f0x0_64, v1->f0x8_64, v1->f0x10_64,   &v2);
    v3 = (void *)a1->f0x8_64;
    *(uint64_u *)v3 = v2;
    return v3;
}
