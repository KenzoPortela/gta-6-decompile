#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14121af70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/144ed8b80.h"

void sub_14121af70(uint128_t a1, struct s_14121af70_1 *a2)
{
    uint128_t v1, v2;

    if (0.0f > as_f32((uint32_t)a1)) {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(a1, a2->f0x7a_16, 0, 16),   &v1);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)v1 ^ 0x80000000), as_f32((uint32_t)v1))) {
            return;
        }
    }
    if (!(as_f32((uint32_t)a1) > 0.0f)) {
        return;
    }
    ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(a1, a2->f0x7c_16, 0, 16),   &v2);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)v2 ^ 0x80000000), as_f32((uint32_t)v2))) {
        return;
    }
    return;
}
