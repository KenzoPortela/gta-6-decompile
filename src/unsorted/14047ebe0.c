#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14047ebe0.h"
#include "unsorted/14047e480.h"
#include "unsorted/144ec8b40.h"

void sub_14047ebe0(struct s_14047e7d0_0 *a1, struct s_14047ebe0_1 *a2)
{
    uint128_t v1;
    uint8_t v2;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14047e7d0)(a1,   &v1);
    a2->f0x10_32 = v1;
    sub_144ec8b40();
    sub_14047e790(sub_14047e780(), &local_14, 0x41dd2eaf);
    a2->f0x2c_32 = local_14;
    if (a2->f0x10_f32 >= 0.0f) {
        a2->f0xc_8 = 1;
    }
    v2 = a2->f0x30_8;
    if ((v2 & 8) != 0) {
        a2->f0x30_8 = v2 | 4;
    }
    return;
}
