#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520f5f0.h"
#include "americas/src/sub_story/game/physics/physics_140053f70.h"
#include "americas/src/sub_story/game/scene/scene_1400f0600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0a90.h"

int32_t sub_14520f5f0(struct s_14520f5f0_0 *a1, struct s_14520f5f0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v9, v11;
    int32_t v2, v8;
    void *v7, *v12, *v13;
    uint32_t v10;
    uint64_t local_40;

    v1 = (int64_t)(int32_t)a2->f0x10_32 + 1;
    a2->f0x10_32 = v1;
    v2 = a2->f0x14_32;
    if (__builtin_expect(!!((int32_t)((uint32_t)v1 << 1) > v2), 0)) {
        v3 = a1->f0x8_64;
        if (v3 == 0) {
            return 0xfffffff;
        }
        v4 = a2->f0x8_64;
        v5 = a2->f0x0_64;
        a2->f0x14_32 = v2 << 1;
        local_40 = v4;
        v6 = ((fn_t)v3)(a1->f0x18_64, v5, (uint32_t)(((uint64_t)(uint32_t)v2 << 3) + 4), (uint32_t)v2);
        a2->f0x0_64 = v6;
        if (v6 == 0) {
            a2->f0x0_64 = v5;
            return 0xfffffff;
        }
        v7 = (void *)((fn_t)a1->f0x8_64)(a1->f0x18_64, a2->f0x8_64, (a2->f0x14_32 << 4) + 16);
        a2->f0x8_64 = (uint64_t)v7;
        if (v7 == NULL) {
            a2->f0x8_64 = v4;
            return 0xfffffff;
        }
    } else {
        v7 = (void *)a2->f0x8_64;
    }
    v8 = a2->f0x18_32;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = v1;
        v10 = v1;
        v11 = v1;
    } else {
        a2->f0x18_32 = *(uint32_u *)(v7 + ((int64_t)v8 << 4) + 8);
        v9 = v8;
        v10 = v8;
        v11 = (int32_t)v1;
    }
    v12 = (void *)a2->f0x0_64;
    *(uint32_u *)(v12 + (v11 << 2)) = v10;
    v13 = v7 + (v9 << 4);
    *(uint32_u *)(v13 + 8) = v1;
    *(uint64_u *)v13 = a3;
    if (a2->f0x1c_32 == 0) {
        return v10;
    }
    sub_14520f710(v12, v7, (uint32_t)v1);
    return v10;
}

void sub_14520f710(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v5, v7;
    struct s_14520f710_32 *v3;
    double v4, v10;
    uint32_t v6, v11;
    void *v8;
    struct s_14520f710_33 *v9;

    v1 = (int32_t)a3;
    v2 = *(uint32_u *)(a1 + (v1 << 2));
    if (__builtin_expect(!!((uint32_t)a3 > 1), 0)) {
        v3 = *(ptr_u *)(a2 + ((int64_t)v2 << 4));
        v4 = v3->f0x30_f64;
        v5 = a3;
        for (;;) {
            v6 = v5 >> 1;
            v7 = *(uint32_u *)(a1 + ((int64_t)(int32_t)v6 << 2));
            v8 = a2 + ((int64_t)v7 << 4);
            v9 = *(ptr_u *)v8;
            v10 = v9->f0x30_f64;
            if (__builtin_expect(!!(v4 > v10 || (!f64_lessgreater(v10, v4) && !f64_unordered(v10, v4) && v3->f0x38_f64 >= v9->f0x38_f64)), 1)) {
                v11 = a3;
                break;
            }
            *(uint32_u *)(a1 + ((int64_t)(int32_t)a3 << 2)) = v7;
            *(uint32_u *)(v8 + 8) = a3;
            if (v6 <= 1) {
                v11 = v6;
                break;
            }
            v5 = v6;
            a3 = v6;
        }
        v1 = (int32_t)v11;
        a3 = v11;
    }
    *(uint32_u *)(a1 + (v1 << 2)) = v2;
    *(uint32_u *)(a2 + ((int64_t)v2 << 4) + 8) = a3;
    return;
}
