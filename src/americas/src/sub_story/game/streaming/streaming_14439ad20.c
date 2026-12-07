#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14439ad20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

struct s_14439ad20_0 *sub_14439ad20(struct s_14439ad20_0 *a1, uint16_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5;
    struct s_14439ad20_33 *v2;
    uint8_t v3;
    struct s_14439ad20_32 *v4;

    v1 = a5;
    v2 = (struct s_14439ad20_33 *)a6;
    a1->f0x0_16 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = 0x1ffff0001ffff;
    v3 = v2->f0x30_8;
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
    v5 = (uint32_t)(((uint64_t)v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    a1->f0x14_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a4;
    a1->f0x30_32 = v1;
    a1->f0x34_64 = 0x7f7fffff00000002;
    return a1;
}
