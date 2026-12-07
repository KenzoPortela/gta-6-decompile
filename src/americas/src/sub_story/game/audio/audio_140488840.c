#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140488840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

uint32_t sub_140488840(void *a1, void *a2, struct s_140488840_2 *a3)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = v_fadd32x4(u128(0xc1800000c1800000, 0xc1800000c1800000), *(uint128_u *)a1);
    local_28 = v_fadd32x4(u128(0x4180000041800000, 0x4180000041800000), *(uint128_u *)a2);
    local_18 = v1;
    v2 = sub_140488890(&local_18, &local_28);
    v3 = a3->f0x100_32;
    return (uint32_t)v2 >= v3 ? v3 : (uint32_t)v2;
}

int32_t sub_140488890(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(*(uint128_u *)a2)), 5);
    v2 = v_sub32x4(v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(*(uint128_u *)a1)), 5), v1);
    v3 = v_sub32x4(v_smax32x4(v2, v_neg32x4(v2)), v_eq32x4(v1, v1));
    return (uint32_t)(v3 >> 32) * (uint32_t)v3;
}
