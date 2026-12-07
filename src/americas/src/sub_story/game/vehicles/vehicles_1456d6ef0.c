#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6ef0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"

uint64_t class_146385f40__vf9(uint64_t a1, void *a2, void *a3, struct s_1456d6ef0_3 *a4)
{
    v256_t v1, v3, v4;
    void *v2;
    uint64_t v5, v7, v8;
    float v6;
    uint128_t v9;

    v1 = *(v256_u *)a3;
    v2 = a3 + 32;
    v3 = *(v256_u *)v2;
    v4 = *(v256_u *)(a3 + 64);
    *(v256_u *)(a2 + 80) = *(v256_u *)(a3 + 80);
    *(v256_u *)(a2 + 64) = v4;
    *(v256_u *)(a2 + 32) = v3;
    *(v256_u *)a2 = v1;
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = f32_max_x86(a4->f0x2c_f32, 2.0f);
    v7 = v5 >> 32;
    v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + v7;
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (f32_max_x86(v6, 6.0f) - v6) * 3.051851e-5f, v6));
    *(uint128_t *)(a2 + 16) = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_t *)v2, *(uint128_u *)(a3 + 16));
    return v7;
}
