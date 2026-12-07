#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141659ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/animation/animation_140c38de0.h"
#include "americas/src/sub_story/game/animation/animation_1411029e0.h"
#include "americas/src/sub_story/game/animation/animation_141102aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408370.h"
#include "americas/src/sub_story/game/camera/camera_14165a320.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_141659ec0(void)
{
    uint32_t v1;
    struct s_141659ec0_32 *v2;
    uint64_t v3;

    sub_140c38e90();
    sub_140004b40(&g_149265330);
    v1 = *(uint32_u *)&g_149254a64;
    if (v1 == 0) {
        *(uint8_t *)&g_149265329 = 0;
        sub_144d9dab0(&g_149265330); return;
    }
    v2 = (struct s_141659ec0_32 *)&g_149254a68;
    v3 = (uint64_t)v1 * 2824;
    do {
        if (__builtin_expect(!!(v2->f0x0_16 != 0), 0)) {
            sub_141659f30(v2);
        }
        v2 = (void *)v2 + 2824;
        v3 = v3 - 2824;
    } while (v3 != 0);
    *(uint8_t *)&g_149265329 = 0;
    sub_144d9dab0(&g_149265330); return;
}

void sub_141659f30(struct s_141659f30_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xb04_8 == 1), 0)) {
        if (a1->f0xb05_8 == 0) {
            a1->f0xb04_8 = 0;
            sub_141659f50(a1); return;
        }
    }
    return;
}

void sub_141659f50(struct s_141659f50_0 *a1)
{
    uint64_t v1, v3, v4, v7, v14;
    uint32_t v2, v6, v9, v10, v13, v17;
    void *v5, *v11, *v12, *v15;
    struct s_141659f50_32 *v8;
    uint16_t v16;
    struct s_141659f50_33 *v18;
    struct s_141659f50_34 *v19;
    uint64_t local_48;

    v1 = a1->f0x980_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 2111) & 0xfffffffffffffff0, a1);
    }
    v2 = a1->f0x84_32;
    if (v2 == 0) {
        sub_141102aa0(a1); return;
    }
    v3 = (uint64_t)v2 * 56;
    v4 = 0;
    do {
        v5 = (void *)a1 + v4;
        v6 = *(uint32_u *)(v5 + 152);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b5;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b5;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b5;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b5;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b5;
        v12 = v5 + 176;
        v13 = *(uint32_u *)v12;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = sub_1400f7490(*(uint32_u *)(v11 + (uint32_t)v7 * v8->f0x8_32 + 156));
            if (v14 != 0) {
                v15 = (void *)(v14 + 64);
                local_48 = (uint64_t)v15;
                if (((uint8_t)v13 & 1) != 0) {
                    sub_14165a320(v15, 0);
                    v16 = *(uint32_u *)v12;
                } else {
                    v16 = v13;
                }
                if (((uint8_t)v16 & 2) != 0) {
                    sub_14165a320(v15, 1);
                    v16 = *(uint32_u *)v12;
                }
                if (((uint8_t)v16 & 4) != 0) {
                    sub_14165a320(v15, 2);
                    v16 = *(uint32_u *)v12;
                }
                if (((uint8_t)v16 & 8) != 0) {
                    sub_14165a320(v15, 3);
                    v16 = *(uint32_u *)v12;
                }
                if (((uint8_t)v16 & 0x10) != 0) {
                    sub_14165a320(v15, 4);
                    v16 = *(uint32_u *)v12;
                }
                if (((uint8_t)v16 & 0x20) != 0) {
                    sub_14165a320(v15, 5);
                    v16 = *(uint32_u *)v12;
                }
                if (((uint8_t)v16 & 0x40) != 0) {
                    sub_14165a320(v15, 6);
                    v16 = *(uint32_u *)v12;
                }
                if ((int8_t)v16 < 0) {
                    sub_14165a320(v15, 7);
                    v16 = *(uint32_u *)v12;
                }
                if ((v16 >> 8) & 1) {
                    sub_14165a320(v15, 8);
                    v16 = *(uint32_u *)v12;
                }
                if ((v16 >> 9) & 1) {
                    sub_14165a320(v15, 9);
                    v16 = *(uint32_u *)v12;
                }
                if ((v16 >> 10) & 1) {
                    sub_14165a320(v15, 10);
                    v16 = *(uint32_u *)v12;
                }
                if ((v16 >> 11) & 1) {
                    sub_14165a320(v15, 11);
                    v16 = *(uint32_u *)v12;
                }
                if ((v16 >> 12) & 1) {
                    sub_14165a320(v15, 12);
                    v16 = *(uint32_u *)v12;
                }
                if ((v16 >> 13) & 1) {
                    sub_14165a320(v15, 13);
                    v16 = *(uint32_u *)v12;
                }
                if ((v16 >> 14) & 1) {
                    sub_14165a320(v15, 14);
                    v16 = *(uint32_u *)v12;
                }
                if ((int16_t)v16 <= -1) {
                    sub_14165a320(v15, 15);
                }
            }
        }
        v17 = *(uint32_u *)(v5 + 164);
        if (v17 == -1) goto continue_b5;
        v18 = (struct s_141659f50_33 *)sub_141408370(a1, v17);
        if (v18 == NULL) goto continue_b5;
        v19 = (struct s_141659f50_34 *)sub_144e4f2e0(v18->f0x9c_32);
        if (v19 != NULL) {
            v19->f0x120_8 = v19->f0x120_8 & 0xfd;
        }
    continue_b5:
        v4 = v4 + 56;
    } while (v3 != v4);
    sub_141102aa0(a1); return;
}
