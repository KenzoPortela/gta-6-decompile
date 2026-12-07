#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0110.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"

void sub_141fd0110(struct s_141fd0110_0 *a1, struct s_141fd0110_1 *a2)
{
    void *v1;
    uint8_t v2, v3, v4, v6, v7, v8, v10, v11;
    bool v5;
    uint128_t v9;

    v1 = (void *)a2->f0x50_64;
    v2 = a2->f0x7e_8;
    v3 = *(uint8_t *)(v1 + 13);
    if ((uint16_t)(*(uint32_u *)(a2->f0x40_64 + 32) - 1) > 1) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_1450879c0(v2);
    }
    v5 = (uint8_t)sub_1450879e0(v2) == 6;
    v6 = (((uint8_t)(v3 - 12) < 251) & v4) | v5;
    if (v5) {
        v7 = v6 | 0xb4;
        a1->f0x0_8 = 0;
        a1->f0x1_8 = v7;
        v8 = v7;
    } else {
        if (*(uint8_t *)(v1 + 10) == 1) {
            a1->f0x0_16 = 0xf1f1;
            a1->f0x2_8 = 241;
            return;
        }
        if (v6 == 0) {
            a1->f0x0_16 = 0x3c3c;
            a1->f0x2_8 = 60;
            return;
        }
        a1->f0x0_8 = a1->f0x0_8 | 1;
        a1->f0x1_8 = a1->f0x1_8 | 1;
        a1->f0x2_8 = a1->f0x2_8 | 1;
        v9 = sub_140686df0(a2->f0x8_64);
        v10 = (uint8_t)f32_to_i32_trunc(f32_fma(f32_max_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x40400000, as_u32(f32_min_x86(3.0f, as_f32((uint32_t)v9))), 0, 32)))), -7.5f, 37.5f)) << 1;
        v11 = (a1->f0x1_8 & 1) | v10;
        a1->f0x0_8 = (a1->f0x0_8 & 1) | v10;
        a1->f0x1_8 = v11;
        v8 = (a1->f0x2_8 & 1) | v10;
    }
    a1->f0x2_8 = v8;
    return;
}
