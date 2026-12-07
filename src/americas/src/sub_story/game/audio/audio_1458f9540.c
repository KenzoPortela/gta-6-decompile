#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f9540.h"
#include "americas/src/sub_story/game/system/system_140014650.h"

void sub_1458f9540(struct s_1458f9540_0 *a1)
{
    uint32_t v1, v2, v23;
    struct s_1458f9540_32 *v3;
    uint32_t v4, v5, v8, v9, v10, v15;
    uint64_t v6, v7, v13, v14, v16;
    uint64_t v11, v12;
    float v17, v19, v20, v21;
    void *v18;
    bool v22;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 < v2), 1)) {
        return;
    }
    v3 = (struct s_1458f9540_32 *)a1->f0x0_64;
    v4 = v3->f0x1c_32 & 0x7fffffff;
    a1->f0x8_32 = v1 - 1;
    if (v1 <= v2) {
        return;
    }
    v5 = a1->f0x1c_32;
    v6 = a1->f0xc_32 - 1;
    v7 = (uint32_t)v1;
    v8 = a1->f0x18_32;
    for (;;) {
        v9 = (int32_t)v7 > 32 ? 0 : (uint32_t)1 << ((uint8_t)(v7 - 1) & 0x1f);
        if ((v8 & v9) == 0) {
            v10 = v8 | v9;
            a1->f0x18_32 = v10;
            v11 = (int32_t)(v6 + v7);
            v12 = v11 / v4;
            if ((int32_t)v12 != v12) __trap("de");
            v13 = v3->f0x20_64;
            v14 = v13 != 1 ? v13 + (uint64_t)v3 + 32 : 0;
            v15 = a1->f0x28_32;
            v16 = (uint64_t)(uint32_t)(v11 % v4) * 80;
            if (v15 == 0 || *(uint32_u *)(v14 + v16 + 64) == v15) {
                v17 = a1->f0x24_f32;
                if (!(v17 >= 0.0f)) break;
                v18 = (void *)(v14 + v16);
                v19 = a1->f0x20_f32;
                v20 = *(float_u *)(v18 + 72);
                v21 = *(float_u *)(v18 + 76);
                if (__builtin_expect(!!(v17 == 1.0f), 0)) {
                    v22 = f32_unordered(v19, 0.0f);
                    if (!f32_lessgreater(v19, 0.0f) && !v22) break;
                }
                if (!(v21 >= v20)) {
                    if (__builtin_expect(!!(!(v17 >= v19)), 0)) {
                        if (!(v20 > v17)) break;
                        if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v19)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v20))) & 1) != 0 || !(v19 > v21)) break;
                        v19 = 0.0f;
                    } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v19)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v20))) & 1) != 0) break;
                    if (!(v19 > v21)) break;
                    v8 = v10;
                } else {
                    if (!(v17 >= v19)) {
                        if (!(v19 > v21) && !(v20 > 1.0f)) break;
                        v19 = 0.0f;
                    }
                    if (!(v19 > v21) && !(v20 > v17)) break;
                    v8 = v10;
                }
            } else {
                v8 = v10;
            }
        } else if ((v5 & v9) != 0) {
            return;
        }
        v23 = (uint32_t)v7 - 1;
        a1->f0x8_32 = v7 - 2;
        if (__builtin_expect(!!(v23 <= v2), 1)) {
            return;
        }
        v7 = (uint32_t)v23;
    }
    a1->f0x1c_32 = v5 | v9;
    return;
}
