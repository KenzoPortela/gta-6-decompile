#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420760b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"

int8_t sub_1420760b0(struct s_1420760b0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1420760b0_32 *v2;
    uint8_t v3, v6;
    uint16_t v4;
    uint128_t v5, v8;
    float v7;

    v1 = sub_1450879e0(a1->f0x7e_8);
    v2 = (struct s_1420760b0_32 *)a1->f0x50_64;
    if ((uint8_t)v1 != 6) {
        v3 = v2->f0xd_8;
        if ((uint8_t)(((v1 & 0xffffffffffffff00) | v3) - 15) >= 2) {
            if ((uint8_t)(v3 - 17) >= 3) {
                return 0;
            }
            v4 = *(uint16_u *)(a1->f0x40_64 + 234);
            __unknown("unlifted vcvtph2ps",   v4,   &v5);
            if (0.0f > as_f32((uint32_t)v5)) {
                v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v6 = as_f32((uint32_t)v5) >= 0.5f;
            *(uint8_t *)a2 = v6;
            return 1;
        }
    }
    v7 = v2->f0x10_f32;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 234),   &v8);
    v6 = v7 > 0.5f ? (uint32_t)(0.9f >= as_f32((uint32_t)v8)) : (uint32_t)(as_f32((uint32_t)v8) >= 0.1f);
    *(uint8_t *)a2 = v6;
    return 1;
}
