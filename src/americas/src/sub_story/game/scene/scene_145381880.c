#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145381880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e800.h"

uint64_t sub_145381880(struct s_145381880_0 *a1, void *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v8, *v11, *v13, *v14, *v16, *v19, *v21, *v25, *v26;
    uint32_t v2, v9, v17;
    uint64_t v3, v6, v10, v12, v15, v18, v20, v23, v24;
    struct s_145381880_32 *v22;

    *(uint8_t *)a3 = 0;
    v1 = (void *)a1->f0x50_64;
    v2 = a1->f0x4c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = v1 + v3;
        for (;;) {
            v5 = *(ptr_u *)v1;
            if (VCALL(v5, 21)(v5)   == (uint64_t)a2) break;
            if (__builtin_expect(!!(v3 == 8), 0)) {
                v1 = v4;
                break;
            }
            v1 = v1 + 8;
            v3 = v3 - 8;
        }
        v6 = a1->f0x4c_32;
        v7 = v1;
        v1 = (void *)a1->f0x50_64;
    } else {
        v6 = 0;
        v7 = v1;
    }
    if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v1 + (v6 << 3)), 1)) {
        v8 = (void *)a1->f0x40_64;
        v9 = a1->f0x3c_32;
        if (v9 == 0) {
            v10 = 0;
            v11 = v8;
        } else {
            v12 = (uint64_t)v9 << 3;
            v13 = v8 + v12;
            for (;;) {
                v14 = *(ptr_u *)v8;
                if (VCALL(v14, 21)(v14)   == (uint64_t)a2) break;
                if (__builtin_expect(!!(v12 == 8), 0)) {
                    v8 = v13;
                    break;
                }
                v8 = v8 + 8;
                v12 = v12 - 8;
            }
            v10 = a1->f0x3c_32;
            v11 = v8;
            v8 = (void *)a1->f0x40_64;
        }
        v15 = (uint64_t)v8 + (v10 << 3);
        if ((uint64_t)v11 != v15) {
            return (v15 & 0xffffffffffffff00) | 1;
        }
        v16 = (void *)a1->f0x30_64;
        v17 = a1->f0x2c_32;
        if (__builtin_expect(!!(v17 == 0), 0)) {
            v18 = 0;
            v19 = v16;
        } else {
            v20 = (uint64_t)v17 << 3;
            v21 = v16 + v20;
            for (;;) {
                v22 = *(ptr_u *)v16;
                v23 = *(uint64_u *)(v22->f0x0_64 + 168);
                if (v23 != (uint64_t)class_14652c420__vf21) {
                    v24 = ((fn_t)v23)(v22);
                } else {
                    v24 = class_14652c420__vf21((struct class_14652c420 *)v22);
                }
                if (v24 == (uint64_t)a2) break;
                if (v20 == 8) {
                    v16 = v21;
                    break;
                }
                v16 = v16 + 8;
                v20 = v20 - 8;
            }
            v18 = a1->f0x2c_32;
            v19 = v16;
            v16 = (void *)a1->f0x30_64;
        }
        v25 = v16 + (v18 << 3);
        return ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)(v19 != v25);
    }
    v26 = *(ptr_u *)v7;
    sub_1406dffe0(a1, v7);
    v15 = sub_140a6e800(a1, v26);
    *(uint8_t *)a3 = 1;
    return (v15 & 0xffffffffffffff00) | 1;
}

uint64_t class_14652c420__vf21(struct class_14652c420 *self)
{
    uint32_t v1, v3, v4, v5;
    struct s_1453819f0_32 *v2;
    uint64_t v6;

    v1 = self->f0x80_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = 0;
    } else {
        v6 = v3 * v2->f0x8_32 + v2->f0x0_64;
    }
    return v6;
}
