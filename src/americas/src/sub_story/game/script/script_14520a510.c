#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520a510.h"
#include "americas/src/sub_story/game/stats/stats_14034fbf0.h"

int8_t sub_14520a510(void *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = *(uint32_u *)&g_1498c14f4;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        if (*(uint64_u *)&g_1498c14f8 == (uint64_t)a1) {
            return 1;
        }
        v2 = (int64_t)v1 - 1;
        v3 = 0;
        v4 = (void *)&g_1498c1508;
        for (;;) {
            if (v2 == v3) {
                v3 = v1;
                break;
            }
            v3 = v3 + 1;
            if (*(uint64_u *)v4 != (uint64_t)a1) {
                v4 = v4 + 16;
            } else {
                break;
            }
        }
        return v3 < (uint64_t)v1;
    }
    return 0;
}
