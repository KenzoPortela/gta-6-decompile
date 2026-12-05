#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401ce0a0.h"
#include "unsorted/140007b80.h"
#include "unsorted/144806590.h"
#include "unsorted/1448065b0.h"
#include "unsorted/1448065d0.h"
#include "unsorted/1455d2820.h"

uint128_t sub_1401ce0a0(void *a1, void *a2, struct s_144806590_1 *a3, uint32_t a4)
{
    void *v1, *v2;
    uint64_t v3, v5, v6, v7, v8, v9;
    uint128_t v4;

    v1 = a2 + ((uint64_t)(a4 >> 16) << 3);
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v1 + 4) << 3));
    *(uint64_u *)a3 = 0;
    *(uint64_u *)((void *)a3 + 8) = 0x7cf0bdc27e967699;
    v3 = VCALL(v2, 1)(v2,   &v4);
    if ((uint32_t)v3 > 4) {
        return v4;
    }
    switch ((uint64_t)(uint32_t)v3) {
    case 0:
        v5 = VCALL(v2, 16)(v2);
        return sub_1455d2820(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 5) + v5, a3);
    case 1:
        v6 = VCALL(v2, 16)(v2);
        return sub_144806590(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v6, a3);
    case 2:
        v7 = VCALL(v2, 16)(v2);
        return sub_1448065b0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 9) << 4) + v7, a3);
    case 3:
        v8 = VCALL(v2, 16)(v2);
        return sub_144806590(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v8, a3);
    case 4:
        v9 = VCALL(v2, 16)(v2);
        return sub_1448065d0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v9, a3);
    default:
        __unreachable();
    }
}
