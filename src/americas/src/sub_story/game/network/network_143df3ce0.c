#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df3ce0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"

int32_t sub_143df3ce0(void *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)a1, 0xffffffff);
    return v1 - 1;
}

int32_t sub_143df3cf0(struct s_143df3cf0_0 *a1)
{
    int64_t v1;

    v1 = sub_143df3ce0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}

uint64_t sub_143df3d20(void *a1)
{
    uint64_t v1;

    v1 = atomic_add64((uint64_t)a1, 0xffffffffffffffff);
    return v1 - 1;
}

uint64_t sub_143df3d30(struct s_143df3d30_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df3d20(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

int32_t sub_143df3d50(struct s_143df3d50_0 *a1)
{
    uint64_t v1;

    v1 = sub_143df3ce0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v1;
    return v1;
}
