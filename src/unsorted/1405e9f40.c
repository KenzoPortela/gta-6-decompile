#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e9f40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007c20.h"
#include "unsorted/140054df0.h"
#include "unsorted/1402c16c0.h"

uint64_t sub_1405e9f40(struct s_1405e9f40_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    struct s_1405e9f40_33 *v3;
    struct s_1405e9f40_34 *v5;

    v1 = a1->f0x8_64;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = v2 - 1;
    if (v2 != 1) {
        *(uint128_u *)a1 = 0;
        return v1;
    }
    v3 = (struct s_1405e9f40_33 *)a1->f0x0_64;
    v4 = v3->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v5->f0x1440_8 = 1;
        v1 = sub_1400063f0();
        v5->f0x1438_64 = v1;
    } else {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v1 != v4) {
        v1 = sub_1402c59f0(v3);
    }
    *(uint128_u *)a1 = 0;
    return v1;
}
