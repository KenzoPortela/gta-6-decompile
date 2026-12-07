#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c336f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c336f0(struct s_141c336f0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x28_16 != 0) {
        v1 = 8;
        v2 = 0;
        do {
            sub_141c33730(a1->f0x20_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 88;
        } while (v2 < a1->f0x28_16);
    }
    return;
}

void sub_141c33730(struct s_141c33730_0 *a1)
{
    uint16_t v1, v5, v8;
    struct s_141c33730_32 *v2;
    void *v3, *v4, *v6, *v7, *v16, *v25;
    uint32_t v9, v20, v27, v30;
    uint64_t v10, v12, v14, v15, v19, v21, v24, v28;
    float v11, v13, v17, v29;
    struct s_141c33730_33 *v18, *v22;
    int64_t v23;
    struct s_141c33730_34 *v26;

    v1 = a1->f0x20_16;
    v2 = *(ptr_u *)&g_14abb6910;
    if (!(a1->f0x32_16 >= v1)) {
        v5 = a1->f0x30_16;
        v6 = (void *)a1->f0x28_64;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        memcpy(v7, v6, (uint32_t)v5 << 3);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x32_16 = v1;
        a1->f0x28_64 = (uint64_t)v7;
        a1->f0x30_16 = v1;
        a1->f0x48_32 = 0;
        a1->f0x4c_8 = 0;
        v3 = (void *)a1 + 76;
        v4 = (void *)a1 + 72;
    } else {
        a1->f0x30_16 = v1;
        a1->f0x48_32 = 0;
        a1->f0x4c_8 = 0;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return;
        }
        v3 = (void *)a1 + 76;
        v4 = (void *)a1 + 72;
    }
    v8 = v2->f0xb0_16;
    if (v8 == 0) {
        v9 = *(uint32_u *)80;
        v10 = 0;
        v11 = 0.0f;
        v12 = v1;
        do {
            *(uint64_u *)(a1->f0x28_64 + v10) = 0;
            v13 = *(float_u *)(a1->f0x18_64 + (v10 << 1) + 4);
            if (__builtin_expect(!!(v13 > v11), 1)) {
                *(float_u *)v4 = v13;
                v11 = v13;
            }
            if ((int8_t)v9 < 0) {
                *(uint8_t *)v3 = 1;
            }
            if ((v9 >> 25) & 1) {
                a1->f0x4d_8 = 1;
            }
            v10 = v10 + 8;
            v12 = v12 - 1;
        } while (v12 != 0);
        return;
    }
    v14 = (uint32_t)((uint64_t)v8 * 3) << 5;
    v15 = 0;
    v16 = (void *)a1->f0x18_64;
    v17 = 0.0f;
    do {
        v18 = (struct s_141c33730_33 *)v2->f0xa8_64;
        v19 = v15 << 4;
        v20 = *(uint32_u *)(v16 + v19 + 8);
        v21 = v8;
        v22 = v18;
        v23 = v8;
        do {
            v24 = v21 >> 1;
            v25 = (void *)v22 + ((v24 + (v21 & 0xfffffffffffffffe)) << 5);
            if (__builtin_expect(!!(*(uint32_u *)v25 >= v20), 1)) {
                v21 = v24;
            } else {
                v21 = ~v24 + v23;
                v22 = v25 + 96;
            }
            v23 = v21;
        } while (v23 > 0);
        if ((uint64_t)v22 == (uint64_t)v18 + v14 || v22->f0x0_32 != v20) {
            v26 = NULL;
        } else {
            v27 = v22->f0x8_32;
            v28 = (uint64_t)a1 + ((uint64_t)(v27 >> 5) << 2) + 56;
            *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)1 << ((uint8_t)v27 & 0x1f));
            v26 = (void *)v22 + 8;
        }
        *(ptr_u *)(a1->f0x28_64 + (v15 << 3)) = v26;
        v16 = (void *)a1->f0x18_64;
        v29 = *(float_u *)(v16 + v19 + 4);
        if (v29 > v17) {
            *(float_u *)v4 = v29;
            v17 = v29;
        }
        v30 = v26->f0x50_32;
        if ((int8_t)v30 < 0) {
            *(uint8_t *)v3 = 1;
        }
        if ((v30 >> 25) & 1) {
            a1->f0x4d_8 = 1;
        }
        v15 = v15 + 1;
    } while (v15 != v1);
    return;
}
