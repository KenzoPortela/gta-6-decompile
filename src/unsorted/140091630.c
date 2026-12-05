#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140091630.h"

uint128_t sub_140091630(struct s_140091650_0 *a1, int32_t a2)
{
    return sub_140091650(a1, (double)a2 * 0.001);
}

uint128_t sub_140091650(struct s_140091650_0 *a1, double a2)
{
    uint128_t xmm0;
    double v1;

    if (a1->f0x8_32 == 1) {
        v1 = f64_max_x86(0.0, a2 * 0.01 * a1->f0x0_f64);
        a1->f0x0_f64 = v1;
        a1->f0x8_32 = 0;
        xmm0 = (uint128_t)as_u64(v1);
    }
    return xmm0;
}
