#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a3170.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"

void sub_1448a3170(struct s_1448a3170_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_14026e850_1 *v3;
    uint128_t v4, v6, v7, v8;
    uint32_t v5;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = a1->f0x38_64;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
            v5 = (uint32_t)(uint16_t)v4 | 0x10000;
            sub_1402b26e0(v1, local_68, v5);
            v6 = a1->f0x10_32;
            v7 = a1->f0x14_32;
            v8 = a1->f0x18_32;
            local_78 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_68[16], v_fmuladd32x4(*(uint128_t *)local_68, v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
            sub_14026e850(a2, v3, a1->f0x38_64, &local_78, a3);
            return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
