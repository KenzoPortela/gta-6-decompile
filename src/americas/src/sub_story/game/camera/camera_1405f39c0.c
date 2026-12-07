#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405f39c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f37d0.h"

int16_t sub_1405f39c0(void *a1, struct s_1405f39c0_1 *a2, void *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6;

    v1 = a2->f0x28c_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 2) != 0) {
        v2 = 544;
    } else if ((v1 & 4) != 0) {
        v2 = 560;
    } else if ((v1 & 8) != 0) {
        v2 = 576;
    } else {
        if (__builtin_expect(!!((a2->f0x71_8 & 0x20) == 0), 1)) {
            v3 = *(uint128_t *)a3;
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = (uint128_t)as_u32(a2->f0x124_f32 * 0.5f);
            v6 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), v_shuffle32x4(v5, v5, -1, -1, 4, -1));
            *(uint128_t *)(a1 + 80) = v6;
            return v2;
        }
        v2 = 48;
    }
    v6 = *(uint128_t *)((void *)a2 + v2);
    *(uint128_t *)(a1 + 80) = v6;
    return v2;
}
