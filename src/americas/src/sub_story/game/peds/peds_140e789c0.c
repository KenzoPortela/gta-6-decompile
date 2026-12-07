#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"

uint64_t sub_140e789c0(struct s_140b74770_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2;
    uint128_t v3;
    bool v4;
    struct s_1400d0320_1 *v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (a4 & 0xffffffffffffff00) | a6;
    local_28 = *(uint128_t *)a2;
    v2 = ((int32_t (*)(FD_ANYARGS))sub_140b74770)(a1, &local_28, (uint8_t)a4, v1, 0,   &v3);
    if (a3 != NULL) {
        *(uint32_u *)a3 = v3;
    }
    if (f32_lessgreater(as_f32((uint32_t)v3), 100000000.0f) || f32_unordered(as_f32((uint32_t)v3), 100000000.0f)) {
        v4 = f32_unordered(as_f32((uint32_t)v3), -100000000.0f);
        if (f32_lessgreater(as_f32((uint32_t)v3), -100000000.0f) || v4) {
            v5 = (struct s_1400d0320_1 *)a5;
            local_38 = *(uint128_t *)a2;
            v2 = ((uint64_t (*)(FD_ANYARGS))sub_140b76e10)(&local_38, v3, v5, 0);
        }
    }
    return v2;
}
