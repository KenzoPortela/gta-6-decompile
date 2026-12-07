#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451c44a0.h"

uint64_t sub_1451c44a0(void *a1, uint16_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    int32_t v6;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return 0xffffffff;
    }
    if (a2 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a2;
        v3 = (uint64_t)a1;
        do {
            v4 = v2 >> 1;
            v5 = (void *)(v3 + (v4 << 2));
            v6 = *(uint32_u *)v5;
            v2 = v6 >= a3 ? v4 : ~v4 + v2;
            v3 = v6 < a3 ? (uint64_t)v5 + 4 : v3;
        } while ((int64_t)v2 > 0);
        v1 = (v3 - (uint64_t)a1) >> 2;
    }
    return v1;
}
