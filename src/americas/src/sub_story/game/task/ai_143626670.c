#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143626670.h"

void sub_143626670(void *a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2, v4;
    uint128_t v3, v5;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2 + 1;
            v3 = v_fadd32x4((uint128_t)*(uint64_u *)(a2 + (v2 << 3)), v3);
            v2 = v4;
        } while (a3 != v2);
        v5 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)a3);
        v1 = v_fmul32x4(v3, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    }
    *(uint64_u *)a1 = v1;
    return;
}
