#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t sub_145384e50(void *a1, struct s_145384e50_1 *a2)
{
    struct s_145384e50_32 *v1;
    float v2;
    uint128_t v3, v5, v6, v7;
    uint64_t v4;

    v1 = (struct s_145384e50_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x648_f32;
        if (v2 != -1000000.0f) {
            return sub_1406e5a30((void *)v1 + 1600, a1);
        }
    }
    v3 = ((float (*)(FD_ANYARGS))sub_1406e5e10)(a2,   &v4);
    v5 = *(uint128_t *)((void *)a2 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v7, v3, 0, 1, 4, 3), v7, 0, 1, 2, 4);
    return v4;
}
