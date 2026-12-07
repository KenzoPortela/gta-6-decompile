#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df3e30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void sub_143df3e30(void *a1, float a2)
{
    (void)(atomic_xchg32((uint64_t)a1, as_u32(a2)));
    return;
}

void *sub_143df3e40(struct s_143df3e40_0 *a1)
{
    struct s_143df3e40_32 *v1;
    uint128_t v2;
    void *v3;

    v1 = (struct s_143df3e40_32 *)a1->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_143df3e30)(v1->f0x0_64, v1->f0x8_32,   &v2);
    *(uint64_u *)a1->f0x8_64 = 0;
    v3 = (void *)a1->f0x8_64;
    *(uint32_u *)v3 = v2;
    return v3;
}
