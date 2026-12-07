#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14404a430.h"

uint64_t sub_14404a430(struct s_14404a430_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    uint128_t v2;
    float v3;
    uint16_t v4;
    uint32_t v5;

    if (a1->f0x3_8 == 3) {
        if (a1->f0x0_16 != 1) {
            v1 = 5;
        } else {
            v2 = *(uint128_t *)a3;
            v3 = as_f32((uint32_t)v2) - *(float_u *)a2;
            v1 = (1.8f > f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) ^ 5;
        }
        a1->f0x3_8 = v1;
    }
    if (a4 == 0x3d67043ad276fbd5) {
        v4 = 256;
    } else {
        if (a4 != 0xa054b50bf8b62de9) {
            return 0xa054b50bf8b62de9;
        }
        v4 = 512;
    }
    v5 = v4 | ((uint32_t)a1->f0x6_16 & 0xfffffcff);
    a1->f0x6_16 = v5;
    return v5;
}
