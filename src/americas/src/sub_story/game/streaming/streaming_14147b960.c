#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b960.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"

int32_t sub_14147b960(struct s_14147b960_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v6, v7;
    uint32_t v9;

    v1 = a1->f0x10_16;
    if (__builtin_expect(!!(a1->f0x0_8 == 0), 0)) {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + (v3 << 3)) == a2) {
                return v3;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
        return 0xffffffff;
    }
    if (v1 == 0) {
        return 0xffffffff;
    }
    v4 = (void *)a1->f0x8_64;
    v5 = v1;
    v6 = (uint64_t)v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + (v7 << 3));
        v9 = *(uint32_u *)v8;
        v5 = v9 >= a2 ? v7 : ~v7 + v5;
        v6 = v9 < a2 ? (uint64_t)v8 + 8 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 == (uint64_t)v4 + ((uint64_t)v1 << 3) || *(uint32_u *)v6 != a2) {
        return 0xffffffff;
    }
    v3 = (v6 - (uint64_t)v4) >> 3;
    return v3;
}
