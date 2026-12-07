#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142960bd0.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/stats/stats_145ebef00.h"

uint64_t sub_142960bd0(struct s_142960bd0_0 *a1)
{
    void *v1, *v3, *v13, *v16, *v19;
    int32_t v2, v4, v5, v6, v18;
    uint64_t v7, v8, v9, v10, v11, v14;
    uint8_t v12;
    int32_t v15;
    float v17;
    bool v20;

    a1->f0x0_8 = a1->f0x0_8 | 1;
    v1 = (void *)a1 + 24;
    sub_142960d90((void *)a1 + 120, v1);
    v2 = a1->f0x50_32;
    v4 = v2 << 4;
    v3 = (void *)a1->f0x58_64;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1936 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1936;
    v8 = (uint64_t)(v5 >> 4) * 1936;
    v9 = v8 + (v5 & 0xf) * 120;
    if (v9 == v7) {
        return v8;
    }
    v10 = v7 + 16;
    v11 = v9 + 16;
    v12 = 0;
    do {
        v13 = v3 + v11;
        if (__builtin_expect(!!(*(uint32_u *)v13 <= 181), 1)) {
            v14 = sub_140c0a210();
            v15 = *(uint32_u *)(v13 + 104);
            if (__builtin_expect(!!((int32_t)v14 < v15), 0)) {
                sub_145ebef00((uint32_t)v15);
            }
            v16 = v13 + 88;
            if (0.0f >= *(float_u *)v16) {
                a1->f0xd0_32 = 0xbf800000;
                sub_142960d90(v13 + 32, v1);
                v12 = 1;
            } else {
                sub_142960d90(v13 + 32, v1);
                if (__builtin_expect(!!((v12 & 1) != 0), 0)) {
                    v12 = 1;
                } else {
                    v17 = *(float_u *)v16;
                    if (v17 > a1->f0xd0_f32) {
                        a1->f0xd0_f32 = v17;
                    }
                    v12 = 0;
                }
            }
            if (!(*(float_u *)(v13 + 8) > 0.0f)) {
                if (!(*(float_u *)(v13 + 40) > 0.0f)) {
                    v18 = *(uint32_u *)v13;
                    v19 = (void *)a1 + ((uint64_t)(v18 >> 5) << 2);
                    *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)1 << ((uint8_t)v18 & 0x1f));
                }
            }
        }
        if (v5 == v4) {
            v8 = v4;
            goto continue_b28;
        }
        v8 = v5 + 1;
        for (;;) {
            v20 = (uint32_t)v8 == v4;
            if ((uint32_t)v8 >= v4) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v8 >> 4) * 1936 + ((uint32_t)v8 & 0xf)))) goto continue_b28;
            v8 = (uint32_t)v8 + 1;
        }
        v8 = v4;
    continue_b28:
        v11 = (uint64_t)((uint32_t)v8 >> 4) * 1936 + ((uint32_t)v8 & 0xf) * 120 + 16;
        v5 = v8;
    } while (v11 != v10);
    return v8;
}

void sub_142960d90(struct s_142960d90_0 *a1, struct s_142960d90_1 *a2)
{
    float v1, v3, v5, v6, v8, v10, v12, v14, v16, v18, v20, v22;
    bool v2, v4, v7, v9, v11, v13, v15, v17, v19, v21, v23;

    v1 = a1->f0x0_f32;
    v2 = f32_unordered(v1, 180.0f);
    if (!f32_lessgreater(v1, 180.0f) && !v2) {
        a1->f0x0_32 = a2->f0x0_32;
    }
    v3 = a1->f0x4_f32;
    v4 = f32_unordered(v3, 1.0f);
    if (!f32_lessgreater(v3, 1.0f) && !v4) {
        a1->f0x4_32 = a2->f0x4_32;
    }
    v5 = a1->f0x8_f32;
    if (v5 == 180.0f) {
        a1->f0x8_32 = a2->f0x8_32;
    }
    v6 = a1->f0xc_f32;
    v7 = f32_unordered(v6, 180.0f);
    if (!f32_lessgreater(v6, 180.0f) && !v7) {
        a1->f0xc_32 = a2->f0xc_32;
    }
    v8 = a1->f0x10_f32;
    v9 = f32_unordered(v8, 90.0f);
    if (!f32_lessgreater(v8, 90.0f) && !v9) {
        a1->f0x10_32 = a2->f0x10_32;
    }
    v10 = a1->f0x14_f32;
    v11 = f32_unordered(v10, 90.0f);
    if (!f32_lessgreater(v10, 90.0f) && !v11) {
        a1->f0x14_32 = a2->f0x14_32;
    }
    v12 = a1->f0x18_f32;
    v13 = f32_unordered(v12, 0.0f);
    if (!f32_lessgreater(v12, 0.0f) && !v13) {
        a1->f0x18_32 = a2->f0x18_32;
    }
    v14 = a1->f0x1c_f32;
    v15 = f32_unordered(v14, 0.0f);
    if (!f32_lessgreater(v14, 0.0f) && !v15) {
        a1->f0x1c_32 = a2->f0x1c_32;
    }
    v16 = a1->f0x20_f32;
    v17 = f32_unordered(v16, 0.0f);
    if (!f32_lessgreater(v16, 0.0f) && !v17) {
        a1->f0x20_32 = a2->f0x20_32;
    }
    v18 = a1->f0x24_f32;
    v19 = f32_unordered(v18, 0.0f);
    if (!f32_lessgreater(v18, 0.0f) && !v19) {
        a1->f0x24_32 = a2->f0x24_32;
    }
    v20 = a1->f0x2c_f32;
    v21 = f32_unordered(v20, 1.0f);
    if (!f32_lessgreater(v20, 1.0f) && !v21) {
        a1->f0x2c_32 = a2->f0x2c_32;
    }
    v22 = a1->f0x28_f32;
    v23 = f32_unordered(v22, 1.0f);
    if (!f32_lessgreater(v22, 1.0f) && !v23) {
        a1->f0x28_32 = a2->f0x28_32;
    }
    if (a1->f0x30_8 == 0) {
        a1->f0x30_8 = a2->f0x30_8;
    }
    if (__builtin_expect(!!(a1->f0x31_8 == 0), 1)) {
        a1->f0x31_8 = a2->f0x31_8;
    }
    return;
}
