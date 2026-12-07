#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14376f710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14044f6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_143762950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14376f710(uint32_t a1)
{
    int16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14a0316d0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a0316c8;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = v2 + 112;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}

void sub_14376f740(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_148fdf772 != 0) {
        v1 = *(uint64_u *)&g_148fdf768;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

uint64_t sub_14376f760(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14a0316b0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a0316a8;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = v2 + 152;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}

void sub_14376f790(struct s_14376f790_0 *a1, void *a2)
{
    struct s_14376f790_32 *v1;
    uint32_t v2, v3, v4, v11, v13, v15;
    bool v5, v12, v17, v21;
    uint16_t v6, v9;
    void *v7;
    uint64_t v8, v10;
    uint64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    if (v2 > 0xffff) {
        return;
    }
    v3 = *(uint32_u *)&g_148fdd478;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_148fdd478, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = a1->f0x1f0_16;
            if (v6 == 0) {
                sub_140465670(&g_148fdd478); return;
            }
            v7 = (void *)a1->f0x1e8_64;
            v8 = 0;
            for (;;) {
                if (v2 == *(uint16_u *)(v7 + (v8 << 1))) break;
                v8 = v8 + 1;
                if (v6 == v8) {
                    sub_140465670(&g_148fdd478); return;
                }
            }
            v9 = v6 - 1;
            a1->f0x1f0_16 = v9;
            *(uint16_u *)(v7 + ((uint64_t)(uint32_t)v8 << 1)) = *(uint16_u *)(v7 + ((uint64_t)v9 << 1));
            sub_140465670(&g_148fdd478); return;
        }
        v10 = v3;
        v11 = atomic_cas32((uint64_t)&g_148fdd478, v3, v3 + 0x10000);
        v12 = v3 == v11;
        if (v3 != v11) {
            v3 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_148fdd488 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)&g_148fdd488;
            v15 = v13;
            for (;;) {
                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                    pause();
                    v14 = *(uint64_u *)&g_148fdd488;
                } else {
                    v16 = atomic_cas64((uint64_t)&g_148fdd488, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b19;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)&g_148fdd488;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(&g_148fdd488, 1, &local_40) != 0) goto L_b19;
            }
            v20 = atomic_cas64((uint64_t)&g_148fdd488, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b19:
        v3 = v10;
    }
}

void *sub_14376f930(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_148fdfba8;
    v2 = *(ptr_u *)&g_148fdfbb0;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v2 + (uint64_t)v8 * 208;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (uint64_t)v14 * 12) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 == -1;
                    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 == -1;
    return (void *)(v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 208 + (uint64_t)(v3 & 0xf) * 12 + 16) + 4);
}

uint64_t sub_14376fa00(uint32_t a1)
{
    return sub_14376f710(a1);
}
