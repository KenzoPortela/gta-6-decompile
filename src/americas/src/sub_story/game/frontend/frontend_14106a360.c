#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a360.h"

struct s_14106a360_0 *sub_14106a360(struct s_14106a360_0 *a1, struct s_14106a360_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    void *v6;

    v1 = a2->f0x0_8;
    if (__builtin_expect(!!(a1->f0x0_8 == 1), 0)) {
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = a1->f0x1b8_64;
            if (v2 != 0) {
                ((fn_t)v2)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, a2);
            }
        } else {
            if ((void *)a2 != a1) {
                v3 = a1->f0x1b8_64;
                if (v3 != 0) {
                    ((fn_t)v3)(((uint64_t)a1 + 23) & 0xfffffffffffffff0);
                }
                v4 = a2->f0x1b0_64;
                if (v4 != 0) {
                    ((fn_t)v4)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, ((uint64_t)a2 + 23) & 0xfffffffffffffff0);
                }
                a1->f0x1b0_64 = v4;
                a1->f0x1a8_64 = a2->f0x1a8_64;
                a1->f0x1b8_64 = a2->f0x1b8_64;
            }
            a1->f0x1c0_32 = a2->f0x1c0_32;
        }
    } else if (v1 != 0) {
        v5 = a2->f0x1b0_64;
        if (v5 != 0) {
            v6 = (void *)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
            ((fn_t)v5)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, v6);
        }
        a1->f0x1a8_64 = a2->f0x1a8_64;
        a1->f0x1b0_64 = v5;
        a1->f0x1b8_64 = a2->f0x1b8_64;
        a1->f0x1c0_32 = a2->f0x1c0_32;
    }
    a1->f0x0_8 = a2->f0x0_8;
    return a1;
}
