#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9b100.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14207e210.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"

struct s_143b9b100_16 *class_1465349b0::vf5(struct s_1404d4da0_38 *a2, struct s_143b9b100_2 *a3)
{
    uint64_t v1, v2;
    struct s_143b9b100_16 *v3, *v6, *v8;
    uint8_t v4, v5, v7;
    float v9;
    uint32_t local_14;

    v1 = a3->f0x8_64 + 13;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xef;
    v2 = a3->f0x8_64 + 11;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xef;
    v3 = (struct s_143b9b100_16 *)a3->f0x8_64;
    v4 = v3->f0xc_8;
    if ((v4 & 0x40) == 0) {
        v5 = v4;
        v3->f0xc_8 = v5 & 0xbf;
    } else {
        sub_142b83170(&local_14, ((struct s_1400016d0_33 *)(a2->f0x18_64)), v3->f0x58_32);
        if (local_14 == 0xa7c6fe59) {
            v6 = (struct s_143b9b100_16 *)a3->f0x8_64;
            v7 = v6->f0xc_8;
            v6->f0xc_8 = v7 & 0xbf;
        }
    }
    v8 = (struct s_143b9b100_16 *)a3->f0x8_64;
    v9 = v8->f0x24_f32;
    if (v9 > 1.0f) {
        a3->f0x0_f32 = a3->f0x0_f32 / v9;
        v8->f0x24_32 = 0x3f800000;
    }
    return v8;
}
