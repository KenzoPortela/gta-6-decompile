#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145795cf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

int8_t sub_145795cf0(void *a1, struct s_145795d10_1 *a2)
{
    bool v1;

    v1 = !(as_f32((uint32_t)sub_145795d10(a1, a2)) > -0.26f);
    return v1;
}

uint128_t sub_145795d10(void *a1, struct s_145795d10_1 *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4, v6, v7, v8;
    struct s_144fbdf60_0 *v5;
    uint8_t local_a8[64];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)&local_a8[16] = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)local_a8 = v1;
    v2 = *(uint128_t *)((void *)a2 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    *(uint128_t *)&local_a8[48] = v4;
    v5 = (struct s_144fbdf60_0 *)sub_144fbbe70(a2->f0x9c_32);
    if (v5 != NULL) {
        sub_144fbdf60(v5, local_a8);
        v4 = *(uint128_t *)&local_a8[48];
    }
    v6 = *(uint128_t *)(a1 + 112);
    v7 = *(uint128_t *)&local_a8[16];
    local_58 = v7;
    local_48 = v6;
    local_68 = v4;
    if ((uint8_t)sub_14106c890(&local_48, &local_58, &local_68) != 0) {
        v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v8 = v_fmul32x4(v7, *(uint128_u *)(a1 + 80));
    return v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
}
