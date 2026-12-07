#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443831c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14180dbe0.h"
#include "americas/src/sub_story/game/scene/scene_14185e550.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46c00.h"

int32_t sub_1443831c0(struct s_14185e550_0 *a1, void *a2, void *a3)
{
    return sub_144383200(a1, a2, a3);
}

int8_t sub_1443831d0(void *a1, void *a2, void *a3)
{
    return sub_140022890(a1, a2, a3, 1);
}

int8_t sub_1443831e0(void *a1, void *a2, void *a3)
{
    return sub_140022890(a1, a2, a3, 2);
}

int8_t sub_1443831f0(struct s_1400231a0_0 *a1, void *a2, void *a3)
{
    return sub_140020370(a1, a2, a3, 2);
}

int32_t sub_144383200(struct s_14185e550_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    float v2;
    uint32_t v8;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[8];
    uint8_t local_a8[64];

    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    VCALL(a2, 3)(a2, &local_d8, 0.0078125);
    sub_14185e550(a1, local_a8, local_c8);
    v1 = *(uint32_u *)&local_c8[4];
    v2 = *(float_u *)local_c8;
    v3 = *(uint32_u *)local_c8;
    local_128 = local_d8;
    sub_144df39a0(&local_e8, local_a8, &local_128);
    local_138 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 4, 1, 6, 7);
    sub_14180dbe0(&local_108, &local_f8, &local_138, &local_e8);
    v4 = local_108;
    v5 = v_fsub32x4(v4, local_e8);
    local_148 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), local_f8, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = ((uint64_t)&local_e8 & 0xffffffffffffff00) | (uint8_t)!(v2 * v2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    sub_144e46c00(&local_118, local_a8, &local_148);
    *(uint128_t *)a3 = local_118;
    return v8;
}
