#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14257ed90.h"
#include "americas/src/sub_story/game/scene/scene_1400f0600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0a90.h"
#include "americas/src/sub_story/game/script/script_14520f5f0.h"

void sub_14257ed90(struct s_14257ed90_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4, *v5, *v8;
    int32_t v3, v7;
    uint32_t v6;
    struct s_14257ed90_32 *v9;
    double v10, v12;
    struct s_14257ed90_33 *v11;
    bool v13;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_32;
    v4 = v2 + ((uint64_t)a2 << 4);
    v5 = v4 + 8;
    v6 = *(uint32_u *)v5;
    v7 = *(uint32_u *)(v1 + ((int64_t)v3 << 2));
    *(uint32_u *)(v1 + ((int64_t)(int32_t)v6 << 2)) = v7;
    v8 = v2 + ((int64_t)v7 << 4);
    *(uint32_u *)(v8 + 8) = v6;
    a1->f0x10_32 = v3 - 1;
    if ((int32_t)v6 < v3) {
        if ((int32_t)v6 < 2) {
            sub_1400f0a90(a1, v6);
        } else {
            v9 = *(ptr_u *)v8;
            v10 = v9->f0x30_f64;
            v11 = *(ptr_u *)(v2 + ((int64_t)*(int32_u *)(v1 + ((uint64_t)(v6 >> 1) << 2)) << 4));
            v12 = v11->f0x30_f64;
            if (v10 > v12) {
                sub_1400f0a90(a1, v6);
            } else {
                v13 = f64_unordered(v12, v10);
                if (f64_lessgreater(v12, v10) || v13 || !(v9->f0x38_f64 >= v11->f0x38_f64)) {
                    sub_14520f710(v1, v2, v6);
                } else {
                    sub_1400f0a90(a1, v6);
                }
            }
        }
    }
    *(uint64_u *)v4 = 0;
    *(uint32_u *)v5 = a1->f0x18_32;
    a1->f0x18_32 = a2;
    return;
}
