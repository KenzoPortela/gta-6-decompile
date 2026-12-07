#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e6c10.h"
#include "americas/src/sub_story/game/peds/peds_1408dcb10.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba720.h"

void sub_1429e6c10(uint64_t a1)
{
    uint16_t v1, v11;
    bool v2;
    void *v3, *v4, *v9, *v12, *v13, *v16, *v18;
    uint64_t v5, v6, v7, v8, v10, v15, v17;
    int32_t v14;

    v1 = *(uint16_u *)&g_147bc4f28;
    v2 = *(uint8_t *)&g_147bc4f18 == 0;
    if (__builtin_expect(!!(v2), 0)) {
        if (v1 == 0) {
            return;
        }
        v3 = *(ptr_u *)&g_147bc4f20;
        v4 = v3;
        v5 = 0;
        while (*(uint64_u *)v4 != a1) {
            v5 = v5 + 1;
            if (v1 == v5) {
                return;
            }
            v4 = v4 + 24;
        }
    } else {
        if (v1 == 0) {
            return;
        }
        v3 = *(ptr_u *)&g_147bc4f20;
        v6 = v1;
        v7 = (uint64_t)v3;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3));
            v10 = *(uint64_u *)v9;
            v6 = v10 >= a1 ? v8 : ~v8 + v6;
            v7 = v10 < a1 ? (uint64_t)v9 + 24 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 == (uint64_t)v3 + (uint64_t)v1 * 24 || *(uint64_u *)v7 != a1) {
            return;
        }
        v5 = (v7 - (uint64_t)v3) / 24;
    }
    if ((int32_t)v5 < 0) {
        return;
    }
    if (v2) {
        v11 = v1 - 1;
        v12 = v3 + (uint64_t)v11 * 24;
        *(uint16_u *)&g_147bc4f28 = v11;
        v13 = v3 + (uint64_t)(uint16_t)v5 * 24;
        *(uint64_u *)(v13 + 16) = *(uint64_u *)(v12 + 16);
        *(uint128_u *)v13 = *(uint128_u *)v12;
        return;
    }
    v14 = (uint32_t)v1 - 1;
    if (v14 > (uint16_t)v5) {
        v15 = (uint16_t)v5;
        v16 = v3 + v15 * 24;
        v17 = (uint32_t)v14 - v15;
        do {
            *(uint64_u *)(v16 + 16) = *(uint64_u *)(v16 + 40);
            v18 = v16 + 24;
            *(uint128_u *)v16 = *(uint128_u *)v18;
            v16 = v18;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    *(uint16_u *)&g_147bc4f28 = v14;
    return;
}
