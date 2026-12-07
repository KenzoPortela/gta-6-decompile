#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ecc120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/network/network_140c22eb0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"

int8_t sub_140ecc120(struct s_1402eb370_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    struct s_140ecc120_32 *v1;
    uint128_t v2, v3, v4, v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140ecc120_32 *)sub_1402eb370(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    if (a4 == 0 && v1->f0xb22c_32 == 0) {
        return 0;
    }
    if (a3 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140c22eb0)(v1,   &v2);
    } else {
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(v1,   &v2);
    }
    v3 = v_fsub32x4(*(uint128_t *)((void *)v1 + 0x2ad0), *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v2) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
}
