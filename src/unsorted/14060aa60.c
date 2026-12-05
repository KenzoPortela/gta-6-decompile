#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14060aa60.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/14060a5a0.h"
#include "unsorted/141f8a570.h"

int32_t sub_14060aa60(struct s_14060aa60_0 *a1, struct s_14060aa60_1 *a2)
{
    uint64_t r8;
    uint32_t v1, v6;
    int32_t v2;
    struct s_141f8a570_0 *v3, *v4;
    uint64_t v5;
    void *v7;
    uint8_t v8, v9;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x14_32;
    if ((a2->f0x80_8 & 4) != 0) {
        v2 = v1 - (a2->f0x40_32 + a2->f0x4c_32);
        if (v2 >= 1) {
            v3 = (void *)a1 + 32;
            v4 = v3;
            v5 = 0;
            do {
                sub_141f8a570(v4, (void *)v3 + ((uint64_t)(a2->f0x40_32 + (uint32_t)v5) << 6));
                v5 = v5 + 1;
                v4 = (void *)v4 + 64;
            } while ((uint32_t)v2 != v5);
            r8 = __clobbered_r8;
        }
        v6 = v2 > 0 ? v2 : 0;
    } else {
        v6 = v1;
    }
    v7 = (void *)a1 + 8224;
    *(uint128_t *)v7 = *(uint128_t *)a2;
    *(uint128_t *)v7 = v_shuffle32x4(*(uint128_t *)v7, *(uint128_u *)((void *)a2 + 48), 0, 1, 2, 7);
    v8 = a2->f0x80_8;
    if ((v8 & 1) == 0) {
        v9 = v8;
    } else {
        a1->f0x2030_8 = a1->f0x2030_8 | 0x80;
        v9 = a2->f0x80_8;
    }
    if ((v9 & 2) != 0) {
        return v6;
    }
    return 0;
}
