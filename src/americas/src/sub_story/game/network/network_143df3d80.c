#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df3d80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

int32_t sub_143df3d80(void *a1, uint32_t a2)
{
    return atomic_xchg32((uint64_t)a1, a2);
}

int32_t sub_143df3d90(struct s_143df3d90_0 *a1)
{
    struct s_143df3d90_32 *v1;
    int64_t v2;

    v1 = (struct s_143df3d90_32 *)a1->f0x0_64;
    v2 = sub_143df3d80(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

uint64_t sub_143df3dc0(void *a1, uint64_t a2)
{
    return atomic_xchg64((uint64_t)a1, a2);
}

uint64_t sub_143df3dd0(struct s_143df3dd0_0 *a1)
{
    struct s_143df3dd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df3dd0_32 *)a1->f0x0_64;
    v2 = sub_143df3dc0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v2;
    return v2;
}

int32_t sub_143df3e00(struct s_143df3e00_0 *a1)
{
    struct s_143df3e00_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df3e00_32 *)a1->f0x0_64;
    v2 = sub_143df3d80(v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v2;
    return v2;
}
