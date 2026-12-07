#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f94180.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"

int32_t sub_144f94180(struct s_144f94180_0 *a1)
{
    uint64_t v1;
    struct s_1400f9ca0_0 *v2;
    uint128_t local_18;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1400f9ca0_0 *)a1->f0x1e8_64;
        local_18 = *(uint128_t *)((void *)a1 + 464);
        v1 = sub_144f941b0(&local_18, v2);
    }
    return v1;
}

int8_t sub_144f941b0(void *a1, struct s_1400f9ca0_0 *a2)
{
    uint128_t v1, v2, v3;
    float v4;
    bool v5;
    uint8_t v6;
    uint64_t v7;
    uint32_t local_4;

    v1 = *(uint128_t *)a1;
    local_4 = 0;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = f32_unordered(v4, 0.0f);
    if (f32_lessgreater(v4, 0.0f) || v5) {
        v6 = 1;
    } else if (a2 != NULL) {
        v7 = sub_1400f9ca0(a2, &local_4);
        v6 = v7 != 0;
    } else {
        v6 = 0;
    }
    return v6;
}
