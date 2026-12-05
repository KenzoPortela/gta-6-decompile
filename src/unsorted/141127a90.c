#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141127a90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1404874f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140d64990.h"
#include "unsorted/141125d10.h"
#include "unsorted/141127c60.h"
#include "unsorted/141a1b690.h"
#include "unsorted/1445e8af0.h"
#include "unsorted/145282af0.h"
#include "unsorted/145490090.h"

uint64_t sub_141127a90(struct s_141127a90_0 *a1, struct s_141127a90_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_141127a90_32 *v1, *v5;
    uint64_t v2, v4, v6, v8;
    uint32_t v3, v9;
    uint8_t v7;
    uint64_t local_60;
    uint8_t local_58[16];
    uint32_t local_48;

    local_60 = 0;
    v1 = (struct s_141127a90_32 *)a1->f0x28_64;
    v2 = sub_141126050(v1->f0x98_64, v1, a3, &local_60, a1);
    if (v2 == 0) {
        if ((*(uint8_t *)(a1->f0x28_64 + 136) & 2) != 0) {
            if (a4 == 2) {
                if ((uint8_t)sub_1445e8af0(a1) != 0) goto L_b10;
            }
            VCALL(a1, 23)(a1, local_58, a3);
            *(uint128_u *)a2 = *(uint128_t *)local_58;
            sub_145490090((void *)a2 + 16, &local_48);
            v3 = local_48;
            if ((v3 & 0x1e) >= 10) {
                if ((v3 >> 9) & 1) {
                    sub_141a1bbd0(&local_48);
                } else {
                    sub_145282af0(&local_48);
                }
            }
        }
    L_b10:
        if ((a2->f0x10_8 & 0x1f) == 0) {
            v4 = 0;
        } else {
            v4 = a2->f0x0_64;
            if (v4 > 1 || ((uint32_t)v4 & 1) == 0) {
                if (((uint8_t)v4 & 2) == 0) {
                    return v4;
                }
                v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((v4 & 0xfffffffffffffffd) != 0);
            } else {
                v4 = 0;
            }
        }
        if (a4 == 1 || (uint8_t)v4 != 0) {
            return v4;
        }
        v5 = (struct s_141127a90_32 *)a1->f0x28_64;
        for (; v5 != NULL; v5 = v5->f0xa8_64) {
            v4 = sub_141127c60(sub_140d64af0(v5));
            if (v4 == (uint64_t)a1) break;
            v4 = sub_141127a90(v4, a2, a3, a4);
            if ((a2->f0x10_8 & 0x1f) != 0) {
                v6 = a2->f0x0_64;
                v7 = (v6 > 1) | (((uint8_t)v6 & 1) == 0);
                v4 = (v6 & 0xffffffffffffff00) | v7;
                if ((v7 & (v6 != 2)) != 0) break;
            }
        }
    } else {
        v8 = local_60;
        *(uint64_u *)local_58 = v2;
        *(uint64_u *)&local_58[8] = v8;
        sub_1405960e0(&local_48, a1);
        *(uint128_u *)a2 = *(uint128_t *)local_58;
        sub_145490090((void *)a2 + 16, &local_48);
        v9 = local_48;
        if ((v9 & 0x1e) < 10) {
            v4 = v9;
        } else if ((v9 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_48,   &v4);
        } else {
            v4 = sub_145282af0(&local_48);
        }
    }
    return v4;
}
