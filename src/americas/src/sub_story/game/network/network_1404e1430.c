#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e1430.h"

uint64_t sub_1404e1430(struct s_1404e1430_0 *a1, void *a2, void *a3)
{
    struct s_1404e1430_32 *v1;
    uint128_t v2, v9, v10;
    int16_t v3, v4;
    uint64_t v5, v6;
    void *v7;
    uint16_t v8;
    bool v11;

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
    v5 = -(int64_t)v4;
    v6 = -(int64_t)v3;
    v7 = (void *)v1 + (int64_t)v3 * 112 + 50;
    do {
        if (v6 == 1) goto continue_1404e14c5;
        v8 = *(uint16_u *)v7;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v7 - 4),   &v9);
        __unknown("unlifted vcvtph2ps",   v8,   &v10);
        v11 = as_f32((uint32_t)v9) > 0.0f;
        if (as_f32((uint32_t)v10) > 0.0f) {
            if (((v11 | *(uint8_t *)(v7 - 50)) & 1) != 0) {
                *(uint8_t *)a3 = 1;
                return v6;
            }
        }
        *(uint8_t *)a3 = 0;
    continue_1404e14c5:
        v6 = v6 - 1;
        v7 = v7 + 112;
    } while (v5 != v6);
    return v6;
}
