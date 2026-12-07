#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457b6c50.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"

double sub_1457b6c50(struct s_1457b6c50_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v5, v8, v9;
    void *v3, *v7;

    v1 = a1->f0x16c_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x170_64;
        v4 = (uint64_t)v1 * 608;
        v2 = 0;
        v5 = 0;
        do {
            v2 = as_u64(f64_max_x86(as_f64(v2), *(double_u *)(v3 + v5 + 144)));
            v5 = v5 + 608;
        } while (v4 != v5);
    }
    v6 = a1->f0x17c_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x180_64;
        v8 = (uint64_t)v6 * 352;
        v9 = 0;
        for (;;) {
            v2 = as_u64(f64_max_x86(as_f64(v2), *(double_u *)(v7 + v9 + 144)));
            v9 = v9 + 352;
            if (v8 == v9) break;
        }
    }
    return as_f64(v2);
}
