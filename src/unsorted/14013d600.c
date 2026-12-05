#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013d600.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400919e0.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144f8cb60.h"
#include "unsorted/144f91750.h"
#include "unsorted/1452dd820.h"
#include "unsorted/145445330.h"
#include "unsorted/1456de4b0.h"

void sub_14013d600(struct s_14013d600_0 *a1, uint8_t a2)
{
    struct s_14013d600_32 *v1;
    struct s_144ee5920_0 *v2;
    struct s_14013d600_33 *v3;
    uint128_t v4, v5;
    uint128_t local_28;

    v1 = (struct s_14013d600_32 *)sub_144f8cb60(a1->f0x4_32);
    if (v1 == NULL) {
        return;
    }
    if (a2 != 0) {
        v2 = (struct s_144ee5920_0 *)sub_144f91750(a1->f0x8_32);
        if (v2 == NULL) {
            a1->f0x6e8_8 = 1;
            sub_145445330(a1, 2500); return;
        }
        if ((uint8_t)sub_1452dd820(v2) == 0) {
            a1->f0x6e8_8 = 1;
            sub_145445330(a1, 2500); return;
        }
    }
    if ((int8_t)a1->f0x14_8 >= 0) {
        a1->f0x6e8_8 = 1;
        sub_145445330(a1, 2500); return;
    }
    sub_144f8c5c0(&local_28);
    v3 = (struct s_14013d600_33 *)sub_144f855e0(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v_fsub32x4(*(uint128_t *)((void *)a1 + 1424), local_28);
    v5 = v_fmul32x4(v4, v4);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 1600.0f) {
        if ((v3->f0x14_32 & 2) != 0) {
            if ((uint8_t)sub_1456de4b0(v1) != 0) {
                a1->f0x6e8_8 = 1;
                sub_145445330(a1, 2500);
            }
        }
    }
    return;
}
