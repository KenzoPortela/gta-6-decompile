#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142950970.h"

int8_t sub_142950970(void *a1, int32_t a2, uint32_t a3, int32_t a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = (void *)a5;
    v2 = ~(a4 >> 31) & a4;
    if (__builtin_expect(!!(v2 >= a2), 0)) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!(*(uint32_u *)(a1 + ((uint64_t)(uint32_t)v2 << 2)) == a3), 0)) {
            v4 = (uint32_t)v2;
            v3 = 1;
        } else {
            v5 = (uint32_t)a2;
            v6 = (uint32_t)(a2 - 1);
            v7 = v6 + 1;
            v8 = (uint32_t)v2;
            for (;;) {
                if (v6 == v8) {
                    return v7 < v5;
                }
                v4 = v8 + 1;
                if (*(uint32_u *)(a1 + (v8 << 2) + 4) != a3) {
                    v8 = v4;
                } else {
                    break;
                }
            }
            v3 = v4 < v5;
        }
        if (v1 != NULL) {
            *(uint32_u *)v1 = v4;
        }
    }
    return v3;
}
