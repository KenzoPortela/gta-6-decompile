#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140094800.h"
#include "unsorted/1400947e0.h"
#include "unsorted/144f25d40.h"

void sub_140094800(struct s_140094800_0 *a1, uint64_t a2)
{
    uint32_t v1, v4;
    uint128_t v2;
    uint64_t v3;
    uint64_t local_10;

    local_10 = a2;
    v1 = a1->f0x4_32;
    if (v1 != 1) {
        if (v1 == 2) {
            ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_10,   &v2);
            a1->f0x0_32 = as_u32(f32_min_x86(as_f32(a1->f0x0_32), as_f32((uint32_t)v2)));
        }
    } else {
        v3 = sub_144f260b0(&local_10);
        v4 = a1->f0x0_32;
        a1->f0x0_32 = v4 < (uint32_t)v3 ? v4 : (uint32_t)v3;
    }
    return;
}
