#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142672220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/peds/peds_1455b0830.h"

void sub_142672220(void *a1, float a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1;
    uint128_t v2, v3, v5;
    uint32_t v4;
    uint8_t local_80[24];
    uint8_t local_68[96];

    v1 = a5;
    v2 = (uint128_t)as_u32(a2);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a6;
    *(uint32_u *)local_80 = a4;
    *(uint32_u *)&local_80[4] = 0;
    *(uint64_u *)&local_80[16] = v1;
    v5 = v_shuffle32x4(v3, *(uint128_u *)a1, 4, 5, 6, 3);
    *(uint128_t *)local_68 = v_fsub32x4(v5, v3);
    *(uint128_t *)&local_68[16] = v_fadd32x4(v3, v5);
    *(uint128_t *)&local_68[32] = v5;
    *(uint128_t *)&local_68[80] = 0;
    sub_140637640(local_68, sub_1455b0830, local_80, v4, &g_14aad4060, 3, 1, 0, 2);
    if (a3 != NULL) {
        *(uint32_u *)a3 = *(uint32_u *)&local_80[4];
    }
    return;
}
