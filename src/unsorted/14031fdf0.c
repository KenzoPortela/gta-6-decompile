#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031fdf0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14018aa10.h"
#include "unsorted/145044160.h"

void sub_14031fdf0(struct class_1461dd960 *a1, struct s_145044cc0_1 *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    if (!(as_f32((uint32_t)a4) > as_f32((uint32_t)sub_14031fe50(a3)))) {
        return;
    }
    class_1461dd960__vf12(a1, a2, a3, a4, a5); return;
}

float sub_14031fe50(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 > 10), 0)) {
        return 0.0f;
    }
    v1 = (uint64_t)a1 << 5;
    return *(float_u *)(g_1499f9ab0 + v1 + ((uint64_t)*(uint8_t *)(g_1499f9acc + v1) << 2) + 16);
}
