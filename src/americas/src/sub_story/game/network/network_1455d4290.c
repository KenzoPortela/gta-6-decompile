#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d4290.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"

uint64_t sub_1455d4290(struct s_1455d4290_0 *a1)
{
    struct s_1455d4290_32 *v1;
    uint32_t v2;
    uint128_t v3, v5, v6;
    float v4;

    v1 = *(ptr_u *)&g_14a9ed720;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)a1->f0x0_64;
    do {
        if (v1->f0x20_32 == v2 && (v3 = v_fsub32x4(*(uint128_t *)a1->f0x10_64, *(uint128_u *)((void *)v1 + 16)), v4 = *(float_u *)a1->f0x8_64 * v1->f0x1c_f32, v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7), v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            return (uint64_t)v1;
        }
        v1 = (struct s_1455d4290_32 *)v1->f0x40_64;
    } while (v1 != NULL);
    return 0;
}
