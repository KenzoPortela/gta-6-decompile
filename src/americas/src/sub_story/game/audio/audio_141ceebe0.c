#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ceebe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182aa60.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

void sub_141ceebe0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8, v9;
    struct s_141ceebe0_32 *v2;
    void *v5, *v6;
    struct s_141ceebe0_33 *v7;
    struct s_141ceebe0_34 *v10;
    uint8_t local_30[32];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v1 * v2->f0x8_32;
    v7 = (struct s_141ceebe0_33 *)sub_1454bc500(*(uint32_u *)(v6 + 156));
    if (v7 == NULL) {
        return;
    }
    sub_141ceece0(v7, a2);
    v8 = v7->f0x280_32;
    if (v8 == 0) {
        return;
    }
    v9 = (uint32_t)sub_141ceed20(v8);
    if (v9 != -1) {
        v10 = *(ptr_u *)(((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + *(uint64_u *)&g_1492ab2e8) + 24);
        if (v10 != NULL) {
            if ((uint8_t)sub_14182a9e0(v7) != 0) {
                *(ptr_u *)local_30 = v6;
                *(ptr_u *)&local_30[8] = v6;
                *(uint64_u *)&local_30[16] = 0;
                *(uint8_t *)&local_30[24] = 0;
                *(uint32_u *)&local_30[28] = 4;
                sub_14182aa60(v10->f0x2c_32, local_30);
            }
        }
    }
    return;
}

void sub_141ceece0(struct s_141ceece0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + (v3 << 2);
        if (*(uint32_u *)v4 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v5 = v1 - 1;
    if (v5 != (uint32_t)v3) {
        *(uint32_u *)v4 = *(uint32_u *)(v2 + ((uint64_t)v5 << 2));
        v3 = a1->f0x34_32 - 1;
    }
    a1->f0x34_32 = v3;
    return;
}

int32_t sub_141ceed20(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_1492ab2e0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_1492ab2e8;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) == a1) {
                    return v12 | (v6 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v14;
}
