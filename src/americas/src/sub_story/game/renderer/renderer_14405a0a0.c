#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a0a0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_14404ec30.h"

int32_t sub_14405a0a0(uint64_t a1)
{
    uint32_t v1, v8, v9, v10, v18;
    uint16_t v2, v13;
    void *v3, *v7, *v12, *v14, *v17;
    uint64_t v4, v5, v6, v11, v15, v16;

    if ((uint32_t)a1 == 0) {
        v1 = *(uint32_u *)&g_1499a4f10;
        v2 = *(uint16_u *)&g_1499a4f28;
        if (*(uint8_t *)&g_1499a4f18 != 0) {
            if (v2 == 0) {
                return 0xffffffff;
            }
            v3 = *(ptr_u *)&g_1499a4f20;
            v4 = v2;
            v5 = (uint64_t)v3;
            for (;;) {
                v6 = v4 >> 1;
                v7 = (void *)(v5 + (v6 << 4));
                v8 = *(uint32_u *)v7;
                v4 = v8 >= v1 ? v6 : ~v6 + v4;
                v5 = v8 < v1 ? (uint64_t)v7 + 16 : v5;
                if ((int64_t)v4 > 0) continue;
                v9 = v2;
                a1 = v1;
                v10 = 0xffffffff;
                if (v5 == (v9 << 4) + (uint64_t)v3 || *(uint32_u *)v5 != (uint32_t)a1) {
                    return v10;
                }
                v11 = (v5 - (uint64_t)v3) >> 4;
                return v11;
            }
        }
        if (v2 == 0) {
            return 0xffffffff;
        }
        v12 = *(ptr_u *)&g_1499a4f20;
        v11 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint32_u *)v12 == v1), 0)) {
                return v11;
            }
            v11 = v11 + 1;
            if (v2 == v11) {
                return 0xffffffff;
            }
            v12 = v12 + 16;
        }
    }
    v13 = *(uint16_u *)&g_1499a4f28;
    if (*(uint8_t *)&g_1499a4f18 == 0) {
        if (v13 == 0) {
            return 0xffffffff;
        }
        v14 = *(ptr_u *)&g_1499a4f20;
        v11 = 0;
        do {
            if (*(uint32_u *)v14 == (uint32_t)a1) {
                return v11;
            }
            v11 = v11 + 1;
            v14 = v14 + 16;
        } while (v13 != v11);
        return 0xffffffff;
    }
    if (v13 == 0) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)&g_1499a4f20;
    v15 = v13;
    v5 = (uint64_t)v3;
    do {
        v16 = v15 >> 1;
        v17 = (void *)(v5 + (v16 << 4));
        v18 = *(uint32_u *)v17;
        v15 = v18 >= (uint32_t)a1 ? v16 : ~v16 + v15;
        v5 = v18 < (uint32_t)a1 ? (uint64_t)v17 + 16 : v5;
    } while ((int64_t)v15 > 0);
    v9 = v13;
    v10 = 0xffffffff;
    if (v5 == (v9 << 4) + (uint64_t)v3 || *(uint32_u *)v5 != (uint32_t)a1) {
        return v10;
    }
    v11 = (v5 - (uint64_t)v3) >> 4;
    return v11;
}
