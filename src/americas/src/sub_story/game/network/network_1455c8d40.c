#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c8d40.h"

int8_t sub_1455c8d40(struct s_1455c8d40_0 *a1, uint32_t a2)
{
    int32_t v1, v2;
    uint64_t v3;
    int64_t v4;
    uint32_t v5, v7;
    void *v6;

    v1 = a1->f0x3998_32;
    v2 = a1->f0x3994_32;
    if (__builtin_expect(!!(v2 >= v1), 0)) {
        return 1;
    }
    v3 = (int64_t)v2 * 24;
    if (*(uint32_u *)((void *)a1 + 1088 + v3 + 4) == a2) {
        return 0;
    }
    v4 = (int64_t)v2 + 1;
    v5 = ~v2 + v1;
    v6 = (void *)a1 + v3 + 1116;
    for (;;) {
        v7 = v5 - 1;
        if (v5 == 0) break;
        if (*(uint32_u *)v6 != a2) {
            v4 = v4 + 1;
            v5 = v7;
            v6 = v6 + 24;
        } else {
            break;
        }
    }
    return v4 >= v1;
}
