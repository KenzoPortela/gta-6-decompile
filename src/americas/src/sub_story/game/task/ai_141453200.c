#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141453200.h"
#include "americas/src/sub_story/game/task/ai_141453290.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"

int32_t sub_141453200(struct s_141453200_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v6, v7;
    void *v3, *v5;

    v1 = atomic_add32((uint64_t)&a1->f0x7358_32, 1);
    v2 = v1 + 1;
    if (v2 >= a1->f0x2b4_32) {
        return v2;
    }
    v3 = (void *)a1 + 120;
    v4 = v2;
    do {
        v5 = (void *)(a1->f0x2c0_64 + (uint64_t)v4 * 96);
        if (*(uint64_u *)(v5 + 32) == 0) {
            sub_143510550(a1, v3, a2, v5);
        } else {
            sub_141453290(a1, v3, a2, v5);
        }
        v6 = atomic_add32((uint64_t)&a1->f0x7358_32, 1);
        v7 = v6 + 1;
        v4 = v7;
    } while (v4 < a1->f0x2b4_32);
    return v7;
}
