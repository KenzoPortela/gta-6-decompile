#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404e1430.h"

uint64_t sub_1404e1430(struct s_1404e1430_0 *a1, void *a2, void *a3)
{
    struct s_1404e1430_32 *v1;
    uint128_t v2, v8, v9;
    int16_t v3, v4;
    uint64_t v5;
    void *v6;
    uint16_t v7;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1404e1430_32 *)a1->f0x20_64;
    __unknown("unlifted vcvtph2ps",   v1->f0x2e_16,   &v2);
    if (as_f32((uint32_t)v2) > 0.999f) {
        *(uint8_t *)a2 = 1;
    }
    v3 = v1->f0x14_16;
    v4 = v1->f0x18_16 + v3;
    if (v3 >= v4) {
        return v3;
    }
    v5 = -(int64_t)v3;
    v6 = (void *)v1 + (int64_t)v3 * 112 + 50;
    do {
        if (v5 == 1) goto continue_1404e14c5;
        v7 = *(uint16_u *)v6;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v6 - 4),   &v8);
        __unknown("unlifted vcvtph2ps",   v7,   &v9);
        if (as_f32((uint32_t)v9) > 0.0f) {
            if ((((as_f32((uint32_t)v8) > 0.0f) | *(uint8_t *)(v6 - 50)) & 1) != 0) {
                *(uint8_t *)a3 = 1;
                return v5;
            }
        }
        *(uint8_t *)a3 = 0;
    continue_1404e14c5:
        v5 = v5 - 1;
        v6 = v6 + 112;
    } while ((uint64_t)-(int64_t)v4 != v5);
    return v5;
}
