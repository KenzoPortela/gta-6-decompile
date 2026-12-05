#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14072f460.h"
#include "unsorted/1400716e0.h"
#include "unsorted/14016be90.h"
#include "unsorted/14072f420.h"
#include "unsorted/144f64ca0.h"
#include "unsorted/145026bd0.h"

int32_t sub_14072f460(struct s_14072f460_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbp;
    uint32_t v1, v5;
    int32_t v2;
    uint64_t v3;
    struct s_144f64ca0_0 *v4;
    uint128_t local_48;

    if ((uint8_t)sub_145028490(a1->f0x438_64) == 0) {
        if ((uint8_t)sub_145028490(a1->f0x478_64) == 0) {
            return 0;
        }
    }
    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (a3 == 0) {
        return v1;
    }
    v2 = 1;
    for (;;) {
        v3 = v2;
        v4 = (struct s_144f64ca0_0 *)a1->f0x420_64;
        v5 = *(uint32_u *)((void *)a1 + (v3 << 2) + 1484);
        local_48 = *(uint128_t *)a2;
        sub_14072f420(v4, v5, &local_48);
        if ((uint32_t)(-a3 + v3 + 1) == 1) {
            return v1;
        }
        a2 = a2 + 16;
        v2 = v2 + 1;
    }
}
