#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1f60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/stats/stats_143684530.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/script/script_145069e80.h"

void sub_1409e87f0(struct s_1409e8820_0 *a1)
{
    sub_1409e8820(a1);
    sub_1409e89b0(a1);
    sub_1409e8890(a1); return;
}

void sub_1409e8820(struct s_1409e8820_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4, *v7, *v8;
    uint64_t v5, v6, v9;

    v1 = a1->f0x650_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = (void *)a1 + 1620;
    v5 = (uint64_t)v1 << 3;
    v4 = (void *)a1 + 1612;
    v6 = v1;
    for (;;) {
        if (__builtin_expect(!!(*(uint32_u *)((void *)a1 + v5 + 1616) < v2), 0)) {
            v6 = (uint32_t)v6 - 1;
            v7 = v4 + v5;
            v8 = v3 + (v6 << 3);
            if (__builtin_expect(!!(v8 != v7), 0)) {
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v6 = a1->f0x650_32 - 1;
            }
            a1->f0x650_32 = v6;
        }
        v9 = v5 - 8;
        if (v5 == 8) break;
        v5 = v9;
    }
    return;
}

void sub_1409e8890(struct s_1409e8890_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint128_t local_28;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        sub_1409e8920(a1); return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        sub_1409e8920(a1); return;
    }
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 19) & 2) != 0 || (*(uint8_t *)(v3 + 159) & 2) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_145069e80(v2) != 0) {
        return;
    }
    local_28 = *(uint128_t *)(v1 + 112);
    if ((uint8_t)sub_144f68bd0(&local_28, v2, 9) != 0) {
        return;
    }
    sub_1409e8920(a1); return;
}

void sub_1409e8920(struct s_1409e8920_0 *a1)
{
    void *v1;

    sub_1409e8950(a1);
    v1 = (void *)a1->f0x10cb0_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1); return;
}

void sub_1409e8950(struct s_1409e8950_0 *a1)
{
    struct s_1410f1f60_0 *v1;
    uint8_t local_28[32];

    if (a1->f0x10cb0_64 == 0) {
        v1 = (struct s_1410f1f60_0 *)sub_1436847d0(*(uint64_u *)&g_14a952388, 0x3949f470);
        a1->f0x10cb0_64 = (uint64_t)v1;
        if (v1 != NULL) {
            *(uint128_u *)&local_28[16] = 0;
            *(uint32_u *)local_28 = 0x3949f470;
            *(uint64_u *)&local_28[8] = a1->f0x8_64 & 0xfffffffffffffff0;
            sub_1410f1f60(v1, local_28);
        }
    }
    return;
}

void sub_1409e89b0(struct s_1409e89b0_0 *a1)
{
    uint32_t v1, v5, v10, v11, v15, v20;
    uint64_t v2, v3, v6, v7, v12, v13, v16, v17;
    void *v4, *v8, *v14, *v18;
    struct s_1409e89b0_32 *v9;
    struct s_1409e89b0_33 *v19;

    v1 = a1->f0xfbdc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v3;
            sub_1409e8b40(a1, *(uint32_u *)(v4 + 0xfbe0), *(uint32_u *)(v4 + 0xfbe4));
            v3 = v3 + 8;
            if (v2 == v3) break;
        }
    }
    v5 = a1->f0xfbbc_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 << 3;
        v7 = 0;
        for (;;) {
            v8 = (void *)a1 + v7;
            sub_1409e8b40(a1, *(uint32_u *)(v8 + 0xfbc0), *(uint32_u *)(v8 + 0xfbc4));
            v7 = v7 + 8;
            if (v6 == v7) break;
        }
    }
    if ((a1->f0xfaf8_8 & 0x10) != 0) {
        v9 = (struct s_1409e89b0_32 *)a1->f0xfed8_64;
        if (v9 != NULL) {
            sub_1409e8b40(a1, v9->f0x94_32, a1->f0xfb70_32);
        }
    }
    v10 = a1->f0xfb74_32;
    if (v10 != 0) {
        a1->f0xf40_32 = v10;
    }
    v11 = a1->f0x102ac_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 3;
        v13 = 0;
        for (;;) {
            v14 = (void *)a1 + v13;
            sub_1409e8b40(a1, *(uint32_u *)(v14 + 0x102b0), *(uint32_u *)(v14 + 0x102b4));
            v13 = v13 + 8;
            if (v12 == v13) break;
        }
    }
    v15 = a1->f0x1028c_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 3;
        v17 = 0;
        for (;;) {
            v18 = (void *)a1 + v17;
            sub_1409e8b40(a1, *(uint32_u *)(v18 + 0x10290), *(uint32_u *)(v18 + 0x10294));
            v17 = v17 + 8;
            if (v16 == v17) break;
        }
    }
    if ((a1->f0x101c8_8 & 0x10) != 0) {
        v19 = (struct s_1409e89b0_33 *)a1->f0x105a8_64;
        if (v19 != NULL) {
            sub_1409e8b40(a1, v19->f0x94_32, a1->f0x10240_32);
        }
    }
    v20 = a1->f0x10244_32;
    if (v20 != 0) {
        a1->f0xf40_32 = v20;
    }
    return;
}

uint64_t sub_1409e8b40(struct s_1409e8b40_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1409e8b40_32 *v2;
    uint64_t v3, v4, v5;
    void *v6;

    v1 = a1->f0x650_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1 + 1620;
        v3 = (uint64_t)v1 << 3;
        do {
            if (v2->f0x0_32 == a2) {
                return ((uint64_t (*)(FD_ANYARGS))sub_14189b230)(v2, a2, a3);
            }
            v2 = (void *)v2 + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    if (v1 != a1->f0x64c_32) {
        v4 = v1;
        v5 = v1;
    } else {
        v4 = v1 - 1;
        if (v1 == 1) {
            v4 = 0;
            v5 = 0;
        } else {
            a1->f0x654_64 = *(uint64_u *)((void *)a1 + 1620 + (v4 << 3));
            v5 = v4;
        }
    }
    a1->f0x650_32 = (uint32_t)v4 + 1;
    v6 = (void *)a1 + (v5 << 3);
    *(uint32_u *)(v6 + 1620) = a2;
    *(uint32_u *)(v6 + 1624) = a3;
    return   v5;
}
