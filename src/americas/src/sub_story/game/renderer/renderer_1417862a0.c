#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417862a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/renderer/renderer_141786510.h"
#include "americas/src/sub_story/game/renderer/renderer_1417865c0.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_1417862a0(struct s_1417862d0_0 *a1, uint8_t a2, uint8_t a3)
{
    return sub_1417862d0(a1, sub_1417863b0(a1, a3), a2);
}

int8_t sub_1417862d0(struct s_1417862d0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_1417865c0_0 *v1;
    uint8_t v2;
    uint32_t local_38;
    uint32_t local_34;

    if (a1 != NULL) {
        v1 = (struct s_1417865c0_0 *)sub_144eda820(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            if ((uint8_t)sub_141786370(a1) != 0) {
                local_38 = 0;
                local_34 = 0;
                sub_1419667b0(a1, a2, &local_34, &local_38, 0);
                sub_1417865c0(v1, a3, local_34, local_38);
                sub_141786510(a1->f0x9c_32, a3);
                v2 = 1;
            } else {
                v2 = 0;
            }
            return v2;
        }
    }
    return 0;
}

int8_t sub_141786370(struct s_141786370_0 *a1)
{
    struct s_141786370_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_141786370_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    return (v2 == 0xfbf1dae41545b75d) | (v2 == 0x6b13b6b43f959856);
}

void *sub_1417863b0(struct s_1417863b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v9, v12, v13, v14;
    uint64_t v2, v11;
    struct s_1417863b0_32 *v3;
    struct s_1417863b0_34 *v4;
    struct s_1417863b0_36 *v5;
    struct s_1417863b0_37 *v6;
    struct s_1417863b0_33 *v7;
    struct s_1417863b0_40 *v8;
    struct s_1417863b0_39 *v10;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_1450e1520(v1);
    v3 = (struct s_1417863b0_32 *)sub_144f3a1d0(v1);
    if (v2 == 0 || v3 == NULL) {
        return NULL;
    }
    if (v3->f0x644_32 != 0) {
        v4 = *(ptr_u *)(sub_140532c90(v2 + 88, v3->f0x648_64, 0) + 8);
        if (v4 == NULL) {
            return NULL;
        }
        v5 = (struct s_1417863b0_36 *)v4->f0x20_64;
        if (v5 == NULL) {
            return NULL;
        }
        v6 = (struct s_1417863b0_37 *)v5->f0x28_64;
        if (v6 == NULL || *(uint32_u *)(v6->f0x10_64 + 48) != 3) {
            return NULL;
        }
    } else {
        v7 = (struct s_1417863b0_33 *)sub_140216ca0(v2 + 88, 0x6378d9b9, 1);
        if (a2 == 0) {
            v8 = (struct s_1417863b0_40 *)v7->f0x0_64;
            if (v8 == NULL) {
                return NULL;
            }
            v9 = v8->f0x18_32;
            if (v9 == 0x1ffff) {
                return NULL;
            }
            v10 = *(ptr_u *)&g_14abbe2e8;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0 || (v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                return NULL;
            }
            return (void *)((uint32_t)v11 * v10->f0x8_32 + v10->f0x0_64);
        }
        v4 = (struct s_1417863b0_34 *)v7->f0x8_64;
        if (v4 == NULL) {
            return NULL;
        }
    }
    v13 = v4->f0x18_32;
    if (v13 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abbe2e8;
        v11 = v13 & 0x1ffff;
        v14 = *(uint32_u *)(v10->f0x28_64 + (v11 << 2));
        if ((~v14 & v10->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v13 & 0xfffe0000)) {
            return (void *)((uint32_t)v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    return NULL;
}
