#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034c500.h"
#include "americas/src/sub_story/game/renderer/renderer_1452051f0.h"
#include "americas/src/sub_story/game/script/script_14536b2e0.h"

int8_t sub_14034c500(void *a1)
{
    return sub_14034c520(*(uint64_u *)(sub_1452051f0(a1) + 128));
}

int8_t sub_14034c520(struct s_14034c520_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_14536b2e0(a1->f0x1e0_64, a1->f0x21c_32, 0);
        if ((uint8_t)v2 != 0) {
            v1 = 1;
        } else {
            v3 = *(uint128_t *)((void *)a1 + 464);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v1 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) != 0.0f;
        }
    }
    return v1;
}
