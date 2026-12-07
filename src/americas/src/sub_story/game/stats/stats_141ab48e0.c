#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab48e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_141ab48e0(struct s_141ab48e0_0 *a1, struct s_141ab48e0_1 *a2)
{
    struct s_141ab48e0_32 *v1;
    struct s_141ab48e0_33 *v2;
    uint32_t v3, v12;
    uint16_t v4;
    struct s_141ab48e0_34 *v5, *v7;
    uint64_t v6;
    int64_t v8;
    void *v9, *v11;
    struct s_141ab48e0_35 *v10;
    struct s_141ab48e0_36 *v13;
    struct s_141ab48e0_37 *v14;
    struct s_141ab48e0_38 *v15;
    struct s_141ab48e0_39 *v16;

    v1 = (struct s_141ab48e0_32 *)sub_144eda820(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141ab48e0_33 *)a2->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x21c_32;
    }
    v4 = a1->f0x18_16;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_141ab48e0_34 *)a1->f0x10_64;
    v6 = v4;
    v7 = v5;
    v8 = v4;
    do {
        v6 = v6 >> 1;
        v9 = (void *)v7 + v6 * 88;
        if (*(uint32_u *)v9 < v3) {
            v6 = ~v6 + v8;
            v7 = v9 + 88;
        }
        v8 = v6;
    } while (v8 > 0);
    if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v4 * 88 || v7->f0x0_32 != v3) {
        return;
    }
    v10 = (struct s_141ab48e0_35 *)v7->f0x10_64;
    if (v10 != NULL && v10->f0x4_32 != 0) {
        if (v7->f0x8_64 == 0) {
            v11 = (void *)v7 + 8;
            v12 = 0;
            goto L_b32;
        }
    }
    v13 = (struct s_141ab48e0_36 *)v7->f0x20_64;
    if (v13 != NULL && v13->f0x4_32 != 0) {
        if (v7->f0x18_64 == 0) {
            v11 = (void *)v7 + 24;
            v12 = 1;
            goto L_b32;
        }
    }
    v14 = (struct s_141ab48e0_37 *)v7->f0x30_64;
    if (v14 != NULL && v14->f0x4_32 != 0) {
        if (v7->f0x28_64 == 0) {
            v11 = (void *)v7 + 40;
            v12 = 2;
            goto L_b32;
        }
    }
    v15 = (struct s_141ab48e0_38 *)v7->f0x40_64;
    if (v15 != NULL && v15->f0x4_32 != 0) {
        if (v7->f0x38_64 == 0) {
            v11 = (void *)v7 + 56;
            v12 = 3;
            goto L_b32;
        }
    }
    v16 = (struct s_141ab48e0_39 *)v7->f0x50_64;
    if (v16 == NULL) {
        return;
    }
    if (v16->f0x4_32 == 0) {
        return;
    }
    if (v7->f0x48_64 != 0) {
        return;
    }
    v11 = (void *)v7 + 72;
    v12 = 4;
L_b32:
    sub_145302dc0(v11, a2);
    v1->f0x328_32 = *(uint32_u *)(a1->f0x0_64 + 56);
    v1->f0x32c_32 = v12;
    return;
}
