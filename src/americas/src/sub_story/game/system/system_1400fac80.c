#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"

uint128_t sub_1400fac80(void *a1, uint128_t a2)
{
    uint8_t v1;
    uint128_t v2;
    float v3;

    v1 = *(uint8_t *)(a1 + 17);
    if (*(uint8_t *)(a1 + 16) == 1) {
        if (v1 == 0) {
            if (!(as_f32((uint32_t)a2) > 0.0f)) {
                v2 = 0x3f800000;
                v3 = 1.0f;
            } else if (!(1.0f > as_f32((uint32_t)a2))) {
                v2 = 0x3f800000;
                v3 = 0.0f;
            } else {
                v3 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)a2) * 1.5707964f)));
                v2 = 0x3f800000;
            }
        } else if (!(as_f32((uint32_t)a2) > 0.0f)) {
            v2 = 0x3f000000;
            v3 = 0.5f;
        } else if (!(1.0f > as_f32((uint32_t)a2))) {
            v2 = 0x3f000000;
            v3 = -0.5f;
        } else {
            v3 = as_f32((uint32_t)as_u128(cosf(as_f32((uint32_t)a2) * 3.1415927f))) * 0.5f;
            v2 = 0x3f000000;
        }
        a2 = insert128(v2, as_u32(as_f32((uint32_t)v2) - v3), 0, 32);
    } else if (v1 != 0) {
        if (!(as_f32((uint32_t)a2) > 0.0f)) {
            a2 = 0;
        } else {
            if (1.0f > as_f32((uint32_t)a2)) {
                return sinf(as_f32((uint32_t)a2) * 1.5707964f);
            }
            a2 = 0x3f800000;
        }
    }
    return a2;
}
