#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141336800.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7e00.h"

void sub_141336800(struct class_1466314a8 *a1, struct s_141336800_1 *a2, struct s_141336800_2 *a3, uint128_t a4)
{
    uint64_t v1, v2, v3, v4, v8;
    uint128_t v5;
    uint32_t v6;
    float v7, v9;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x10_32 = a2->f0x10_32;
    sub_1416d7e00(a1, a2->f0x1c_16, 1);
    if (a1->f0x1c_16 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            v3 = a3->f0x20_64 + v2;
            v4 = a2->f0x20_64 + v2;
            v5 = *(uint32_u *)(v4 + 4);
            local_78 = *(uint32_u *)(v3 + 4);
            local_68 = v5;
            sub_1402b9020(&local_7c, &local_68, &local_78, a4);
            v6 = local_7c;
            v7 = (float)(int32_t)(uint32_t)*(uint8_t *)v4;
            v8 = a1->f0x20_64 + v2;
            *(uint8_t *)v8 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)a4), (float)(int32_t)(uint32_t)*(uint8_t *)v3 - v7, v7));
            *(uint32_u *)(v8 + 4) = v6;
            v1 = v1 + 1;
        } while (v1 < a1->f0x1c_16);
    }
    v9 = a2->f0x28_f32;
    a1->f0x28_f32 = f32_fma(a3->f0x28_f32 - v9, as_f32((uint32_t)a4), v9);
    return;
}
