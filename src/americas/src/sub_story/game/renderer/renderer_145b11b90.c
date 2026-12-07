#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b11b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140610110.h"
#include "americas/src/sub_story/game/network/network_141225c20.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_145b11b90(struct s_145b11b90_0 *a1)
{
    uint32_t v1;
    struct s_145b11c30_0 *v2;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_140610110(v1) == 2), 0)) {
        sub_141225c20(v1); return;
    }
    sub_145b11bf0(*(uint64_u *)&g_14ab56e30, a1);
    v2 = (struct s_145b11c30_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    sub_145b11c30(v2); return;
}

void sub_145b11bf0(struct class_1465a8b10 *a1, struct s_145b11bf0_1 *a2)
{
    sub_14052a0c0(a1, a2, a2->f0xc2_16, 0x3000f, 1, 0, 0, 1, 5);
    return;
}

void sub_145b11c30(struct s_145b11c30_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v8, *v10, *v11;
    uint64_t v3, v5, v6, v7, v9;
    v256_t v12, v13, v14, v15, v16;

    v1 = a1->f0x24_32;
    v2 = (void *)a1->f0x30_64;
    v3 = (uint64_t)v1 * 192;
    v4 = v2 + v3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v5 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 7);
        v6 = v5 - 192;
        v7 = 0;
        for (;;) {
            v8 = v2 + v7;
            if ((*(uint8_t *)(v8 + 89) & 0x20) != 0) break;
            v7 = v7 + 192;
            if (v5 == v7) {
                v2 = v4;
                sub_145b11d40((void *)a1 + 32, v2, v4);
                sub_1405d21d0(a1); return;
            }
        }
        if (v6 != v7) {
            v9 = v3 - 192;
            v10 = v2 + 308;
            do {
                v11 = v10 + v7;
                if ((*(uint8_t *)(v11 - 27) & 0x20) == 0) {
                    v12 = *(v256_u *)(v11 - 116);
                    v13 = *(v256_u *)(v11 - 84);
                    v14 = *(v256_u *)(v11 - 52);
                    *(v256_u *)(v8 + 80) = *(v256_u *)(v11 - 36);
                    *(v256_u *)(v8 + 64) = v14;
                    *(v256_u *)(v8 + 32) = v13;
                    *(v256_u *)v8 = v12;
                    *(uint16_u *)(v8 + 112) = *(uint16_u *)(v11 - 4);
                    v15 = *(v256_u *)v11;
                    v16 = *(v256_u *)(v11 + 32);
                    *(v256_u *)(v8 + 160) = *(v256_u *)(v11 + 44);
                    *(v256_u *)(v8 + 148) = v16;
                    *(v256_u *)(v8 + 116) = v15;
                    v8 = v8 + 192;
                }
                v7 = v7 + 192;
            } while (v9 != v7);
            v2 = v8;
        } else {
            v2 = v8;
        }
    }
    sub_145b11d40((void *)a1 + 32, v2, v4);
    sub_1405d21d0(a1); return;
}

void sub_145b11d40(struct s_145b11d40_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    void *v4, *v8;
    v256_t v5, v6, v7, v9, v10;

    if (__builtin_expect(!!(a2 == a3), 1)) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = v1 * 192 + a1->f0x10_64;
    if (v2 != (uint64_t)a3) {
        v3 = 0;
        do {
            v4 = a3 + v3;
            v5 = *(v256_u *)v4;
            v6 = *(v256_u *)(v4 + 32);
            v7 = *(v256_u *)(v4 + 64);
            v8 = a2 + v3;
            *(v256_u *)(v8 + 80) = *(v256_u *)(v4 + 80);
            *(v256_u *)(v8 + 64) = v7;
            *(v256_u *)(v8 + 32) = v6;
            *(v256_u *)v8 = v5;
            *(uint16_u *)(v8 + 112) = *(uint16_u *)(v4 + 112);
            v9 = *(v256_u *)(v4 + 116);
            v10 = *(v256_u *)(v4 + 148);
            *(v256_u *)(v8 + 160) = *(v256_u *)(v4 + 160);
            *(v256_u *)(v8 + 148) = v10;
            *(v256_u *)(v8 + 116) = v9;
            v3 = v3 + 192;
        } while ((uint64_t)v4 + 192 != v2);
        v1 = a1->f0x4_32;
    }
    a1->f0x4_32 = (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 6) * 0x55555555 + (uint32_t)v1;
    return;
}
