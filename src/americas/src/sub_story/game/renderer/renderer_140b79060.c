#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79060.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"

void sub_140b79060(struct s_140b79060_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_18[9];

    v1 = (void *)a1->f0x20_64;
    v2 = VCALL(v1, 4)(v1);
    v3 = a1->f0x12e0_8;
    *(uint64_u *)local_18 = v2;
    *(uint8_t *)&local_18[8] = v3;
    sub_140b790a0((void *)a1 + 688, local_18);
    return;
}

void sub_140b790a0(struct s_140b790a0_0 *a1, struct s_140b790a0_1 *a2)
{
    struct s_140b790a0_32 *v1, *v22;
    uint32_t v2, v3, v15, v24;
    void *v4, *v8, *v11, *v16, *v19, *v25, *v28;
    uint64_t v5, v6, v17, v18, v26, v27;
    float v7, v9, v10, v12, v20, v21, v29, v30;
    uint128_t v13, v14, v23;

    v1 = (struct s_140b790a0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    a1->f0x6c_32 = v2;
    v3 = a1->f0x2c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x30_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        v7 = as_f32(v2);
        for (;;) {
            v8 = v4 + v6;
            v9 = *(float_u *)(v8 + 8);
            if (*(uint8_t *)(v8 + 12) != 0) {
                v9 = v9 + v7;
            }
            v10 = f32_fma(v9 - v7, *(float_u *)(v8 + 16), v7);
            v7 = v10;
            v6 = v6 + 24;
            a1->f0x6c_f32 = v10;
            if (v5 == v6) break;
        }
    }
    if (a2->f0x8_8 == 0) {
        if (a1->f0x8_64 != 0) {
            v11 = (void *)a1->f0x10_64;
            if (v11 != NULL && *(uint8_t *)v11 == 1) {
                v12 = a1->f0x64_f32;
                if (v12 > 1e-6f) {
                    a1->f0x68_f32 = f32_max_x86(v12, 0.01f);
                    sub_1453e9e70((void *)a1 + 72, v12);
                    v13 = a1->f0x68_32;
                    goto L_b10;
                }
            }
        }
    }
    a1->f0x64_32 = v1->f0x4_32;
    sub_140b79240(a1, a2->f0x0_64);
    v14 = a1->f0x64_32;
    v15 = a1->f0x1c_32;
    if (v15 != 0) {
        v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        v16 = (void *)a1->f0x20_64;
        v18 = 0;
        for (;;) {
            v19 = v16 + v18;
            v20 = *(float_u *)(v19 + 8);
            if (*(uint8_t *)(v19 + 12) != 0) {
                v20 = v20 + as_f32((uint32_t)v14);
            }
            v21 = f32_fma(v20 - as_f32((uint32_t)v14), *(float_u *)(v19 + 16), as_f32((uint32_t)v14));
            v14 = insert128(v14, as_u32(v21), 0, 32);
            v18 = v18 + 24;
            a1->f0x64_f32 = v21;
            if (v17 == v18) break;
        }
    }
    v22 = (struct s_140b790a0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(a2->f0x8_8 != 0 || a1->f0x48_f32 > as_f32((uint32_t)v14)), 0)) {
        v23 = 0;
    } else {
        v23 = v22->f0xc_32;
    }
    ((void (*)(FD_ANYARGS))sub_1453e6220)((void *)a1 + 72, v14, v23, v22->f0x10_32, 1,   &v13);
    a1->f0x68_32 = v13;
L_b10:
    v24 = a1->f0x3c_32;
    if (v24 == 0) {
        return;
    }
    v25 = (void *)a1->f0x40_64;
    v26 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
    v27 = 0;
    for (;;) {
        v28 = v25 + v27;
        v29 = *(float_u *)(v28 + 8);
        if (*(uint8_t *)(v28 + 12) != 0) {
            v29 = v29 + as_f32((uint32_t)v13);
        }
        v30 = f32_fma(v29 - as_f32((uint32_t)v13), *(float_u *)(v28 + 16), as_f32((uint32_t)v13));
        v13 = insert128(v13, as_u32(v30), 0, 32);
        v27 = v27 + 24;
        a1->f0x68_f32 = v30;
        if (v26 == v27) break;
    }
    return;
}

void sub_140b79240(struct s_140b79240_0 *a1, struct s_140b79240_1 *a2)
{
    struct s_140b79240_33 *v1;
    struct s_140b79240_32 *v2;
    float v3;

    if (__builtin_expect(!!(a2->f0x30_8 != 3), 0)) {
        v1 = (struct s_140b79240_33 *)a1->f0x0_64;
    } else {
        v2 = (struct s_140b79240_32 *)sub_144e63d10(a2->f0x9c_32);
        v1 = (struct s_140b79240_33 *)a1->f0x0_64;
        if (v2 != NULL) {
            v3 = v2->f0xa48_f32 - v1->f0x14_f32;
            if (v3 >= 1e-6f) {
                a1->f0x64_f32 = f32_min_x86(v3, a1->f0x64_f32);
            }
        }
    }
    a1->f0x64_f32 = f32_max_x86(a1->f0x64_f32, v1->f0x0_f32);
    return;
}
