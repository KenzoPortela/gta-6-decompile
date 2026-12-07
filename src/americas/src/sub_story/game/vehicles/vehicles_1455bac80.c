#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bac80.h"

int32_t sub_1455bac80(struct s_1455bac80_0 *a1, uint128_t a2, uint64_t a3)
{
    uint64_t r11;
    uint16_t v1;
    uint32_t v2;
    void *v3, *v4;
    float v5;
    uint64_t v6;
    uint8_t v7;

    v1 = a1->f0x1d8_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x1d0_64;
        v4 = (void *)a1->f0x1e0_64;
        v5 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32)));
        v6 = 0;
        v7 = 0;
        v2 = 0;
        while (*(uint64_u *)(v3 + (v6 << 3)) != a3) {
            r11 = (r11 & 0xffffffffffffff00) | 1;
            if ((v7 & 1) != 0) goto continue_b6;
            if (__builtin_expect(!!(*(float_u *)(v4 + (v6 << 2)) > v5), 0)) {
                v2 = v6;
            } else {
                r11 = 0;
            }
        continue_b6:
            v6 = v6 + 1;
            if (v1 == v6) {
                return v2;
            }
            v7 = r11;
        }
        v2 = v6;
    }
    return v2;
}
