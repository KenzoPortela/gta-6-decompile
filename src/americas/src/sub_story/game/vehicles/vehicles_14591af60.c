#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591af60.h"
#include "americas/src/sub_story/game/audio/audio_1400fb430.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/audio/audio_141aa41a0.h"
#include "americas/src/sub_story/game/audio/audio_141aa4250.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b260.h"

void sub_14591af60(void)
{
    *(uint128_t *)&g_14ab76100 = 0;
    *(uint32_u *)&g_14ab76110 = 0x3fffff;
    *(uint64_u *)&g_14ab76118 = 0;
    *(uint32_u *)&g_14ab76120 = 0;
    *(v256_u *)&g_14ab76128 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab76134 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab76158 = 127;
    sub_14591b000();
    sub_144e523e0(&g_14ab765b8, 1);
    ((void (*)(FD_ANYARGS))sub_14591b0b0)(184, 1);
    sub_14591b180();
    *(uint8_t *)&g_14ab76777 = 0;
    *(uint128_t *)&g_14ab76760 = 0;
    *(uint32_u *)&g_14ab76770 = 0;
    return;
}

void sub_14591b000(void)
{
    sub_14591b050(&g_14ab76160);
    sub_14591b050(&g_14ab76270);
    sub_14591b050(&g_14ab76380);
    sub_14591b050(&g_14ab76490);
    *(uint64_u *)&g_14ab765a0 = 0;
    *(uint8_t *)&g_14ab765a8 = 0;
    return;
}

struct s_14591b050_0 *sub_14591b050(struct s_14591b050_0 *a1)
{
    uint128_t xmm0;
    void *v1;

    a1->f0x4c_64 = 0xffffffffffffffff;
    v1 = (void *)a1 + 32;
    *(uint128_u *)((void *)a1 + 60) = v_eq32x4(xmm0, xmm0);
    sub_140496120((void *)a1 + 128);
    a1->f0xd0_8 = 0;
    a1->f0xd4_32 = 0;
    sub_1411cad40(v1);
    *(uint128_t *)((void *)a1 + 256) = 0;
    return a1;
}

void sub_14591b0b0(void)
{
    *(uint64_u *)&g_14ab765c0 = 0;
    *(uint64_u *)&g_14ab765d0 = 0;
    sub_14591b160(&g_14ab765c0);
    *(uint64_u *)&g_14ab76608 = 0;
    *(uint64_u *)&g_14ab765f8 = 0;
    *(uint128_u *)&g_14ab765e8 = 0;
    sub_14591b160(&g_14ab765f8);
    *(uint64_u *)&g_14ab76640 = 0;
    *(uint128_t *)&g_14ab76620 = 0;
    *(uint64_u *)&g_14ab76630 = 0;
    sub_14591b160(&g_14ab76630);
    *(uint64_u *)&g_14ab76678 = 0;
    *(uint128_u *)&g_14ab76658 = 0;
    *(uint64_u *)&g_14ab76668 = 0;
    sub_14591b160(&g_14ab76668);
    *(uint128_u *)&g_14ab76699 = 0;
    *(uint128_t *)&g_14ab76690 = 0;
    return;
}

void sub_14591b160(struct s_14591b160_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x20_32 = 0xffffffff;
    return;
}

void sub_14591b180(void)
{
    *(uint32_u *)&g_14ab766b0 = 0;
    sub_14591b260(&g_14ab766b0);
    sub_14591b240(&g_14ab766b0);
    *(uint32_u *)&g_14ab766d8 = 0;
    *(uint128_u *)&g_14ab766c8 = 0;
    sub_14591b260(&g_14ab766d8);
    sub_14591b240(&g_14ab766d8);
    *(uint32_u *)&g_14ab76700 = 0;
    *(uint128_t *)&g_14ab766f0 = 0;
    sub_14591b260(&g_14ab76700);
    sub_14591b240(&g_14ab76700);
    *(uint32_u *)&g_14ab76728 = 0;
    *(uint128_u *)&g_14ab76718 = 0;
    sub_14591b260(&g_14ab76728);
    sub_14591b240(&g_14ab76728);
    *(uint128_u *)&g_14ab76749 = 0;
    *(uint128_t *)&g_14ab76740 = 0;
    return;
}

void sub_14591b240(struct s_14591b240_0 *a1)
{
    sub_14591b260(a1);
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    return;
}
