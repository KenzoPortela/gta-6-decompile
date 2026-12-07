#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f65970.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14054ae20.h"
#include "americas/src/sub_story/game/frontend/frontend_1409cd4a0.h"
#include "americas/src/sub_story/game/peds/peds_144f659f0.h"

uint64_t class_1466d13c0::vf4(uint64_t a2, struct s_144f659f0_2 *a3, void *a4, uint64_t a5)
{
    struct s_144f65970_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v7;
    float v5, v6, v8;

    v1 = (struct s_144f65970_32 *)a5;
    v2 = this->f0x1a9_8;
    if (!(v2 == 2)) {
        if (v2 != 1) {
            return ((uint64_t)(class_1466d1340__vf4(((uint64_t)((struct class_1466d1340 *)__noarg)), __noarg, a3, __noarg, ((uint64_t)(v1)))));
        }
        v7 = *(uint128_t *)(((char *)(a4)) + 96);
        v5 = as_f32((uint32_t)v_fmul32x4(v7, v7));
        v6 = 12.566371f;
    } else {
        v3 = *(uint128_t *)(((char *)(a4)) + 112);
        v4 = *(uint128_t *)(((char *)(a4)) + 96);
        v5 = as_f32((uint32_t)v_fmuladd32x4(v4, v_fmul32x4(v4, v4), v_fneg32x4(v_fmul32x4(v_fmul32x4(v3, v3), v3))));
        v6 = 4.1887903f;
    }
    v8 = v5 * v6;
    v1->f0x1c_f32 = v8 * v1->f0x1c_f32;
    v1->f0x4_32 = f32_to_i64_trunc(v8 * (float)(int32_t)v1->f0x4_32);
    return ((uint64_t)(class_1466d1340__vf4(((uint64_t)((struct class_1466d1340 *)__noarg)), __noarg, a3, __noarg, ((uint64_t)(v1)))));
}
