#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14045f350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"

uint64_t sub_14045f350(struct s_14045f350_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 24;
    if (__builtin_expect(!!((uint8_t)sub_14045f390(v1) != 0), 0)) {
        return 0;
    }
    a1->f0x14_32 = a1->f0x14_32 - 1;
    return sub_14045f3c0(v1);
}

int8_t sub_14045f390(void *a1)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + 4;
    if (__builtin_expect(!!(*(uint32_u *)a1 == *(uint32_u *)v1), 0)) {
        v2 = *(uint32_u *)v1;
        return (int32_t)(v2 - *(uint32_u *)(a1 + ((uint64_t)(v2 & 0x7ff) << 2) + 8)) > -1;
    }
    return 0;
}

uint64_t sub_14045f3c0(struct s_14045f3c0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9;
    uint64_t v2, v4, v10;
    uint32_t v6;
    bool v8;

    do {
        v1 = a1->f0x4_32;
        for (;;) {
            v2 = v1 & 0x7ff;
            v3 = v1 + 1;
            v4 = (uint64_t)a1 + (v2 << 2) + 8;
            v5 = *(uint32_u *)v4;
            v6 = v5 - v3;
            if (v5 != v3) break;
            v7 = atomic_cas32((uint64_t)&a1->f0x4_32, v1, v5);
            v8 = v1 == v7;
            v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
            if (v1 == v9) {
                v10 = *(uint64_u *)((void *)a1 + (v2 << 3) + 8200);
                *(uint32_u *)v4 = v1 + 2048;
                return v10;
            }
            v1 = v9;
        }
    } while (v6 > -1);
    return 0;
}
