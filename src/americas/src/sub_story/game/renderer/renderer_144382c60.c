#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144382c60.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/network/network_14497a4c0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/network/network_1455d55c0.h"

int32_t sub_144382c60(struct s_144382c60_0 *a1, struct s_1455d55c0_0 *a2)
{
    struct s_144382c60_32 *v1;
    struct s_144382c60_33 *v2;
    uint64_t v3, v7;
    uint32_t v4;
    uint128_t v5, v6;
    void *v8;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[40];

    v1 = (struct s_144382c60_32 *)a1->f0x0_64;
    local_68 = *(uint128_t *)((void *)v1 + 48);
    sub_144e46d90(&local_68, local_58);
    v2 = (struct s_144382c60_33 *)v1->f0x28_64;
    v3 = VCALL(v2, 12)(v2, local_58);
    v4 = *(uint32_u *)(v1->f0x28_64 + 40);
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), 0));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)&local_58[16] = v_shuffle32x4(v_fmul32x4(v6, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v7 << 64) | v7, 0, 1, -1, 4);
    *(uint32_u *)&local_58[32] = v3;
    *(uint32_u *)&local_58[36] = v4;
    v8 = (void *)a1->f0x8_64;
    VCALL(v8, 27)(v8, &local_74, &local_6c, &local_70);
    return sub_1455d55c0(a2, local_58, local_74, local_6c, local_70);
}
