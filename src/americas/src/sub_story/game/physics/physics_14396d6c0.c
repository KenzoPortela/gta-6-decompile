#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14396d6c0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"

int32_t sub_14396d6c0(uint64_t a1)
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v6, v7, v9;

    v1 = *(uint16_u *)&g_149e40b38;
    if (*(uint8_t *)&g_149e40b28 == 0) {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = *(ptr_u *)&g_149e40b30;
        v3 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint64_u *)v2 == a1), 0)) {
                return v3;
            }
            v3 = v3 + 1;
            if (v1 == v3) {
                return 0xffffffff;
            }
            v2 = v2 + 512;
        }
    }
    if (v1 == 0) {
        return 0xffffffff;
    }
    v4 = *(ptr_u *)&g_149e40b30;
    v5 = v1;
    v6 = (uint64_t)v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + (v7 << 9));
        v9 = *(uint64_u *)v8;
        v5 = v9 >= a1 ? v7 : ~v7 + v5;
        v6 = v9 < a1 ? (uint64_t)v8 + 512 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 == ((uint32_t)v1 << 9) + (uint64_t)v4 || *(uint64_u *)v6 != a1) {
        return 0xffffffff;
    }
    v3 = (v6 - (uint64_t)v4) >> 9;
    return v3;
}
