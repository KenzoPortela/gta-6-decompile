#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401cdf70.h"
#include "unsorted/1403559d0.h"
#include "unsorted/144802420.h"
#include "unsorted/144803fc0.h"
#include "unsorted/144804610.h"
#include "unsorted/1455d2680.h"

uint128_t sub_1401cdf70(void *a1, void *a2, uint32_t a3, struct s_1448038c0_1 *a4)
{
    void *v1, *v2;
    uint64_t v3, v5, v6, v7, v8, v9;
    uint128_t v4;

    v1 = a2 + ((uint64_t)(a3 >> 16) << 3);
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v1 + 4) << 3));
    v3 = VCALL(v2, 1)(v2,   &v4);
    if ((uint32_t)v3 > 4) {
        return v4;
    }
    switch ((uint64_t)(uint32_t)v3) {
    case 0:
        v5 = VCALL(v2, 17)(v2);
        return sub_1455d2680(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 5) + v5, a4);
    case 1:
        v6 = VCALL(v2, 17)(v2);
        return sub_144803fc0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v6, a4);
    case 2:
        v7 = VCALL(v2, 17)(v2);
        return sub_1448038c0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 9) << 4) + v7, a4);
    case 3:
        v8 = VCALL(v2, 17)(v2);
        return sub_144803fc0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v8, a4);
    case 4:
        v9 = VCALL(v2, 17)(v2);
        return sub_144804ba0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v9, a4);
    default:
        __unreachable();
    }
}
