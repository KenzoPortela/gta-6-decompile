#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df3fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"

int32_t sub_143df3fa0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = atomic_cas32((uint64_t)a1, a3, a2);
    return a3 == v1 ? (uint64_t)a3 : (uint64_t)v1;
}

int32_t sub_143df3fb0(struct s_143df3fb0_0 *a1)
{
    struct s_143df3fb0_32 *v1;
    int64_t v2;

    v1 = (struct s_143df3fb0_32 *)a1->f0x0_64;
    v2 = sub_143df3fa0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

uint64_t sub_143df3fe0(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = atomic_cas64((uint64_t)a1, a3, a2);
    return a3 == v1 ? a3 : v1;
}

uint64_t sub_143df3ff0(struct s_143df3ff0_0 *a1)
{
    struct s_143df3ff0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df3ff0_32 *)a1->f0x0_64;
    v2 = sub_143df3fe0(v1->f0x0_64, v1->f0x8_64, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

int32_t sub_143df4020(struct s_143df4020_0 *a1)
{
    struct s_143df4020_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df4020_32 *)a1->f0x0_64;
    v2 = sub_143df3fa0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return v2;
}
