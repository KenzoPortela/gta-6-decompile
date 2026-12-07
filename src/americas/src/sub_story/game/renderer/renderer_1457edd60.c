#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457edd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1457ede60.h"

void sub_1457edd60(struct class_1466c2bf0 *a1, struct s_1457edd60_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    bool v3;
    struct s_144e40a00_0 *v6;
    uint128_t v7, v8, v9;
    float v10;
    uint128_t local_28;

    v1 = a1->f0x280_32;
    if (v1 != 2) {
        if (v1 != 1) {
            if (v1 != 0) {
                v2 = 0xc91d8b07;
                sub_1457ede60(a2, v2);
                return;
            }
            v3 = a1->f0x284_32 == 0;
            v4 = 0xbfe6efc6;
            v5 = 0xc91d8b07;
        } else {
            v3 = a1->f0x284_32 == 0;
            v4 = 0x72590675;
            v5 = 0x71c21326;
        }
    } else {
        v6 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v6 != NULL) {
            sub_144e40a00(v6, &local_28);
            v7 = local_28;
            v8 = v_fmul32x4(v7, v7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32(rsqrtss((uint32_t)v9));
            if (0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(v10 * v10 * as_f32((uint32_t)v9), -0.5f, 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32)))) {
                v3 = a1->f0x284_32 == 0;
                v4 = 0x360cb657;
                v5 = 0xd02b549e;
                v2 = v3 ? v5 : v4;
                sub_1457ede60(a2, v2);
                return;
            }
        }
        v3 = a1->f0x284_32 == 0;
        v4 = 0xd97606a8;
        v5 = 0x5d583e37;
    }
    v2 = v3 ? v5 : v4;
    sub_1457ede60(a2, v2);
    return;
}
