#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130dfc0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"

void sub_14130dfc0(void *a1, struct s_14130dfc0_1 *a2, void *a3)
{
    uint32_t v1, v6, v7;
    double v2;
    uint8_t v3;
    uint128_t v4;
    bool v5;
    int32_t v8;
    uint8_t local_31;
    uint8_t local_30[8];

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 != 2) {
        if (v1 != 3) {
            if (v1 == 4) {
                v2 = as_f64(a2->f0x10_64);
                if (!(v2 >= 0.0)) {
                    v3 = 0;
                    *(uint8_t *)a1 = v3;
                    return;
                }
                v4 = modf(v2, local_30);
                if (!(4294967295.0 >= v2)) {
                    v3 = 0;
                    *(uint8_t *)a1 = v3;
                    return;
                }
                v5 = f64_unordered(as_f64((uint64_t)v4), 0.0);
                if (f64_lessgreater(as_f64((uint64_t)v4), 0.0) || v5) {
                    v3 = 0;
                    *(uint8_t *)a1 = v3;
                    return;
                }
                v6 = f64_to_i64_trunc(v2);
                *(uint32_u *)a3 = v6;
                v3 = 1;
                *(uint8_t *)a1 = v3;
                return;
            }
            if (v1 == 10) {
                sub_1445fc9f0(&local_31, a2->f0x10_64, a3);
                v3 = local_31;
                *(uint8_t *)a1 = v3;
                return;
            }
            v3 = 0;
            *(uint8_t *)a1 = v3;
            return;
        }
        v7 = a2->f0x10_32;
        *(uint32_u *)a3 = v7;
        v6 = v7;
        v3 = 1;
        *(uint8_t *)a1 = v3;
        return;
    }
    v8 = a2->f0x10_32;
    if (v8 < 0) {
        v3 = 0;
    } else {
        *(uint32_u *)a3 = v8;
        v3 = 1;
    }
    *(uint8_t *)a1 = v3;
    return;
}
