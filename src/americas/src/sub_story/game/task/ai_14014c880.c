#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014c880.h"

int32_t sub_14014c880(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v5, v9;
    int64_t v7;
    uint32_t v10;

    v1 = *(uint16_u *)&g_14aaf4100;
    if (__builtin_expect(!!(*(uint8_t *)&g_14aaf40f0 == 0), 0)) {
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14aaf40f8;
        v3 = 0;
        while (*(uint32_u *)v2 != a1) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return 0;
            }
            v2 = v2 + 56;
        }
    } else {
        if (v1 == 0) {
            return 0;
        }
        v4 = *(ptr_u *)&g_14aaf40f8;
        v5 = v1;
        v6 = v4;
        v7 = v1;
        do {
            v5 = v5 >> 1;
            v8 = v6 + v5 * 56;
            if (*(uint32_u *)v8 < a1) {
                v5 = ~v5 + v7;
                v6 = v8 + 56;
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 == (uint64_t)v1 * 56 + (uint64_t)v4 || *(uint32_u *)v6 != a1) {
            return 0;
        }
        v3 = mulhi_u64(((uint64_t)v6 - (uint64_t)v4) >> 3, 0x2492492492492493);
    }
    if ((int32_t)v3 < 0) {
        return 0;
    }
    v9 = *(uint64_u *)&g_14aaf6b30 + ((uint64_t)(((uint32_t)v3 >> 5) & 0x3ffffff) << 2);
    if (!((*(uint32_u *)v9 >> ((uint32_t)v3 & 0x1f)) & 1)) {
        v10 = atomic_or32(v9, (uint32_t)1 << ((uint8_t)v3 & 0x1f));
    }
    return (uint32_t)v3 + 1;
}
