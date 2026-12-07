#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418f43b0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"

void sub_1418f43b0(void *a1, struct s_1418f43c0_1 *a2, uint32_t a3, uint128_t a4)
{
    sub_1418f43c0(a1 + 80, a2, a3, a4); return;
}

void sub_1418f43c0(struct s_1418f43c0_0 *a1, struct s_1418f43c0_1 *a2, uint32_t a3, uint128_t a4)
{
    uint8_t v1;
    float v2, v11, v17;
    uint32_t v3, v12, v15, v19, v20;
    void *v4, *v8, *v9, *v14, *v16, *v18;
    uint64_t v5, v10, v13;
    uint16_t v6, v7;

    if (__builtin_expect(!!(a1->f0x24_32 - 1 <= a3), 0)) {
        v1 = 0;
        v2 = 0.0f;
        v3 = 0xffffffff;
    } else {
        v4 = (void *)a1->f0x18_64;
        v5 = a1->f0x28_64 + ((uint64_t)a3 << 1);
        v6 = *(uint16_u *)v5;
        v7 = *(uint16_u *)(v5 + 2);
        v8 = (void *)a1->f0x8_64;
        if (v6 < v7) {
            v9 = v8 + (uint64_t)v6 * 24;
            v10 = v6;
            do {
                v11 = *(float_u *)v9;
                if (v11 > as_f32((uint32_t)a4)) {
                    if (v10 <= v6) {
                        v3 = *(uint32_u *)(v4 + (v10 << 2));
                    } else {
                        v12 = *(uint32_u *)(v4 + (v10 << 2));
                        v13 = (uint32_t)v10 - 1;
                        v14 = v8 + v13 * 24;
                        if ((v11 + *(float_u *)v14 + (float)(int64_t)(uint64_t)(v12 - *(uint32_u *)(v4 + (v13 << 2))) / *(float_u *)(v14 + 4)) * 0.5f > as_f32((uint32_t)a4)) {
                            v15 = v12;
                            v16 = v14 + 14;
                            goto L_b7;
                        }
                        v3 = v12;
                    }
                    v16 = v9 + 14;
                    goto L_b8;
                }
                v17 = (as_f32((uint32_t)a4) - v11) * *(float_u *)(v9 + 4);
                v18 = v4 + (v10 << 2);
                v19 = *(uint32_u *)(v18 + 4);
                v20 = (uint32_t)f32_to_i64_trunc(v17) + *(uint32_u *)v18;
                if (v20 >= v19) goto continue_1418f4424;
                if (__builtin_expect(!!(v20 < v19 - 1), 1)) {
                    v2 = v17 - f32_round_floor(v17);
                } else {
                    v2 = 0.0f;
                }
                v16 = v9 + 14;
                v3 = v20;
                goto L_b9;
            continue_1418f4424:
                v10 = v10 + 1;
                v9 = v9 + 24;
            } while (v7 != v10);
        }
        v15 = *(uint32_u *)(v4 + ((uint64_t)v7 << 2));
        v16 = v8 + (uint64_t)((uint32_t)v7 - 1) * 24 + 14;
    L_b7:
        v3 = v15 - 1;
    L_b8:
        v2 = 0.0f;
    L_b9:
        v1 = *(uint8_t *)v16;
    }
    a2->f0x0_8 = v1;
    a2->f0x4_32 = as_u32(v2);
    a2->f0x8_32 = v3;
    return;
}
