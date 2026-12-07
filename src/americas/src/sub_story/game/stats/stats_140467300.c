#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140467300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140328320.h"

void sub_140467300(struct class_1462e6bf0 *a1)
{
    uint32_t v1, v4, v5, v10, v12;
    uint64_t v2, v3, v7;
    bool v6;
    void *v8, *v9;
    struct s_140467300_32 *v11;

    v2 = *(uint32_u *)&g_1477bea2c;
    v1 = *(uint32_u *)&g_1477bea28;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            v3 = v1;
            v4 = v1;
            break;
        }
        v5 = atomic_cas32((uint64_t)&g_1477bea2c, (uint32_t)v2, (uint32_t)(v2 + 1));
        v6 = (uint32_t)v2 == v5;
        v7 = v6 ? v2 : (uint64_t)v5;
        if ((uint32_t)v2 == v5) {
            v8 = *(ptr_u *)&g_1477bea30;
            v3 = (uint32_t)v7;
            if (v8 == NULL) {
                v4 = v1;
                break;
            }
            v9 = v8 + (v3 << 2);
            *(uint32_u *)v9 = 0x1ffff;
            if (__builtin_expect(!!(a1 == NULL), 0)) {
                v10 = 0x1ffff;
            } else {
                v11 = *(ptr_u *)&g_14a9ec948;
                v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            }
            *(uint32_u *)v9 = v10;
            v4 = *(uint32_u *)&g_1477bea28;
            break;
        }
        v2 = v7;
    }
    if ((uint32_t)v3 == v4) {
        *(uint32_u *)&g_1477d8a38 = 0;
    }
    return;
}
