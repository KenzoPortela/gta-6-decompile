#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14011b2f0.h"
#include "unsorted/1400f7440.h"
#include "unsorted/1432e8e60.h"

uint64_t sub_14011b2f0(struct s_14011b2f0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x2c_32;
    v2 = a1->f0x70_8;
    if (v1 != v2) {
        v3 = (v2 << 3) + a1->f0x30_64;
        v4 = 0;
        for (;;) {
            v5 = sub_1432e8e60(*(uint64_u *)(*(uint64_u *)(v3 + v4) + 16));
            if ((uint8_t)v5 != 0) {
                return v5;
            }
            if (((uint64_t)(v1 - v2) << 3) - 8 == v4) {
                return v5;
            }
            v4 = v4 + 8;
        }
    }
    return 0;
}
