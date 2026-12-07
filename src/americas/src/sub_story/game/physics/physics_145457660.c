#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145457660.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"

int8_t sub_145457660(struct s_145457660_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4;
    float v3, v5, v6;

    if (a1 != NULL) {
        v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = a1->f0x8_f32;
        v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        if (v3 * v3 >= v5) {
            v6 = a1->f0x4_f32;
            if (v5 >= v6 * v6) {
                return 1;
            }
        }
    }
    return 0;
}
