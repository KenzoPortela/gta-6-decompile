#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451d2410.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"

uint64_t sub_1451d2410(struct s_1451d2460_2 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1451d2410_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)*(uint64_u *)&g_149c3e088;
    v2 = (void *)v1->f0x10_64;
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 568);
    if (v3 != (uint64_t)sub_1451d2460) {
        v4 = ((fn_t)v3)(v2, v1, a1, a2, a3);
    } else {
        v4 = sub_1451d2460(__noarg, __noarg, a1, a2, a3);
    }
    return v4;
}

int32_t sub_1451d2460(uint64_t a1, uint64_t a2, struct s_1451d2460_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v7, v9;
    void *v2, *v6, *v10;
    uint32_t v4, v8, v11;
    int64_t v5;

    v1 = a5;
    v2 = (void *)a3->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (int64_t)(((uint64_t)a3->f0x28_32 << 3) - 8) >> 3;
        v4 = (uint32_t)(a4 >> 12) & 0x3fffff;
        v5 = v3;
        while (v5 >= 1) {
            v3 = v3 >> 1;
            v6 = v2 + (v3 << 3) + 8;
            if (__builtin_expect(!!(((uint32_t)(*(uint64_u *)v6 >> 30) & 0x3fffff) <= v4), 0)) {
                v3 = ~v3 + v5;
                v2 = v6;
            }
            v5 = v3;
        }
        v7 = 0;
        v8 = 0;
        v9 = v1;
        for (;;) {
            if (__builtin_expect(!!(v1 == v7), 1)) {
                return v8;
            }
            v10 = v2;
            v1 = v9;
            if ((uint64_t)v10 == a3->f0x20_64 + ((uint64_t)a3->f0x28_32 << 3) - 8) {
                __trap("bp");
            }
            v2 = v10 + 8;
            v11 = ((uint32_t)(*(uint64_u *)v2 >> 30) - (uint32_t)(*(uint64_u *)v10 >> 30)) << 12;
            v7 = v1 <= v11 ? (uint32_t)v1 : v11;
            v8 = v8 + 1;
            v9 = v1 - v7;
        }
    }
    return (uint32_t)((v1 + 0x7ffffff) >> 27);
}
