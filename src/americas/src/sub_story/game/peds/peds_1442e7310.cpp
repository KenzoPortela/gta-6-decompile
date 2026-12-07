#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442e7310.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/audio/audio_1412a94d0.h"
#include "americas/src/sub_story/game/script/script_1419fdea0.h"
#include "americas/src/sub_story/game/peds/peds_1442e7440.h"

int8_t class_1465cbd80::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_1442e7310_32 *v1;
    uint128_t v2, v5, v9, v11, v12;
    float v3, v4, v6, v7, v8, v10, v13, v14;
    uint64_t v15;

    v1 = (struct s_1442e7310_32 *)sub_140db7a60(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v2);
        if (!(1e-6f > as_f32((uint32_t)v2 & 0x7fffffff))) {
            v3 = this->f0x10_f32;
            if (!(1e-6f > v3)) {
                v4 = v3 * -2.0f;
                ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v5);
                v6 = this->f0x14_f32;
                v7 = this->f0x18_f32;
                v8 = v4 / as_f32((uint32_t)v5);
                ((void (*)(FD_ANYARGS))sub_1442e7440)(  &v9);
                v10 = f32_fma(as_f32((uint32_t)v9) + as_f32((uint32_t)v9), v1->f0x44_f32, v3 * v3);
                v11 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v10) & insert128(v9, as_u32(f32_sqrt(v10)), 0, 32);
                v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) + v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                v13 = as_f32((uint32_t)v12) / as_f32((uint32_t)v9);
                v14 = 1.0f / v8;
                v15 = ((uint64_t)(sub_1412a94d0(v1->f0x4c_32, insert128(v12, as_u32(v13 * (v6 * v14)), 0, 32), insert128(v12, as_u32(v13 * (v7 * v14)), 0, 32), this->f0x1c_8)));
                if ((uint8_t)v15 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
