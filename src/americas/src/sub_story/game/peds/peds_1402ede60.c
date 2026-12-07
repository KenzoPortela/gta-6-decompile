#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402ede60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

int8_t sub_1402ede60(struct s_1402ede60_0 *a1, uint128_t a2, float a3, float a4)
{
    uint32_t v1;
    uint8_t v2, v10;
    uint64_t v3, v13;
    uint128_t v4, v5, v6, v9, v14;
    float v7, v8;
    struct s_1451b12d0_0 *v11;
    struct s_1451afee0_0 *v12;
    uint32_t local_5c;

    v1 = a1->f0x9c_32;
    v2 = a1->f0x30_8;
    v3 = sub_144dd12a0(v2, v1, &local_5c);
    if ((uint8_t)v3 == 0) {
        v4 = 0;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8);
        v4 = *(uint128_t *)(v3 + ((uint64_t)local_5c << 4));
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    if (as_f32((uint32_t)a2) >= as_f32((uint32_t)v9)) {
        v10 = 1;
    } else {
        v11 = (struct s_1451b12d0_0 *)sub_144fe37f0(v1);
        if (v11 != NULL) {
            v12 = (struct s_1451afee0_0 *)sub_1451b12d0(v11);
            if (v12 != NULL) {
                v13 = sub_14515d8c0(a1);
                ((__regs_t (*)(FD_ANYARGS))sub_1451afee0)(v12, v9, a2, (uint8_t)v13,   &v14);
                return a3 >= f32_max_x86(as_f32((uint32_t)v14) / a4, 0.0f);
            }
        }
        v10 = 0;
    }
    return v10;
}
