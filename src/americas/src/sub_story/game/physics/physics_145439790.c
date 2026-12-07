#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145439790.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_145f29760.h"
#include "americas/src/sub_story/game/physics/physics_145f29780.h"

int32_t sub_145439790(struct s_145439790_0 *a1)
{
    uint32_t v1, v2, v7;
    uint64_t v3, v4, v6, v9;
    struct s_145439790_32 *v5;
    bool v8;

    v1 = a1->f0x114_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(ptr_u *)((void *)a1 + v4 + 280);
            v6 = *(uint64_u *)(v5->f0x0_64 + 64);
            if (__builtin_expect(!!(v6 != (uint64_t)class_14667ae50__vf8), 0)) {
                if (v6 != (uint64_t)class_14667cf40__vf8) {
                    v7 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v6))(v5);
                    v2 = v2;
                } else {
                    v8 = v5->f0x1bc_8 == 4;
                    v7 = (v5->f0x1bd_8 & 1) == 0 ? (uint32_t)v8 : (uint32_t)((uint64_t)v8 + 1);
                }
            } else {
                v9 = (uint64_t)(v5->f0x1bc_8 == 4) * 3;
                v7 = (v5->f0x1bd_8 & 1) == 0 ? (uint32_t)v9 : (uint32_t)(v9 + 2);
            }
            v2 = v2 + v7;
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return v2;
}
