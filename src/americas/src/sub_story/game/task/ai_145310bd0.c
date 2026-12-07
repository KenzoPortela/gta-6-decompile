#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140152120.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_145310bd0(struct s_145310bd0_0 *a1, void *a2)
{
    void *v1;
    struct s_145310bd0_32 *v2;
    uint64_t v3, v5, v6, v7;
    uint128_t v4, v8, v9, v10, v11, v13, v14;
    v256_t v12;

    v1 = (void *)sub_144e3bfa0(sub_145310cd0(a1->f0x8_64));
    v2 = (struct s_145310bd0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14925497c);
    if (v2 != NULL) {
        v3 = v2->f0xc_64;
        v4 = v2->f0x8_32;
        v5 = v2->f0x18_64;
        v6 = v2->f0x24_64;
        v7 = v2->f0x30_64;
        v8 = v2->f0x2c_32;
        v9 = v2->f0x20_32;
        v10 = v2->f0x14_32;
        *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
        *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v10, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v10, 0, 1, 2, 4);
        *(uint128_t *)(a2 + 32) = v_shuffle32x4(v_shuffle32x4(insert128(v9, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7), v9, 0, 1, 2, 4);
        v11 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
    } else {
        v2 = (struct s_145310bd0_32 *)sub_145310cd0(a1->f0x8_64);
        v12 = *(v256_u *)((void *)v2 + 64);
        *(v256_u *)(a2 + 16) = *(v256_u *)((void *)v2 + 80);
        *(v256_u *)a2 = v12;
        v13 = *(uint128_t *)((void *)v2 + 112);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    }
    *(uint128_t *)(a2 + 48) = v11;
    return (uint64_t)v2;
}
