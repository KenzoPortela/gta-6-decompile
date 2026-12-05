#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c4ec50.h"
#include "unsorted/140280e60.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140c4ed00.h"
#include "unsorted/1410f0560.h"

uint64_t sub_140c4ec50(struct s_140c4ec50_0 *a1, struct s_140c4ec50_1 *a2)
{
    uint32_t v1, v3, v8;
    void *v2;
    uint8_t v4;
    uint128_t v5, v6;
    uint64_t v7;
    uint128_t local_28;

    sub_140c4ed00(a1);
    v1 = a1->f0xf0_32;
    if (v1 != -1) {
        v2 = (void *)a1 + 224;
        sub_1410f13f0(&local_28, a2, v2);
        v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2));
        v4 = ~(uint8_t)v3;
        if ((v4 & 7) == 0) {
            v5 = *(uint32_u *)((void *)a2 + ((uint64_t)v1 << 6) + 44);
        } else {
            v5 = 0x3d4ccccd;
        }
        v6 = v_shuffle32x4(local_28, v5, 0, 1, 2, 4);
        v7 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    } else {
        if (a1->f0x24a0_8 != 1) {
            v7 = 0xffffffff;
        } else {
            v8 = (uint32_t)a1->f0x28e0_64 & 1;
            if (v8 == 0) {
                v7 = (uint64_t)(a2->f0x14_32 - 1) << 6;
                v6 = *(uint128_t *)((void *)a2 + v7 + 32);
                *(uint128_t *)((void *)a1 + 0x27d0) = v6;
                return v7;
            }
            v7 = v8;
        }
        v6 = 0;
    }
    *(uint128_t *)((void *)a1 + 0x27d0) = v6;
    return v7;
}
