#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d9d160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

int8_t sub_145d9d160(struct s_145d9d160_0 *a1)
{
    struct s_145d9d160_32 *v1;
    uint8_t v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8;
    uint64_t v9;

    if (a1 != NULL) {
        v1 = (struct s_145d9d160_32 *)sub_144dd1230(a1->f0x9c_32);
        if (v1 == NULL) {
            v2 = 0;
            return (uint8_t)(uint64_t)v1 & v2;
        }
        if ((v1->f0x10_8 & 1) == 0) {
            v2 = 0;
            return (uint8_t)(uint64_t)v1 & v2;
        }
        if (v1->f0x14_32 == 0) {
            v3 = -100000000.0f;
        } else {
            v3 = as_f32(v1->f0x18_32);
        }
        v4 = *(uint128_t *)((void *)a1 + 112);
        v2 = 1;
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        if (!(v3 > as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)))) {
            v1 = NULL;
            return (uint8_t)(uint64_t)v1 & v2;
        }
        v7 = sub_140de03c0(a1);
        v8 = ((float (*)(FD_ANYARGS))sub_140f0b590)(a1, 0, 0,   &v9);
        v1 = (struct s_145d9d160_32 *)((v9 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v7) > as_f32((uint32_t)v8)));
        return (uint8_t)(uint64_t)v1 & v2;
    }
    return 0;
}
