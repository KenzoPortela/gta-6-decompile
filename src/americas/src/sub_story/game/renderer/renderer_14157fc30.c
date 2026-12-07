#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fc30.h"
#include "americas/src/sub_story/game/stats/stats_1414d5240.h"

void sub_14157fc30(void)
{
    uint32_t v1, v3, v4, v5, v11, v17;
    void *v2, *v10, *v12, *v15;
    uint64_t v6, v7, v8, v9, v13, v14, v16;

    v1 = *(uint32_u *)&g_14a0317b8;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14a0317c0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = v2 + v9;
        v11 = *(uint32_u *)(v10 + 12);
        if (v11 != 0) {
            v12 = *(ptr_u *)(v10 + 16);
            v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 6);
            v14 = 0;
            do {
                v15 = v12 + v14;
                v16 = sub_14157fd80(*(uint32_u *)(v15 + 64));
                if (__builtin_expect(!!((int32_t)v16 < 0), 0)) {
                    v16 = 0xffffffff;
                }
                *(uint32_u *)(v15 + 68) = v16;
                v14 = v14 + 72;
            } while (v13 != v14);
        }
        if (v4 == v3) {
            v17 = v3;
            goto continue_b14;
        }
        v17 = v4 + 1;
        for (;;) {
            if (v17 >= v3) {
                if (__builtin_expect(!!(v17 == v3), 1)) {
                    v17 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) break;
            v17 = v17 + 1;
        }
    continue_b14:
        v9 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24 + 16;
        v4 = v17;
    } while (v9 != v8);
    return;
}

int32_t sub_14157fd80(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14a0316e0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14a0316d8;
    v3 = 0;
    while (*(uint32_u *)v2 != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
        v2 = v2 + 560;
    }
    return v3;
}
