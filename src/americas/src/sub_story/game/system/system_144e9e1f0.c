#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9e1f0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"

void sub_144e9e1f0(struct s_144e9e1f0_0 *a1)
{
    int32_t v1, v8, v22;
    void *v2, *v3, *v9, *v11, *v13, *v24;
    uint64_t v4, v7, v23;
    uint32_t v5;
    int64_t v6, v25;
    float v10, v12, v14, v15, v16, v17, v18, v19, v20, v21;
    v256_t v26;

    v1 = a1->f0x14cf0_32;
    if (__builtin_expect(!!(v1 < 3), 0)) {
        return;
    }
    v2 = (void *)a1 + 0x128f0;
    v3 = (void *)a1 + 0x12950;
    v4 = 0;
    v5 = 2;
    v6 = (uint32_t)v1;
    do {
        v7 = (uint32_t)v4;
        v8 = v4 + 1;
        v9 = v2 + v7 * 48;
        v10 = *(float_u *)(v9 + 32);
        v11 = v2 + (uint64_t)v5 * 48;
        v12 = *(float_u *)(v9 + 36);
        v13 = v2 + (uint64_t)(uint32_t)v8 * 48;
        v14 = *(float_u *)(v13 + 36);
        v15 = (*(float_u *)(v13 + 32) - v10) / (*(float_u *)(v11 + 32) - v10);
        v16 = f32_fma(v15, *(float_u *)(v11 + 36) - v12, v12);
        v17 = v16 - v14;
        if (__builtin_expect(!!(2.0f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)), 1)) {
            v18 = *(float_u *)(v9 + 40);
            v19 = f32_fma(*(float_u *)(v11 + 40) - v18, v15, v18);
            v20 = *(float_u *)(v13 + 40);
            if (__builtin_expect(!!(v20 > v19 + -0.1f && v14 > v16 + -0.1f && (v21 = v19 - v20, 2.0f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21))), 1)) {
                v22 = (uint32_t)v6 - 1;
                if (v8 >= v22) {
                    v6 = (uint32_t)v22;
                } else {
                    v23 = (int32_t)v4;
                    v24 = v3 + v23 * 48;
                    v25 = v23 + 1;
                    do {
                        v26 = *(v256_u *)v24;
                        v25 = v25 + 1;
                        *(v256_u *)(v24 - 32) = *(v256_u *)(v24 + 16);
                        *(v256_u *)(v24 - 48) = v26;
                        v6 = (int64_t)(int32_t)a1->f0x14cf0_32 - 1;
                        v24 = v24 + 48;
                    } while (v25 < v6);
                }
                a1->f0x14cf0_32 = v6;
                goto continue_b10;
            }
        }
        v7 = (uint32_t)v8;
        v5 = v5 + 1;
    continue_b10:
        v4 = (uint32_t)v7;
    } while ((int32_t)v5 < (int32_t)v6);
    return;
}
