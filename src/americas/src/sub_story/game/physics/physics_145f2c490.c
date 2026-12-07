#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2c490.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/script/script_14487b590.h"

uint64_t sub_145f2c490(struct s_145f2c490_0 *a1, struct class_1466893a0 *a2)
{
    void *v1, *v6, *v10;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v8, v9;

    v1 = (void *)a1->f0xb98_64;
    v2 = a1->f0xb94_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = v3 - 8;
        v5 = 0;
        for (;;) {
            v6 = v1 + v5;
            if (*(uint64_u *)v6 == (uint64_t)a2) break;
            v5 = v5 + 8;
            if (__builtin_expect(!!(v3 == v5), 1)) {
                return (uint64_t)v1;
            }
        }
        if (v4 != v5) {
            v7 = v5 + 8;
            do {
                v8 = *(uint64_u *)(v1 + v7);
                if (v8 != (uint64_t)a2) {
                    *(uint64_u *)v6 = v8;
                    v6 = v6 + 8;
                }
                v7 = v7 + 8;
            } while (v3 != v7);
        }
    } else {
        v6 = v1;
    }
    v9 = (uint64_t)v2 << 3;
    v10 = v1 + v9;
    if (__builtin_expect(!!(v6 != v10), 0)) {
        v1 = (void *)memmove(v6, v10, v9 + a1->f0xb98_64 - (uint64_t)v10);
        a1->f0xb94_32 = a1->f0xb94_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v6) >> 3);
    }
    return (uint64_t)v1;
}
