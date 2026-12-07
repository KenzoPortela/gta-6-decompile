#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f75440.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

double sub_141f75440(struct s_141f75440_0 *a1, uint128_t a2)
{
    uint8_t v1;
    double v2;
    uint64_t v3, v4, v5, v6;
    uint32_t v7;

    v1 = a1->f0xf8_8;
    v2 = f64_min_x86(f64_fma(0.001, (double)(int32_t)a1->f0x1c_32, as_f64((uint64_t)a2)), f64_min_x86(f64_fma(-0.001, (double)(int32_t)(uint32_t)a1->f0x14_16, as_f64((uint64_t)a2)), as_f64((uint64_t)a2)));
    if (v1 != 0) {
        v3 = (uint64_t)v1 * 524;
        v4 = 0;
        for (;;) {
            v5 = v4 + 524;
            v2 = f64_min_x86(f64_fma((double)*(int32_u *)((void *)a1 + v4 + 256), 0.001, as_f64((uint64_t)a2)), v2);
            if (v3 == v5) {
                v6 = as_u64(v2);
                break;
            }
            v4 = v5;
        }
    } else {
        v6 = as_u64(v2);
    }
    v7 = (uint32_t)sub_144e66270(a1->f0x8_32);
    if (v7 != 0xe38fcf16 && v7 != 0) {
        v6 = as_u64(f64_min_x86(f64_fma((double)(int32_t)a1->f0xc_32, 0.001, as_f64((uint64_t)a2)), as_f64(v6)));
    }
    return as_f64(v6);
}
