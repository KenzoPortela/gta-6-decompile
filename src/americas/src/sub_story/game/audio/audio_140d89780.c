#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d89780.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/network/network_142524240.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct s_140d89780_0 *sub_140d89780(struct s_140d89780_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1 + 8;
    a1->f0x0_64 = 0;
    sub_1450e1440(v1, 0);
    a1->f0x18_32 = 0;
    a1->f0x28_32 = 0;
    sub_140d89840(v1);
    v2 = (void *)a1 + 48;
    sub_1450e1440(v2, 0);
    a1->f0x40_32 = 0;
    a1->f0x50_32 = 0;
    sub_140d89840(v2);
    v3 = (void *)a1 + 88;
    sub_1450e1440(v3, 0);
    a1->f0x68_32 = 0;
    a1->f0x78_32 = 0;
    sub_140d89840(v3);
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)&g_14ab6c9c8;
    a1->f0x90_32 = *(uint32_u *)&g_14ab6c9d8;
    a1->f0x98_32 = 0x1ffff;
    a1->f0xa0_32 = a2;
    sub_140d89890((void *)a1 + 176);
    a1->f0x110_32 = 0;
    a1->f0x114_8 = a1->f0x114_8 & 0xf0;
    return a1;
}

uint64_t sub_140d89840(struct s_140d89860_0 *a1)
{
    return sub_140d89860(a1, &g_14ab6c9c8, 0, 0xffffffff);
}

uint64_t sub_140d89860(struct s_140d89860_0 *a1, struct s_140d89860_1 *a2, struct s_140d89860_2 *a3, uint32_t a4)
{
    uint32_t v1;

    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x18_64 = (uint64_t)a3;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = a3->f0x20_32;
    }
    a1->f0x20_32 = v1;
    return ((uint64_t (*)(FD_ANYARGS))sub_142524240)(a1, a4);
}

struct s_140d89890_0 *sub_140d89890(struct s_140d89890_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0xffffffff00000000;
    a1->f0x10_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 48) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 80) = 0;
    return a1;
}
