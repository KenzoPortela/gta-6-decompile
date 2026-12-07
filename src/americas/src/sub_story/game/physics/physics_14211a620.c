#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211a620.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14173b730.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_14211a620(struct s_14211a620_0 *a1, void *a2, uint32_t a3, struct s_14211a620_3 *a4)
{
    struct s_14211a620_33 *v1;
    uint64_t v2, v3, v4, v6;
    uint128_t v5, v7;

    v1 = (struct s_14211a620_33 *)sub_144f70230(a1->f0x108_64, *(uint64_u *)(a1->f0x2f8_64 + 8), a3);
    v2 = (uint64_t)a4->f0x2_8 & 0xf;
    if (v2 != 0) {
        v3 = ((uint64_t)v1->f0x38_32 << 4) + a1->f0x150_64;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = v4 + 1;
            v7 = (uint128_t)as_u32((float)(int32_t)(uint32_t)*(uint8_t *)((void *)a4 + v4 + 20) * 0.003921569f);
            v5 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(v3 + ((uint32_t)*(uint16_u *)((void *)a4 + (v4 << 1) + 4) << 4)), v5);
            if (v2 == v6) {
                *(uint128_t *)a2 = v5;
                return;
            }
            v4 = v6;
        }
    }
    v5 = 0;
    *(uint128_t *)a2 = v5;
    return;
}
