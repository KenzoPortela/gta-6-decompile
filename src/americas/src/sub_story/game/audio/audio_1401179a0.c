#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401179a0.h"

double sub_1401179a0(struct s_1401179a0_0 *a1)
{
    double v1, v4, v5, v6;
    uint64_t v2;
    uint128_t v3;

    if (__builtin_expect(!!(!(a1->f0x80_f64 >= 0.0)), 0)) {
        v1 = a1->f0x70_f64;
        if (!(v1 > 0.0)) {
            return 0.0;
        }
        v2 = as_u64(v1);
    } else {
        v3 = VCALL(a1, 18)(a1);
        v4 = a1->f0x80_f64;
        v5 = a1->f0x70_f64;
        v6 = f64_max_x86(v4, as_f64((uint64_t)v3) - a1->f0x88_f64 + v4);
        if (__builtin_expect(!!(v5 > 0.0), 0)) {
            if (!(v6 > 0.0)) {
                return v5;
            }
            return f64_min_x86(v6, v5);
        }
        v2 = as_u64(v6);
    }
    return as_f64(v2);
}
