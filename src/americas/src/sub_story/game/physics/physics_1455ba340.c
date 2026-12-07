#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455ba340.h"

void sub_1455ba340(struct s_1455ba340_0 *a1, float a2)
{
    uint32_t v1, v6;
    uint32_t v2, v7;
    uint64_t v3, v4, v8, v9;
    float v5, v10;

    v1 = a1->f0x6f0_32;
    if (v1 > 0) {
        v2 = 0;
        v3 = (uint32_t)v1;
        for (;;) {
            v4 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 1652;
            v5 = *(float_u *)v4 - a2;
            if (__builtin_expect(!!(0.0f >= v5), 0)) {
                a1->f0x6f0_32 = v3 - 1;
                *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v2 << 3) + 1648) = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v3 << 3) + 1640);
                v3 = a1->f0x6f0_32;
            } else {
                *(float_u *)v4 = v5;
                v2 = v2 + 1;
            }
            if ((int32_t)v2 >= (int32_t)v3) break;
        }
    }
    v6 = a1->f0x774_32;
    if (v6 <= 0) {
        return;
    }
    v7 = 0;
    v8 = (uint32_t)v6;
    for (;;) {
        v9 = (uint64_t)a1 + ((uint64_t)v7 << 3) + 1784;
        v10 = *(float_u *)v9 - a2;
        if (0.0f >= v10) {
            a1->f0x774_32 = v8 - 1;
            *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v7 << 3) + 1780) = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v8 << 3) + 1772);
            v8 = a1->f0x774_32;
        } else {
            *(float_u *)v9 = v10;
            v7 = v7 + 1;
        }
        if ((int32_t)v7 >= (int32_t)v8) break;
    }
    return;
}
