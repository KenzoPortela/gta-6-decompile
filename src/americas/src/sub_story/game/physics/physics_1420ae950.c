#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420ae950.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"

void sub_1420ae950(struct s_1420ae950_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_140337310(*(uint64_u *)(v2 + v4), 1, 0, 0, 0, 0);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x3c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x40_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        for (;;) {
            sub_140337310(*(uint64_u *)(v6 + v8), 1, 0, 0, 0, 0);
            v8 = v8 + 8;
            if (v7 == v8) break;
        }
    }
    return;
}
