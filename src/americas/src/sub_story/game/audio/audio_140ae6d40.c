#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ae6d40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140ae6d40(struct s_140ae6d40_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4, v5, v6;
    uint8_t local_298[208];
    uint8_t local_118[192];

    v1 = a5;
    *(v256_u *)&local_298[104] = v256(0, 0, 0, 0);
    sub_140ae6f00(local_298);
    *(uint128_t *)local_298 = *(uint128_t *)a3;
    *(uint128_t *)&local_298[32] = *(uint128_t *)a4;
    *(uint128_t *)&local_298[192] = *(uint128_t *)a4;
    *(uint32_u *)&local_298[48] = v1;
    *(uint32_u *)&local_298[52] = (uint32_t)sub_140ae6ec0(v1);
    *(uint128_t *)&local_298[64] = *(uint128_t *)a3;
    *(uint8_t *)&local_298[137] = 0;
    *(uint128_t *)&local_118[48] = 0;
    *(uint32_u *)&local_118[72] = 0x1ffff;
    *(uint64_u *)&local_118[160] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_118[168] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_118[176] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_118[184] = 0xff7fffffff7fffff;
    sub_14038dd60(local_118);
    *(uint128_t *)&local_118[16] = *(uint128_t *)a2;
    sub_14007a340(local_298, &g_14983be3c, 1, local_118);
    v2 = *(uint32_u *)&local_118[132];
    v3 = *(uint8_t *)&local_118[136];
    *(uint32_u *)&local_118[52] = 0;
    a1->f0x0_32 = v2;
    v4 = *(uint64_u *)&local_118[56];
    a1->f0x4_8 = v3;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_140486740(&local_298[120]);
    v5 = *(uint64_u *)&local_298[128];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = *(uint64_u *)&local_298[112];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return;
}

float sub_140ae6ec0(float a1)
{
    float v1;

    v1 = 1.0f / f32_max_x86(0.41421357f / as_f32((uint32_t)as_u128(tanf(a1 * 0.008726646f))), 1.0f);
    return v1;
}

void sub_140ae6f00(struct s_140ae6f00_0 *a1)
{
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    *(uint128_t *)((void *)a1 + 192) = 0;
    *(uint128_t *)((void *)a1 + 64) = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 0;
    *(uint64_u *)((void *)a1 + 80) = 0;
    *(uint64_u *)((void *)a1 + 88) = 0x3f80000000000000;
    a1->f0x60_8 = 0;
    a1->f0x6c_32 = 0;
    sub_140486740((void *)a1 + 120);
    a1->f0x88_32 = 0;
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 176) = 0;
    *(uint64_u *)((void *)a1 + 184) = 0x3f80000000000000;
    a1->f0xd0_32 = 0x3f800000;
    a1->f0xd4_64 = 0;
    a1->f0xdc_8 = 0;
    a1->f0xe0_64 = 0x3f8000003f800000;
    a1->f0xe8_16 = 0;
    a1->f0xea_8 = 0;
    a1->f0xec_32 = 0;
    return;
}
