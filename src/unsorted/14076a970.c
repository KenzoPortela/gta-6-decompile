#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14076a970.h"
#include "unsorted/140031d50.h"
#include "unsorted/140073030.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/1410bcfb0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1453bba60.h"
#include "unsorted/1453e4e20.h"

int8_t sub_14076a970(struct s_144e91330_0 *a1)
{
    struct s_14076a970_33 *v1;
    struct s_14076a970_34 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)(sub_144e91330(a1) + 16);
    v2 = (struct s_14076a970_34 *)sub_1453bba60(v1->f0x10_64, v1->f0x18_16);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_1453e4e20(*(uint32_u *)(v2->f0x0_64 + 3344));
        if ((uint32_t)v4 != 1) {
            return sub_1410bd460(v2);
        }
        v3 = 1;
    }
    return v3;
}
