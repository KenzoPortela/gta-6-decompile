#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1430bdb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

float sub_1430bdb60(void)
{
    return *(float_u *)&g_149a630e8;
}

float sub_1430bdb70(struct s_144e2d5a0_1 *a1, struct s_144e2d5a0_0 *a2)
{
    float v1, v2, v3;
    uint8_t local_2c[4];

    v1 = *(float_u *)&g_149a630cc;
    v2 = *(float_u *)&g_149a630c8;
    v3 = f32_fma(as_f32((uint32_t)sub_144e2d5a0(a2, a1, local_2c, 0, 0)), 2.0f, -0.5f);
    return f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3))), v1 - v2, v2);
}

float sub_1430bdc00(struct s_1430bdc00_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_144fbdf60_0 *v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_78;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_48;

    v1 = (void *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x3f400000;
    } else {
        v3 = (struct s_144fbdf60_0 *)sub_144fbbe70(a2);
        if (v3 == NULL) {
            v2 = 0x3f400000;
        } else {
            v4 = sub_1430bdb70(a1, v1 + 5264);
            sub_144fb81a0(sub_144edcb10(v1), &local_48, 1);
            local_78 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_78, local_68);
            sub_140e7c2b0(v3, &local_58, local_68);
            v5 = v_fmul32x4((uint128_t)local_58, (uint128_t)local_48);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.8f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32));
            v2 = as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v4));
        }
    }
    return as_f32(v2);
}
