#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141db16c0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"

uint64_t sub_141db16c0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v5, *v7, *v9;
    uint64_t v3, v4, v6;
    int64_t v8;

    v1 = *(uint16_u *)&g_14aaf4218;
    if (*(uint8_t *)&g_14aaf4208 == 0) {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = *(ptr_u *)&g_14aaf4210;
        v3 = 0;
        while (*(uint32_u *)v2 != a1) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return 0xffffffff;
            }
            v2 = v2 + 56;
        }
        v4 = (uint32_t)v3;
    } else {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v5 = *(ptr_u *)&g_14aaf4210;
        v6 = v1;
        v7 = v5;
        v8 = v1;
        do {
            v6 = v6 >> 1;
            v9 = v7 + v6 * 56;
            if (*(uint32_u *)v9 < a1) {
                v6 = ~v6 + v8;
                v7 = v9 + 56;
            }
            v8 = v6;
        } while (v8 > 0);
        if ((uint64_t)v7 == (uint64_t)v1 * 56 + (uint64_t)v5 || *(uint32_u *)v7 != a1) {
            v4 = 0xffffffff;
        } else {
            v4 = mulhi_u64(((uint64_t)v7 - (uint64_t)v5) >> 3, 0x2492492492492493);
        }
    }
    return v4;
}
