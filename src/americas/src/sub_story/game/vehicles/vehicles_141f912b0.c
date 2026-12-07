#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f912b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14053c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141f912b0(struct s_141f912b0_0 *a1, struct s_141f912b0_1 *a2, float a3)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    uint128_t local_68;
    uint8_t local_58[16];

    sub_14053c8e0(a1);
    a1->f0x30_8 = 0;
    v1 = as_f32((uint32_t)as_u128(atan2f(a2->f0x44_32, a2->f0x54_32))) * 0.99999994f;
    v2 = cosf(v1);
    v3 = v_shuffle32x4(as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 4, -1, -1);
    v4 = v_fmul32x4(v3, v3);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = (uint64_t)v_fcmp_olt32x4(0, v6) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    a1->f0x118_64 = v8;
    a1->f0x104_32 = 0;
    a1->f0x108_64 = v8;
    a1->f0xfc_32 = as_u32(a3);
    a1->f0x100_32 = as_u32(a3);
    a1->f0x114_32 = as_u32(a3);
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, local_58);
    sub_140f709f0(a1, local_58);
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a1 + 64);
    a1->f0x64_32 = 0;
    a1->f0x28_32 = 0;
    return;
}
