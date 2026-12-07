#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144383050.h"
#include "americas/src/sub_story/game/audio/audio_14180dbe0.h"
#include "americas/src/sub_story/game/scene/scene_14185e550.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46c00.h"

int8_t sub_144383050(struct s_14185e550_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_88[64];

    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    VCALL(a2, 3)(a2, &local_b8, 0.0078125);
    sub_14185e550(a1, local_88, &local_a8);
    v1 = local_b8;
    local_108 = v1;
    sub_144df39a0(local_d8, local_88, &local_108);
    local_118 = local_a8;
    sub_14180dbe0(&local_f8, local_c8, &local_118, local_d8);
    local_128 = local_f8;
    sub_144e46c00(&local_e8, local_88, &local_128);
    *(uint128_t *)a3 = local_e8;
    v2 = *(uint128_t *)a3;
    local_138 = v_sub16x8(v2, v1);
    v3 = v_shuffle32x4(v_fsub32x4(v2, v1), local_138, 0, 1, 2, 7);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 9.999999e-9f;
}
