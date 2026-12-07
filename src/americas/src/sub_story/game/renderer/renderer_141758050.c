#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141758050.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"

int8_t sub_141758050(struct s_141758050_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6;
    void *v7, *v8;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = a1->f0x140_32;
    if (v1 == 0) {
        a1->f0x140_32 = 1;
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1 > 8), 0)) {
            local_28 = VCALL(a2, 3)(a2);
            local_30 = 8;
            local_38 = 0x397f020e;
            v3 = (uint64_t)&g_146cb4b88;
            v4 = 1;
            v5 = 4078;
            sub_1402675a0(v3, v4, __noarg, v5, local_38, local_30);
            return 0;
        }
        v2 = v1 - 1;
    }
    v6 = v2;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        sub_141758140((void *)a1 + v6 * 24 + 128, a2);
        return 1;
    }
    v7 = (void *)a1 + (v6 << 4);
    if (__builtin_expect(!!(*(uint64_u *)v7 == 0), 0)) {
        v8 = (void *)VCALL(a3, 2)(a3);
        *(ptr_u *)v7 = v8;
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            local_28 = VCALL(a2, 3)(a2);
            local_30 = 8;
            local_38 = 0x1d887a7c;
            v3 = (uint64_t)&g_146cb4b88;
            v4 = 1;
            v5 = 4084;
            sub_1402675a0(v3, v4, __noarg, v5, local_38, local_30);
            return 0;
        }
        VCALL(v8, 3)(v8);
    }
    sub_141758140((void *)a1 + v6 * 24 + 128, a2);
    return 1;
}

void sub_141758140(struct s_141758140_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    *(ptr_u *)(v1 == 0 ? (uint64_t)&a1->f0x8_64 : a1->f0x8_64 + 24) = a2;
    *(ptr_u *)((void *)a1 + ((uint64_t)(v1 != 0) << 3)) = a2;
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}
