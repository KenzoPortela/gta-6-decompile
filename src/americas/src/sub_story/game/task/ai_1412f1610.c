#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int32_t sub_1412f1610(struct s_1412f1610_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v9;
    int32_t v2;
    uint64_t v3;
    int64_t v4;
    void *v6, *v7, *v8;

    v1 = a1->f0x14c_32;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 < 0), 1)) {
        return v1;
    }
    if (a2 == 0) {
        return v1;
    }
    v3 = (uint64_t)(uint32_t)v2 * 12 + 4;
    v4 = (uint64_t)(uint32_t)v2 + 1;
    v5 = v1;
    for (;;) {
        v6 = (void *)a1->f0x150_64;
        v7 = v6 + v3;
        if (*(uint32_u *)v7 != a2) goto continue_b7;
        if ((uint32_t)v4 != v5) {
            v8 = v6 + (uint64_t)(v5 - 1) * 12;
            *(uint32_u *)(v7 + 4) = *(uint32_u *)(v8 + 8);
            *(uint64_u *)(v7 - 4) = *(uint64_u *)v8;
            v5 = a1->f0x14c_32;
        }
        v9 = v5 - 1;
        a1->f0x14c_32 = v9;
        v5 = v9;
    continue_b7:
        if (v4 > 1) {
            v3 = v3 - 12;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return v5;
}
