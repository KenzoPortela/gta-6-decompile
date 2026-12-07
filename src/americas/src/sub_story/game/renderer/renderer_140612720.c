#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140612720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"

int32_t sub_140612720(struct s_140612720_0 *a1, void *a2)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    uint64_t v3;
    float v4, v5, v6;

    v1 = a1->f0x2a4_32;
    v2 = a1->f0x2a8_32;
    v3 = sub_145345bc0(v1, v2);
    if ((uint8_t)v3 == 0) {
        v4 = 1.0f;
    } else {
        v5 = (float)(int64_t)(uint64_t)(v2 - *(uint32_u *)&g_14abbef40 + v1) / (float)(int64_t)(uint64_t)v1;
        v6 = 1.0f - v5;
        if (0.1f >= v6) {
            if (a1->f0x2a0_8 != 0) {
                v4 = 0.0f;
                v3 = v1;
            } else {
                v4 = f32_fma(v6, -10.0f, 1.0f);
                v3 = v1;
            }
        } else {
            v4 = as_f32((uint32_t)(~insert128(xmm0, (uint32_t)-(int32_t)!(v5 <= 0.1f), 0, 32) & insert128(0xc1200000, as_u32(f32_fma(v5, -10.0f, 1.0f)), 0, 32)));
            v3 = v1;
        }
    }
    *(float_u *)a2 = v4;
    return v3;
}
