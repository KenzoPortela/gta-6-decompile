#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144e73fd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e741c0.h"
#include "americas/src/sub_story/game/camera/camera_144e741d0.h"
#include "americas/src/sub_story/game/camera/camera_144e741f0.h"
#include "americas/src/sub_story/game/camera/camera_144e74220.h"

int32_t sub_144e73fd0(struct s_144e73fe0_0 *a1)
{
    return sub_144e73fe0(a1);
}

int32_t sub_144e73fe0(struct s_144e73fe0_0 *a1)
{
    uint64_t v1, v2, v11;
    uint128_t v3, v4, v6, v7, v8, v10, v13, v14;
    v256_t v5, v9, v12;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[64];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((*(uint8_t *)(v1 + 237) & 0x10) != 0) {
        local_38 = 0;
        sub_144e741a0(a1, &local_38);
        local_48 = 0;
        v2 = (uint64_t)&local_48;
        sub_144e741b0(a1, v2);
    } else if ((uint8_t)sub_144e741c0(a1->f0x160_32) != 0) {
        v3 = (uint128_t)as_u32(1.0f / *(float_u *)&g_14abbef4c);
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(v256_u *)(v1 + 64);
        *(v256_u *)&local_e8[16] = *(v256_u *)(v1 + 80);
        *(v256_u *)local_e8 = v5;
        v6 = *(uint128_t *)(v1 + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        *(uint128_t *)&local_e8[48] = v8;
        v9 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_88[32] = *(v256_u *)((void *)a1 + 96);
        *(v256_u *)local_88 = v9;
        v10 = *(uint128_t *)&local_88[48];
        local_118 = v8;
        local_108 = v10;
        local_128 = v4;
        sub_144e741d0(local_98, &local_108, &local_118, &local_128);
        sub_144e741a0(a1, local_98);
        local_f8 = v4;
        sub_144e74220(local_a8, local_88, local_e8, &local_f8);
        v11 = (uint64_t)local_a8;
        sub_144e741b0(a1, v11);
    }
    v12 = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_e8[16] = *(v256_u *)(v1 + 80);
    *(v256_u *)local_e8 = v12;
    v13 = *(uint128_t *)(v1 + 112);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    return sub_144e741f0(a1, local_e8);
}

void sub_144e741a0(void *a1, void *a2)
{
    *(uint128_t *)(a1 + 128) = *(uint128_t *)a2;
    return;
}

void sub_144e741b0(void *a1, void *a2)
{
    *(uint128_t *)(a1 + 144) = *(uint128_t *)a2;
    return;
}
