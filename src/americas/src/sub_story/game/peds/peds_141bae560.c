#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bae560.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"

int8_t sub_141bae560(struct s_141bae560_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v7, *v11, *v13;
    uint64_t v3, v4, v8, v9, v10;
    uint8_t v5;
    bool v6;
    uint32_t v12;

    v1 = a1->f0x10_16;
    if (a1->f0x0_8 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 12 - 12;
        v4 = 0;
        v5 = (uint64_t)v1 * 3;
        for (;;) {
            v6 = *(uint32_u *)(v2 + v4) == a2;
            v5 = v6;
            if (v6) {
                return v5;
            }
            if (v3 != v4) {
                v4 = v4 + 12;
            } else {
                break;
            }
        }
        return v5;
    }
    if (v1 == 0) {
        return 0;
    }
    v7 = (void *)a1->f0x8_64;
    v8 = v1;
    v9 = (uint64_t)v7;
    do {
        v10 = v8 >> 1;
        v11 = (void *)(v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 2));
        v12 = *(uint32_u *)v11;
        v8 = v12 >= a2 ? v10 : ~v10 + v8;
        v9 = v12 < a2 ? (uint64_t)v11 + 12 : v9;
    } while ((int64_t)v8 > 0);
    v13 = v7 + (uint64_t)v1 * 12;
    if (v9 != (uint64_t)v13) {
        v5 = 1;
        if (*(uint32_u *)v9 == a2) {
            return v5;
        }
    }
    return 0;
}
