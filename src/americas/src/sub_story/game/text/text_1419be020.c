#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/script/script_1457f8640.h"

void sub_1419be020(struct s_1419be020_0 *a1, void *a2)
{
    uint32_t v1, v5, v7, v10, v11, v15, v17, v18, v19, v21;
    bool v2;
    uint64_t v3, v6, v8;
    struct s_1419be020_32 *v4;
    struct s_1419be020_33 *v9;
    void *v12;
    struct s_1419be020_34 *v13;
    struct s_1419be1d0_0 *v14;
    struct s_1419be020_36 *v16;
    struct s_1419be020_35 *v20;

    v1 = a1->f0x70_32;
    v2 = v1 == 0x1ffff;
    if (__builtin_expect(!!(v2), 1)) {
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            return;
        }
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v1 & 0x1ffff;
        v6 = (uint64_t)v5 << 2;
        v7 = *(uint32_u *)(v4->f0x28_64 + v6);
        if ((~v7 & v4->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v7 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
        if (v8 == (uint64_t)a2) {
            return;
        }
        if (v2) {
            v3 = 0;
        } else {
            v9 = *(ptr_u *)&g_14abbe8c8;
            v10 = *(uint32_u *)(v9->f0x28_64 + v6);
            if ((~v10 & v9->f0x30_32) != 0) {
                v11 = v1;
            } else if ((v10 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v11 = v1;
            } else {
                v12 = (void *)v9->f0x0_64;
                if (v12 == NULL) {
                    v11 = v1;
                } else {
                    v13 = (struct s_1419be020_34 *)sub_141460980(*(uint32_u *)(v12 + v5 * v9->f0x8_32 + 156));
                    if (v13 == NULL) {
                        v11 = v1;
                    } else {
                        v14 = (struct s_1419be1d0_0 *)sub_14513b8b0(v13->f0x18_32);
                        if (v14 == NULL) {
                            v11 = v1;
                        } else {
                            sub_1419be1d0(v14);
                            v15 = a1->f0x70_32;
                            if (v15 == 0x1ffff) {
                                v3 = 0;
                                goto L_b17;
                            }
                            v11 = v15;
                        }
                    }
                }
            }
            v16 = *(ptr_u *)&g_14abbe8c8;
            v17 = v11 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v18 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v17 * v16->f0x8_32 + v16->f0x0_64;
            }
        }
    }
L_b17:
    if (__builtin_expect(!!(v3 == (uint64_t)a2), 1)) {
        sub_1419be1e0(a1); return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v19 = 0x1ffff;
    } else {
        v20 = *(ptr_u *)&g_14abbe8c8;
        v21 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
        v19 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    }
    a1->f0x70_32 = v19;
    sub_1419be1e0(a1); return;
}

void sub_1419be1d0(struct s_1419be1d0_0 *a1)
{
    a1->f0x2c_8 = a1->f0x2c_8 - 1;
    return;
}

void sub_1419be1e0(struct s_1419be1e0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1419be1e0_32 *v2;
    void *v5, *v6, *v7;
    struct s_1419be1e0_33 *v8;
    struct s_141772bf0_0 *v9;
    struct s_1419be1e0_34 *v10;
    struct s_1419be1e0_35 *v11;

    v1 = a1->f0x70_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    v8 = (struct s_1419be1e0_33 *)sub_141460980(*(uint32_u *)v7);
    if (__builtin_expect(!!(v8 != NULL), 1)) {
        v9 = (struct s_141772bf0_0 *)sub_14513b8b0(v8->f0x18_32);
        if (v9 != NULL) goto L_b6;
    }
    v10 = (struct s_1419be1e0_34 *)sub_140f371e0(a1->f0x88_32);
    if (v10 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1419be2f0)(v10, v6, a1->f0x84_32, a1->f0x40_32);
    v11 = (struct s_1419be1e0_35 *)sub_141460980(*(uint32_u *)v7);
    if (v11 == NULL) {
        return;
    }
    v9 = (struct s_141772bf0_0 *)sub_14513b8b0(v11->f0x18_32);
    if (v9 == NULL) {
        return;
    }
    sub_1457f8640(v10->f0x2ab8_64, v9);
L_b6:
    sub_1419be2e0(v9);
    if (__builtin_expect(!!((a1->f0xa6_8 & 1) != 0), 0)) {
        sub_141772bf0(v9); return;
    }
    return;
}

void sub_1419be2e0(struct s_1419be2e0_0 *a1)
{
    a1->f0x2c_8 = a1->f0x2c_8 + 1;
    return;
}

void sub_1419be2f0(void *a1, struct s_1419be2f0_1 *a2, uint64_t a3)
{
    struct s_1419be2f0_32 *v1;

    if ((a2->f0x37_8 & 1) == 0) {
        v1 = *(ptr_u *)&g_148fe6490;
        if (__builtin_expect(!!(v1->f0xc_32 != v1->f0x10_32), 1)) {
            sub_142f2c4e0(VCALL(a1, 9)(a1, a2, a3)); return;
        }
    }
    return;
}
