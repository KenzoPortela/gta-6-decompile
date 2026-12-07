#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140013ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144834b30.h"

int8_t sub_140013ce0(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v7;
    v256_t v5, v8;
    uint32_t v6;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = *(uint128_t *)&g_147528f30;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = *(uint32_u *)&g_147528f50;
    v5 = *(v256_u *)&g_147528e90;
    v6 = *(uint32_u *)&g_147528f58;
    local_a8 = 0;
    local_88 = v1;
    local_98 = *(uint128_t *)&g_147528f10;
    v7 = *(uint128_t *)a3;
    local_b8 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v8 = *(v256_u *)&g_147528eb0;
    *(v256_u *)local_68 = v5;
    *(v256_u *)&local_68[32] = v8;
    local_e8 = v3;
    local_d8 = v2;
    local_c8 = v7;
    sub_144835f10(&local_78, 0, local_68, &local_b8, v6, a4, &local_c8, &local_d8, &local_e8, &local_a8, &local_98, &local_88);
    return (v_fcmp_uge32x4(0, local_78) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
