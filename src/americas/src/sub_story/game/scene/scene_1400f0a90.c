#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0a90.h"
#include "americas/src/sub_story/game/scene/scene_1400f0600.h"

void sub_1400f0a90(struct s_1400f0a90_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v5, *v18;
    uint32_t v3, v4, v6, v7, v15;
    struct s_1400f0a90_34 *v8;
    double v9, v11, v17, v20;
    struct s_1400f0a90_35 *v10;
    uint32_t v12;
    uint64_t v13;
    bool v14;
    struct s_1400f0a90_32 *v16;
    struct s_1400f0a90_33 *v19;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_32;
    v4 = *(uint32_u *)(v1 + ((int64_t)(int32_t)a2 << 2));
    v5 = v2 + ((int64_t)v4 << 4);
    for (;;) {
        v6 = a2 << 1;
        if (v6 < v3) {
            v7 = (uint32_t)v6 | 1;
            v8 = *(ptr_u *)(v2 + ((int64_t)*(int32_u *)(v1 + ((int64_t)v7 << 2)) << 4));
            v9 = v8->f0x30_f64;
            v10 = *(ptr_u *)(v2 + ((int64_t)*(int32_u *)(v1 + ((int64_t)v6 << 2)) << 4));
            v11 = v10->f0x30_f64;
            if (v11 > v9) {
                v12 = v7;
                v13 = v7;
            } else {
                v14 = f64_unordered(v9, v11);
                if (f64_lessgreater(v9, v11) || v14) {
                    v12 = v6;
                    v13 = v6;
                } else if (!(v10->f0x38_f64 >= v8->f0x38_f64)) {
                    v12 = v6;
                    v13 = v6;
                } else {
                    v12 = v7;
                    v13 = v7;
                }
            }
        } else {
            v12 = v6;
            v13 = v6;
        }
        if ((int32_t)v12 > v3) break;
        v15 = *(uint32_u *)(v1 + (v13 << 2));
        v16 = *(ptr_u *)v5;
        v17 = v16->f0x30_f64;
        v18 = v2 + ((int64_t)v15 << 4);
        v19 = *(ptr_u *)v18;
        v20 = v19->f0x30_f64;
        if (v20 > v17) break;
        if (v17 != v20) goto continue_b8;
        if (v19->f0x38_f64 >= v16->f0x38_f64) break;
    continue_b8:
        *(uint32_u *)(v1 + ((int64_t)(int32_t)a2 << 2)) = v15;
        *(uint32_u *)(v18 + 8) = a2;
        a2 = v12;
    }
    *(uint32_u *)(v1 + ((int64_t)(int32_t)a2 << 2)) = v4;
    *(uint32_u *)(v5 + 8) = a2;
    return;
}
