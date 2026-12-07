#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453aea90.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

void *sub_1453aea90(struct class_146721410 *a1, uint32_t a2, struct s_1453aea90_2 *a3, struct s_1453aea90_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v3;
    float v4, v5, v7, v8, v9, v10, v11, v12, v14, v15, v16;
    uint64_t v6, v13;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a1 + ((uint64_t)a2 << 1);
    if (__builtin_expect(!!(*(uint8_t *)(v3 + 1128) == 0), 0)) {
        v4 = a4->f0x4_f32;
        v5 = as_f32((uint32_t)*(uint128_t *)a4);
        v6 = (uint32_t)(v5 >= 0.0f) << 4;
        v7 = *(float_u *)(v2 + ((uint32_t)*(uint8_t *)(v3 + 1134) << 5) + v6);
        if (v7 != 0.0f) {
            v8 = *(float_u *)(v1 + v6) / v7;
        } else {
            v8 = 0.0f;
        }
        v9 = a3->f0x0_f32;
        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
        a4->f0x0_f32 = f32_fma(v10, v5 - v9, v9);
        v11 = a3->f0x4_f32;
        a4->f0x4_f32 = f32_fma(v10, v4 - v11, v11);
    }
    if (*(uint8_t *)(v3 + 1129) != 0) {
        return v1;
    }
    v12 = a4->f0x8_f32;
    v13 = (uint32_t)!(v12 >= 0.0f) << 4;
    v14 = *(float_u *)(v2 + ((uint32_t)*(uint8_t *)(v3 + 1135) << 5) + v13 + 8);
    if (v14 != 0.0f) {
        v15 = *(float_u *)(v1 + v13 + 8) / v14;
    } else {
        v15 = 0.0f;
    }
    v16 = a3->f0x8_f32;
    a4->f0x8_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), v12 - v16, v16);
    return v1;
}
