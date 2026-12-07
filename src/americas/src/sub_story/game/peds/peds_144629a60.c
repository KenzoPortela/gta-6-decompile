#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144629a60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_144629a60(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v6;
    float v4;
    uint64_t v5;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_180[68];
    uint8_t local_138[260];

    v1 = *(uint128_t *)a2;
    local_1a8 = *(uint128_t *)a1;
    sub_144dc3790(&local_1a8, &local_1c8);
    v2 = v_fsub32x4(v1, local_1c8);
    v3 = v_fmul32x4(v2, v2);
    v4 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
    if (!(v4 > 1e-6f)) {
        v5 = (uint64_t)&local_1c8;
    } else if (!(v4 > a3 + 1e-6f)) {
        v5 = (uint64_t)&local_1c8;
    } else {
        *(uint64_u *)local_180 = 0;
        *(uint64_u *)&local_180[8] = 0xffffffffffff;
        *(uint32_u *)&local_180[16] = 0;
        *(uint32_u *)&local_138[256] = 0;
        *(uint8_t *)&local_138[101] = 0;
        *(uint8_t *)&local_138[133] = 0;
        *(uint8_t *)&local_138[165] = 0;
        *(uint8_t *)&local_138[197] = 0;
        *(uint32_u *)&local_180[56] = 0;
        *(uint8_t *)&local_138[229] = 0;
        local_198 = local_1c8;
        v6 = (uint128_t)as_u32((v4 - a3) / v4);
        *(v256_u *)&local_180[24] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_180[60] = 1;
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[48] = 0xffffffff;
        *(uint32_u *)&local_180[64] = 0xffffffff;
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        local_1b8 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v2);
        if ((uint32_t)sub_140aad090(&local_198, &local_1b8, local_180, local_138) == 0) {
            return 0;
        }
        v5 = 0;
    }
    return (v5 & 0xffffffffffffff00) | 1;
}
