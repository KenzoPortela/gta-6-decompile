#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f74620.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"

uint128_t sub_141f74620(struct s_141f74620_0 *a1)
{
    uint128_t v1, v2, v4;
    double v3;
    uint64_t v5;

    v1 = VCALL(a1, 18)(a1);
    v2 = VCALL(a1, 17)(a1);
    v3 = a1->f0x70_f64;
    v4 = insert128(v2, (uint64_t)-(int32_t)(as_f64((uint64_t)v2) < as_f64((uint64_t)v1)), 0, 64) & insert128(v1, as_u64(as_f64((uint64_t)v1) - as_f64((uint64_t)v2)), 0, 64);
    if (__builtin_expect(!!(v3 > 0.0), 0)) {
        v5 = sub_1451d3c40(*(uint16_u *)(a1->f0x78_64 + 8));
        if (v5 != 0) {
            v4 = insert128(v4, as_u64(f64_min_x86(as_f64((uint64_t)v4), f64_max_x86(0.0, v3 - *(double_u *)v5))), 0, 64);
        }
    }
    return v4;
}
