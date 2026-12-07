#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b78140.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"

int32_t sub_145b78140(struct s_145b78140_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v6;
    int32_t v3, v4, v5, v7, v8, v9, v10;

    v1 = VCALL(&a1->f0x8_64, 20)((void *)a1 + 8);
    v2 = a1->f0x128_32;
    v3 = v2 - (uint32_t)v1;
    if (__builtin_expect(!!(v2 <= (uint32_t)v1), 1)) {
        return 0;
    }
    v4 = a1->f0x124_32;
    if (v4 == 0 || a1->f0x130_8 != 0) {
        return 0;
    }
    v5 = v4 != -1 ? v4 : 0;
    v6 = a1->f0x12c_32 >> 1;
    if (v5 >= (int32_t)(a3 - v6)) {
        v7 = v6 + (uint64_t)(v5 - (uint32_t)v1) + 1;
        v8 = ~(v7 >> 31) & v7;
    } else if (v5 >= (int32_t)(v6 + a2)) {
        v8 = a2;
    } else {
        v9 = v5 - v6;
        v8 = ~(v9 >> 31) & v9;
    }
    v10 = ~(v3 >> 31) & v3;
    return v8 < v10 ? v8 : v10;
}
