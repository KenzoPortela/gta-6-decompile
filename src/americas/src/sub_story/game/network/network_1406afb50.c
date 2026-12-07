#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406afb50.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/audio/audio_1407714b0.h"

uint64_t sub_1406afb50(struct s_1406afb50_0 *a1, struct s_1406afb50_1 *a2)
{
    sub_1404b3940(a1, a2->f0x0_64, *(uint32_u *)(a1->f0xa918_64 + 1296), 255, *(uint32_u *)(*(uint64_u *)(a2->f0x20_64 + 8) + 4));
    return sub_1406afba0(a1, a2);
}

void *sub_1406afba0(struct s_1406afba0_0 *a1, struct s_1406afc00_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    v256_t v3;
    uint8_t local_48[56];

    sub_1406afc00(local_48, a2);
    v1 = a1->f0xa90c_32;
    v2 = (void *)a1->f0xa910_64;
    a1->f0xa90c_32 = v1 + 1;
    v3 = *(v256_u *)&local_48[24];
    v4 = v2 + (uint64_t)v1 * 56;
    *(v256_u *)v4 = *(v256_u *)local_48;
    *(v256_u *)(v4 + 24) = v3;
    a1->f0xa928_32 = a1->f0xa928_32 + 1;
    return v2;
}

struct s_1406afc00_0 *sub_1406afc00(struct s_1406afc00_0 *a1, struct s_1406afc00_1 *a2)
{
    sub_1407714b0(a1, a2);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)a2->f0x0_64;
    a1->f0x28_64 = 0x1ffff0001ffff;
    a1->f0x30_8 = 1;
    a1->f0x31_8 = a2->f0x18_8;
    return a1;
}
