#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145320cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_145320d40.h"

int8_t sub_145320cd0(struct s_145320cd0_0 *a1)
{
    uint8_t v1;
    struct s_145320cd0_32 *v2;
    float v3;
    uint32_t v4, v5;

    if (a1->f0x4_32 != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_145320cd0_32 *)sub_145320d40(a1->f0x254_32);
        if (v2 != NULL) {
            v3 = v2->f0x4_f32;
            v4 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), (uint128_t)v2->f0x0_32, (uint128_t)as_u32(v3))));
            if (v4 != 0) {
                v5 = a1->f0x258_32;
                if (v5 != 0) {
                    return *(uint32_u *)&g_14abbef40 - v5 < v4;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}
