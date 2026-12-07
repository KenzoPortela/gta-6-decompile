#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143428e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"

void sub_143428e10(struct s_143428e10_0 *a1, float a2)
{
    uint32_t v1, v2, v5, v6, v10, v11, v12, v16;
    void *v3, *v9, *v17, *v18;
    uint64_t v4, v8;
    float v7, v14;
    int64_t v13;
    bool v15;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x1b8_32;
    v3 = (void *)a1 + 176;
    if (v2 < 2) {
        v4 = v2;
        a1->f0x1b8_32 = v4 + 1;
        v5 = v4;
    } else {
        v6 = 0;
        v7 = 10000.0f;
        v5 = 0;
        v8 = v2;
        do {
            v9 = v3 + (uint64_t)v6 * 20;
            v10 = *(uint32_u *)(v9 + 8);
            if (__builtin_expect(!!(v10 <= v1), 0)) {
                v11 = v10 + *(uint32_u *)(v9 + 12);
                v12 = *(uint32_u *)(v9 + 16);
                if (v11 + v12 >= v1) {
                    v13 = v1 - v11;
                    if (((v1 >= v11) & (v12 != 0)) != 0) {
                        v14 = ((float)v13 * -0.001f / (float)(int64_t)(uint64_t)v12 + 1.0f) * *(float_u *)v9;
                    } else {
                        v14 = *(float_u *)v9;
                    }
                    v15 = f32_unordered(v14, 0.0f);
                    if (f32_lessgreater(v14, 0.0f) || v15) {
                        v5 = v7 > v14 ? v6 : v5;
                        v6 = v6 + 1;
                        v7 = f32_min_x86(v14, v7);
                        continue;
                    }
                }
            }
            v16 = (uint32_t)v8 - 1;
            a1->f0x1b8_32 = v16;
            v17 = v3 + (uint64_t)v16 * 20;
            *(uint32_u *)(v9 + 16) = *(uint32_u *)(v17 + 16);
            *(uint128_u *)v9 = *(uint128_u *)v17;
            v8 = a1->f0x1b8_32;
        } while (v6 < (uint32_t)v8);
        if ((uint32_t)v8 <= 1) {
            a1->f0x1b8_32 = v8 + 1;
            v5 = v8;
        }
    }
    v18 = v3 + (uint64_t)v5 * 20;
    *(float_u *)v18 = a2;
    *(uint32_u *)(v18 + 4) = 0x3f4ccccd;
    *(uint32_u *)(v18 + 8) = v1;
    *(uint64_u *)(v18 + 12) = 0x3e800000bb8;
    return;
}
