#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f20be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

struct s_144f20be0_0 *sub_144f20be0(struct s_144f20be0_0 *a1, int32_t a2, void *a3, struct s_144f20be0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v4, v6;
    uint8_t v2;
    struct s_144f20be0_32 *v3;
    uint64_t v5, v9;
    v256_t v7, v8;
    float v10, v11;
    uint64_t local_48;

    v1 = a6;
    v2 = a7;
    v3 = (struct s_144f20be0_32 *)a5;
    sub_145163c40(a1);
    v4 = 1 - v1;
    a1->f0x100_64 = 0xffffffff00000000;
    a1->f0x108_64 = 0xffffffff00000000;
    a1->f0x110_64 = 0;
    a1->f0x124_32 = v1;
    a1->f0x128_32 = v4;
    a1->f0x12c_32 = a2;
    v5 = (uint64_t)v1 << 2;
    v6 = *(uint32_u *)(a3 + v5);
    a1->f0x110_32 = v6;
    a1->f0x114_32 = *(uint32_u *)(a3 + ((uint64_t)v4 << 2));
    sub_144f20ec0(a4, &local_48, v1, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4)));
    a1->f0x100_64 = local_48;
    sub_144f20ec0(a4, &local_48, a1->f0x128_32, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a1->f0x114_16 << 4)));
    a1->f0x108_64 = local_48;
    *(uint128_t *)a1 = *(uint128_t *)v3;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)v3 + 16);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)v3 + 32);
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)v3 + 48);
    v7 = *(v256_u *)((void *)v3 + 64);
    v8 = *(v256_u *)((void *)v3 + 96);
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)((void *)v3 + 112);
    *(v256_u *)((void *)a1 + 96) = v8;
    *(v256_u *)((void *)a1 + 64) = v7;
    a1->f0x90_64 = v3->f0x90_64;
    a1->f0x98_64 = v3->f0x98_64;
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)((void *)v3 + 160);
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)((void *)v3 + 176);
    a1->f0xc0_64 = v3->f0xc0_64;
    a1->f0xc8_64 = v3->f0xc8_64;
    a1->f0xd0_32 = v3->f0xd0_32;
    a1->f0xd4_32 = v3->f0xd4_32;
    a1->f0xd8_32 = v3->f0xd8_32;
    a1->f0xdc_32 = v3->f0xdc_32;
    *(uint128_t *)((void *)a1 + 224) = *(uint128_t *)((void *)v3 + 224);
    a1->f0xf0_16 = v3->f0xf0_16;
    a1->f0xf2_16 = v3->f0xf2_16;
    a1->f0xf4_16 = v3->f0xf4_16;
    a1->f0xf6_16 = v3->f0xf6_16;
    a1->f0xf8_16 = v3->f0xf8_16;
    a1->f0xfa_16 = v3->f0xfa_16;
    a1->f0xfc_8 = v3->f0xfc_8;
    a1->f0xfd_8 = v3->f0xfd_8;
    a1->f0xfe_8 = v3->f0xfe_8;
    a1->f0xff_8 = v3->f0xff_8;
    a1->f0x118_32 = *(uint32_u *)((void *)a4 + v5 + 68);
    v9 = (int64_t)a2 << 2;
    v10 = *(float_u *)((void *)a4 + v9 + 88);
    a1->f0x11c_f32 = v10;
    if (v2 != 0) {
        v11 = v10 * (float)(int32_t)(uint32_t)a4->f0x8b_8;
    } else {
        v11 = *(float_u *)(a3 + v9 + 32);
    }
    a1->f0x120_32 = as_u32(v11);
    return a1;
}
