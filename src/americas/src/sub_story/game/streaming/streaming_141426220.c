#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141426220.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c24f0.h"

uint32_t sub_141426220(struct s_141426220_0 *a1)
{
    uint32_t v1, v3;
    struct s_141426220_32 *v2;
    struct s_141426220_33 *v4;
    uint16_t v5;
    void *v6, *v8, *v10, *v11;
    uint64_t v7;
    int64_t v9;

    if (a1->f0x0_32 != 0) {
        sub_141426330(a1);
    }
    sub_1414262f0(a1);
    v1 = a1->f0x8_32;
    if (a1->f0x4_32 == 0) {
        a1->f0x4_32 = v1;
    }
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149e40a68;
        a1->f0x68_64 = sub_1400ff260(v2->f0xf0_64, v2->f0xf8_16, v1);
    }
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_149e40a68;
        v5 = v4->f0xc0_16;
        if (v5 != 0) {
            v6 = (void *)v4->f0xb8_64;
            v7 = v5;
            v8 = v6;
            v9 = v5;
            do {
                v7 = v7 >> 1;
                v10 = v8 + v7 * 44;
                if (*(uint32_u *)v10 < v3) {
                    v7 = ~v7 + v9;
                    v8 = v10 + 44;
                }
                v9 = v7;
            } while (v9 > 0);
            if ((uint64_t)v8 != (uint64_t)v6 + (uint64_t)v5 * 44 && *(uint32_u *)v8 == v3) {
                v11 = v8 + 4;
                goto L_b15;
            }
        }
        v11 = NULL;
    L_b15:
        a1->f0x70_64 = (uint64_t)v11;
    }
    if (__builtin_expect(!!((int8_t)a1->f0x3c_8 < 0), 0)) {
        a1->f0x3c_8 = 0;
    }
    return v3;
}

void sub_1414262f0(struct s_1414262f0_0 *a1)
{
    if (a1->f0x40_32 == 0) {
        a1->f0x40_32 = 1;
    }
    if (__builtin_expect(!!(a1->f0x44_32 == 0), 0)) {
        a1->f0x44_32 = 2;
    }
    if (__builtin_expect(!!(a1->f0x4c_32 == 0), 0)) {
        a1->f0x4c_32 = 2;
    }
    if (a1->f0x48_32 == 0) {
        a1->f0x48_32 = 2;
    }
    return;
}

void sub_141426330(struct s_141426330_0 *a1)
{
    struct s_141426330_32 *v1;
    struct s_141426330_33 *v2;
    float v3, v5, v7, v9, v11, v13, v15, v17, v19, v21;
    bool v4, v6, v8, v10, v12, v14, v16, v18, v20, v22;

    v1 = *(ptr_u *)&g_149e40a68;
    v2 = (struct s_141426330_33 *)sub_1400ff260(v1->f0x158_64, v1->f0x160_16, a1->f0x0_32);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x4_32 == 0) {
        a1->f0x4_32 = v2->f0x4_32;
    }
    if (a1->f0x8_32 == 0) {
        a1->f0x8_32 = v2->f0x8_32;
    }
    if (a1->f0xc_32 == 0) {
        a1->f0xc_32 = v2->f0xc_32;
    }
    if (a1->f0x10_8 == 0) {
        a1->f0x10_8 = v2->f0x10_8;
    }
    v3 = a1->f0x14_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v4) {
        a1->f0x14_32 = v2->f0x14_32;
    }
    v5 = a1->f0x18_f32;
    v6 = f32_unordered(v5, 0.0f);
    if (!f32_lessgreater(v5, 0.0f) && !v6) {
        a1->f0x18_32 = v2->f0x18_32;
    }
    v7 = a1->f0x1c_f32;
    v8 = f32_unordered(v7, 0.0f);
    if (!f32_lessgreater(v7, 0.0f) && !v8) {
        a1->f0x1c_32 = v2->f0x1c_32;
    }
    v9 = a1->f0x20_f32;
    v10 = f32_unordered(v9, 0.0f);
    if (!f32_lessgreater(v9, 0.0f) && !v10) {
        a1->f0x20_32 = v2->f0x20_32;
    }
    v11 = a1->f0x24_f32;
    v12 = f32_unordered(v11, -1.0f);
    if (!f32_lessgreater(v11, -1.0f) && !v12) {
        a1->f0x24_32 = v2->f0x24_32;
    }
    v13 = a1->f0x28_f32;
    v14 = f32_unordered(v13, -1.0f);
    if (!f32_lessgreater(v13, -1.0f) && !v14) {
        a1->f0x28_32 = v2->f0x28_32;
    }
    v15 = a1->f0x2c_f32;
    v16 = f32_unordered(v15, 0.707f);
    if (!f32_lessgreater(v15, 0.707f) && !v16) {
        a1->f0x2c_32 = v2->f0x2c_32;
    }
    v17 = a1->f0x30_f32;
    v18 = f32_unordered(v17, 0.0f);
    if (!f32_lessgreater(v17, 0.0f) && !v18) {
        a1->f0x30_32 = v2->f0x30_32;
    }
    v19 = a1->f0x34_f32;
    v20 = f32_unordered(v19, -1.0f);
    if (!f32_lessgreater(v19, -1.0f) && !v20) {
        a1->f0x34_32 = v2->f0x34_32;
    }
    v21 = a1->f0x38_f32;
    v22 = f32_unordered(v21, -1.0f);
    if (!f32_lessgreater(v21, -1.0f) && !v22) {
        a1->f0x38_32 = v2->f0x38_32;
    }
    if (a1->f0x3c_8 == 255) {
        a1->f0x3c_8 = v2->f0x3c_8;
    }
    if (a1->f0x3d_8 == 255) {
        a1->f0x3d_8 = v2->f0x3d_8;
    }
    if (a1->f0x3e_8 == 255) {
        a1->f0x3e_8 = v2->f0x3e_8;
    }
    if (a1->f0x3f_8 == 0) {
        a1->f0x3f_8 = v2->f0x3f_8;
    }
    if (a1->f0x40_32 == 0) {
        a1->f0x40_32 = v2->f0x40_32;
    }
    if (a1->f0x44_32 == 0) {
        a1->f0x44_32 = v2->f0x44_32;
    }
    if (a1->f0x4c_32 == 0) {
        a1->f0x4c_32 = v2->f0x4c_32;
    }
    if (a1->f0x48_32 == 0) {
        a1->f0x48_32 = v2->f0x48_32;
    }
    return;
}
