#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_140a33330.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

void sub_14134a6e0(struct s_14134a6e0_0 *a1, uint32_t a2, struct s_14134a6e0_2 *a3)
{
    uint64_t v1;

    a3->f0x20_32 = 0;
    v1 = sub_144e60030();
    a3->f0x24_8 = a3->f0x24_8 & 0xef;
    sub_14134a740(a1->f0x38_64, a2, a3);
    if ((uint8_t)sub_140a33330(a1, (uint32_t)v1) != 0) {
        a3->f0x24_8 = a3->f0x24_8 | 0x10;
    }
    sub_14134a740(a1->f0x38_64 + 0x220760, a2, a3); return;
}

void sub_14134a740(void *a1, int32_t a2, struct s_14134a740_2 *a3)
{
    uint64_t v1, v12;
    void *v2, *v3, *v4, *v11;
    uint8_t v5, v6, v9;
    uint128_t v7, v8, v10;
    uint32_t v13;
    uint128_t local_78;
    uint8_t local_50[8];
    uint128_t local_48;

    if (a2 == -1) {
        return;
    }
    v1 = (int64_t)a2 * 48;
    v2 = a1 + v1;
    v3 = (void *)((uint64_t)v2 + 0x21d350);
    v4 = (void *)((uint64_t)v2 + 0x21d374);
    v5 = *(uint8_t *)v4 | 4;
    *(uint8_t *)v4 = v5;
    v6 = (v5 & 0xef) | (a3->f0x24_8 & 0x10);
    *(uint8_t *)v4 = v6;
    v7 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)a3);
    v8 = v_fmul32x4(v7, v7);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0f)) {
        v9 = v6;
    } else {
        *(uint128_t *)v3 = *(uint128_t *)a3;
        v10 = v_shuffle32x4(*(uint128_t *)a3, (uint128_t)a3->f0x0_32, 0, 1, 5, 4);
        sub_145362750(local_50);
        v11 = (void *)((uint64_t)v2 + 0x21d370);
        local_48 = v10;
        local_78 = 0;
        v12 = sub_144f413e0(&local_48, v11, 0, 0, __unset(stack_28), __unset(stack_30), 1, local_50, 0);
        if ((uint32_t)v12 == 0) {
            *(uint32_u *)v11 = 0xc61c4000;
            v13 = 0xc61c4000;
        } else {
            v13 = *(uint32_u *)v11;
        }
        a3->f0x20_32 = v13;
        v9 = *(uint8_t *)v4;
    }
    *(uint8_t *)v4 = (v9 & 0xfe) | (a3->f0x24_8 & 1);
    *(uint128_t *)((uint64_t)v2 + 0x21d360) = *(uint128_t *)((void *)a3 + 16);
    return;
}
