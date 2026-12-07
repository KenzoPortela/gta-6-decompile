#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a323a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

struct s_140a323a0_0 *sub_140a323a0(struct s_140a323a0_0 *a1)
{
    struct s_140a323a0_32 *v1;
    uint32_t v2;

    a1->f0x0_32 = 0x1ffff;
    sub_140a32400((void *)a1 + 16);
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_16 = 0;
    v1 = *(ptr_u *)&g_147894bc0;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    sub_144e98dd0(&g_1477bc288, v2, 1);
    return a1;
}

struct s_140a32400_0 *sub_140a32400(struct s_140a32400_0 *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0;
    *(uint64_u *)((void *)a1 + 104) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    *(uint64_u *)((void *)a1 + 128) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 136) = 0;
    *(uint64_u *)((void *)a1 + 144) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 152) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0;
    *(uint64_u *)((void *)a1 + 168) = 0x3f800000;
    memset((void *)a1 + 176, 0, 264);
    a1->f0x1b8_8 = (a1->f0x1b8_8 & 0xfc) + 1;
    return a1;
}
