#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14018aa50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144de6230.h"
#include "unsorted/145044160.h"

void sub_14018aa50(struct s_14018aa50_0 *a1)
{
    uint128_t v1, v2;
    struct s_14018aa50_32 *v3;
    struct s_14018aa50_33 *v4;
    struct s_14018aa50_34 *v5;
    uint128_t local_38;

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_38 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    sub_145044e70(&local_38, -1.0f, -1.0f);
    v3 = (struct s_14018aa50_32 *)sub_144de6230(a1->f0x9c_32);
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return;
    }
    v4 = (struct s_14018aa50_33 *)VCALL(v3, 44)(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14018aa50_34 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0xf48be66a);
    if (v5 == NULL) {
        return;
    }
    if ((uint16_t)((uint32_t)*(uint16_u *)(v5->f0x48_64 + 30) & 0xc) == 8) {
        if ((v4->f0x120_8 & 1) == 0) {
            if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
                return;
            }
        }
    }
    return;
}
