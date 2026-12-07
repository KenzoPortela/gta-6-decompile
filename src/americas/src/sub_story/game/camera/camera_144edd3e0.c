#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144edd3e0.h"
#include "americas/src/sub_story/game/audio/audio_140074020.h"

void *class_1461efe00__vf13(struct class_1461efe00 *self, void *a2)
{
    void *v1;
    uint128_t v2, v3;

    *(uint128_t *)a2 = *(uint128_t *)((void *)self + 240);
    if (__builtin_expect(!!((v_fcmp_une32x4(0, *(uint128_u *)((void *)self + 336)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v1 = (void *)self + 384;
        v2 = *(uint128_t *)v1;
        if ((v_fcmp_une32x4(v2, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                *(uint128_t *)a2 = *(uint128_t *)v1;
            }
        }
    }
    return a2;
}
